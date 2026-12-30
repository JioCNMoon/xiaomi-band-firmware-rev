// FUN_0c21c964 @ 0xc21c964  (thumb)

void FUN_0c21c964(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c21c32c(*(undefined4 *)(param_1 + 4),param_1 + 100,0x17,param_4,param_4);
  uVar2 = *(uint *)(param_1 + 0x5c);
  if ((int)(uVar2 << 0x1d) < 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 0x5c) = uVar2 & 0xfffffffb;
    if (-1 < (int)(uVar2 << 0x1c)) goto LAB_0c21c990;
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  }
  iVar1 = *(int *)(param_1 + 4);
LAB_0c21c990:
  FUN_0c21d67c(iVar1,*(undefined4 *)(param_1 + 0x88));
  return;
}


