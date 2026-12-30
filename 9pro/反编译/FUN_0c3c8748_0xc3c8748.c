// FUN_0c3c8748 @ 0xc3c8748  (thumb)

int FUN_0c3c8748(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0x200a0204;
    do {
      if (param_1 == *(int *)(iVar1 + 0x14)) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + 0x40);
    } while (iVar1 != 0);
  }
  return iVar1;
}


