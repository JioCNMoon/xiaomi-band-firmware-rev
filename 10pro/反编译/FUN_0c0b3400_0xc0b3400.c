// FUN_0c0b3400 @ 0xc0b3400  (FUN_0c3a2658)

void FUN_0c0b3400(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((param_3 & 3) != 2) {
    *(int *)(param_1 + 0x40) = param_4;
  }
  iVar2 = iVar1;
  if (param_2 < iVar1) {
    iVar2 = param_2;
  }
  if (param_2 < iVar1) {
    *(int *)(param_1 + 0x34) = param_2;
  }
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x38) = param_4;
  if (iVar2 < param_4) {
    *(int *)(param_1 + 0x34) = param_4;
  }
  func_0x0c078744();
  return;
}


