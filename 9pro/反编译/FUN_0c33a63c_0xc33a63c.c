// FUN_0c33a63c @ 0xc33a63c  (thumb)

void FUN_0c33a63c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c339260(0x16);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc,param_1,6);
    *(short *)(iVar1 + 0x20) = (short)param_3;
    iVar2 = FUN_0c071170(param_3 * 0x18);
    *(int *)(iVar1 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6f8b35);
      }
    }
    else {
      func_0x0c4349f0(iVar2,param_2,param_3 * 0x18);
      FUN_0c339b6c(iVar1);
    }
  }
  return;
}


