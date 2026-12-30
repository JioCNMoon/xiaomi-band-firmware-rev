// FUN_0c4fd0dc @ 0xc4fd0dc  (thumb)

void FUN_0c4fd0dc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  if (((param_3 << 0x1f < 0) && (iVar1 = *(int *)(param_4 + 0xc), iVar1 != 0)) &&
     ((*(uint *)(iVar1 + 0x2c) & 1) == 0)) {
    param_1 = iVar1;
  }
  *(undefined2 *)(unaff_r7 + 4) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 6) = 0x27;
  FUN_0c4fcf08(param_1,*(undefined4 *)(unaff_r7 + 4),1);
  if (*(int *)(unaff_r6 + 4) == unaff_r4) {
    uRam201171b6 = 0;
    return;
  }
  if ((*(int *)(unaff_r6 + 8) != unaff_r4) && (*(int *)(unaff_r6 + 0xc) != unaff_r4)) {
    return;
  }
  uRam201171b5 = 0;
  return;
}


