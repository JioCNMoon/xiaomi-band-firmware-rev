// FUN_0c531a1c @ 0xc531a1c  (thumb)

void FUN_0c531a1c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_3 != 0) {
      if (*(int *)(param_1 + 0x54) != 0) {
        func_0x0c4c7aa8();
      }
      iVar1 = func_0x0c4c7a40(param_3 << 2);
      *(int *)(param_1 + 0x54) = iVar1;
      if (iVar1 == 0) {
        func_0x0c4c88b8(3,0x2cbcbbfc,0x5b,0x2cd2edc8,0x2cb56610);
      }
      else {
        func_0x0c4c89d0(iVar1,param_2,param_3 << 2);
        *(int *)(param_1 + 0x50) = param_3;
      }
    }
    return;
  }
  return;
}


