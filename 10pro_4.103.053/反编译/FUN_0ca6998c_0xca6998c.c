// FUN_0ca6998c @ 0xca6998c  (thumb)

int FUN_0ca6998c(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint auStack_2c [5];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 < 0x40) {
    if (param_1 < 0) {
      iVar2 = 0x26;
    }
    else {
      auStack_2c[4] = *(undefined4 *)(iRam200b8060 + 0x34);
      auStack_2c[1] = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      auStack_2c[2] = 4;
      auStack_2c[3] = 0;
      auStack_2c[0] = param_2;
      iVar2 = FUN_0ca698bc(param_1,auStack_2c);
      if (-1 < iVar2) {
        return iVar2;
      }
      iVar2 = -iVar2;
    }
  }
  else {
    iVar2 = 0x16;
  }
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar2;
  return -1;
}


