// redirect_url @ 0xc06bd80  (thumb)

bool redirect_url(int param_1)

{
  return **(char **)(param_1 + 0xb0) == *pcRam20096ae0;
}


