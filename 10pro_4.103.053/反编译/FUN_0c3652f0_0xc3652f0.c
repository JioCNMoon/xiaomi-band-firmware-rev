// FUN_0c3652f0 @ 0xc3652f0  (thumb)

void FUN_0c3652f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar2 + 0xe8) != 0) {
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cc00530,0x2cda13b0);
    }
    FUN_0c365230(auStack_14,*(undefined4 *)(iVar2 + 0xe8));
    *(undefined4 *)(iVar2 + 0xe8) = 0;
  }
  return;
}


