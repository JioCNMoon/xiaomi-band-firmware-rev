// FUN_0c08a298 @ 0xc08a298  (thumb)

int FUN_0c08a298(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x214);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x220) == 0) {
      iVar1 = FUN_0c071170(0x100);
      *(int *)(param_1 + 0x220) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (*(char *)(param_1 + 0x16d) == '\0') {
      FUN_0c068350(*(undefined4 *)(param_1 + 0x220),0x100,0x2c62325b);
    }
    else {
      FUN_0c068350(*(undefined4 *)(param_1 + 0x220),0x100,0x2c623254,param_1 + 0x16d,param_1 + 0x14)
      ;
    }
    iVar1 = *(int *)(param_1 + 0x220);
  }
  return iVar1;
}


