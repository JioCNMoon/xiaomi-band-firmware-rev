// FUN_0c06a51c @ 0xc06a51c  (thumb)

int FUN_0c06a51c(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c07112c(0x90);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1;
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x20;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    if (param_1 == 1) {
      *(short *)(iVar1 + 0x20) = (short)param_1;
      *(undefined4 *)(iVar1 + 0x10) = 0x6e;
      FUN_0c0669c8(iVar1 + 0x22,param_5,0x6c);
    }
    else if (param_1 == 2) {
      *(short *)(iVar1 + 0x20) = (short)param_1;
      *(undefined4 *)(iVar1 + 0x10) = 0x10;
      *(undefined2 *)(iVar1 + 0x22) = param_4;
      func_0x0c4349f0(iVar1 + 0x24,param_5,4);
    }
  }
  return iVar1;
}


