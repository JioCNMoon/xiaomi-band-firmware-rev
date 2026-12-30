// FUN_0c9ac714 @ 0xc9ac714  (thumb)

void FUN_0c9ac714(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    if (sRam2013ede6 != 0) {
      if (sRam2013ede4 != 0) {
        FUN_0c9aa7cc(0x2013ede4,sRam2013ede6 + -1);
        FUN_0c9ab9e8();
        return;
      }
      FUN_0c9ab9e8(0);
      return;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = 0x200eb708;
    do {
      if (param_1 == *(int *)(iVar1 + 0x14)) {
        FUN_0c9ab9e8();
        return;
      }
      iVar1 = *(int *)(iVar1 + 0x44);
    } while (iVar1 != 0);
  }
  FUN_0c9ab9e8(iVar1);
  return;
}


