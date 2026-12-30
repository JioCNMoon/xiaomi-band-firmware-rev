// FUN_0c465894 @ 0xc465894  (thumb)

bool FUN_0c465894(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x52) == '\0') {
      return false;
    }
    iVar1 = *(int *)(param_1 + 0x54);
    if (*(char *)(iVar1 + 0xd) == '\x01') {
      if (*(byte **)(iVar1 + 4) == (byte *)0x0) {
        return false;
      }
      return **(byte **)(iVar1 + 4) - 3 < 2;
    }
    if (*(char *)(iVar1 + 0xd) == '\x02') {
      if (*(byte **)(iVar1 + 8) == (byte *)0x0) {
        return false;
      }
      return **(byte **)(iVar1 + 8) - 1 < 2;
    }
  }
  return false;
}


