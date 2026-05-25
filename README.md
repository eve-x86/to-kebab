# To Kebab
This is a simple C program that converts a string into kebab-case.
I originally made this program to help batch rename a bunch of files because I like to use kebab-case in my file system.

This is by no means the best or most performance-optimized way to pull this off, but as far as I'm aware it's functional and near-instant.

Also, shout out to Tsoding for the dynamic array implementation.

## Usage
It's very simple. It converts the passed-in string in the first argument.

```
$ ./tokebab "ICanConvertPascalCase"
i-can-convert-pascal-case
```

```
$ ./tokebab "Or I Can Convert Title Case"
or-i-can-convert-title-case
```

```
$ ./tokebab "or MaybeEven a CombinationOf The two"
or-maybe-even-a-combination-of-the-two
```
