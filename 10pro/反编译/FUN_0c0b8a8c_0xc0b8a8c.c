// FUN_0c0b8a8c @ 0xc0b8a8c  (thumb)

void FUN_0c0b8a8c(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c0acc50(param_2);
    if ((int)((uint)*(byte *)(param_1 + 0x38) << 0x1f) < 0) {
      iVar1 = FUN_0c0adaa8();
    }
    else {
      iVar1 = FUN_0c0adafc(*(undefined4 *)(param_1 + 0x34),iVar1 + 1);
    }
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    FUN_0c0acd44(param_2);
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xfe;
  }
  FUN_0c077df8(param_1);
  FUN_0c078744(param_1);
  return;
}


