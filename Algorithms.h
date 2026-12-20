#pragma once

template <class Iterator, class Function>
void ForEach(Iterator first, Iterator last, Function func)
{
	for (Iterator it = first; it != last; ++it)
	{
		func(*it);
	}
}

template <class Iterator, class Compare>
void Sort(Iterator first, Iterator last, Compare comp)
{
	if (first == last)
	{
		return;
	}

	for (Iterator i = first; i != last; ++i)
	{
		for (Iterator j = i + 1; j != last; ++j)
		{
			if (comp(*j, *i))
			{
				auto temp = *i;
				*i = *j;
				*j = temp;
			}
		}
	}
}

template <class Iterator, class Predicate>
Iterator FindIf(Iterator first, Iterator last, Predicate pred)
{
	for (Iterator it = first; it != last; ++it)
	{
		if (pred(*it))
		{
			return it;
		}
	}
	return last;
}

template <class Iterator, class Predicate>
Iterator RemoveIf(Iterator first, Iterator last, Predicate pred)
{
	Iterator writeIt = first;
	for (Iterator it = first; it != last; ++it)
	{
		if (!pred(*it))
		{
			if (writeIt != it)
			{
				*writeIt = *it;
			}
			++writeIt;
		}
	}
	return writeIt;
}
