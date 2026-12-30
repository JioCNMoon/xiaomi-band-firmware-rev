// FUN_0c109cd2 @ 0xc109cd2  (thumb)

void FUN_0c109cd2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  iVar2 = *piVar1;
  FUN_0c0fa54e(param_1,iVar2,param_3,param_4,*(int *)(param_1 + 0xc) + -0x10);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + -8) << 0x19) < 0) {
    if (((int)((uint)*(byte *)(iVar2 + 5) << 0x1a) < 0) &&
       ((*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 5) & 0x18) != 0)) {
      wxpay_key_time(param_1);
    }
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}


