// FUN_0c9254d8 @ 0xc9254d8  (thumb)

bool FUN_0c9254d8(char *param_1,int param_2)

{
  if (*param_1 != '\x01') {
    return false;
  }
  return ((*(uint *)(param_1 + 8) ^ *(uint *)(param_2 + 8)) & 0xffffff) != 0;
}


