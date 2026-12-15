// FUN_0ca1c4a4 @ 0xca1c4a4  (thumb)

int FUN_0ca1c4a4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0ca58054(*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf8d0c,0x2ce26848);
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x28) = 0xca1c42d;
    iVar1 = FUN_0ca67154();
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
      iVar1 = FUN_0ca67154();
      iVar1 = *(int *)(iVar1 + 8) + 0x8c;
    }
    iVar1 = FUN_0ca54e2c(iVar1,param_1);
    if (iVar1 < 0) {
      FUN_0ca57f88(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return iVar1;
}


