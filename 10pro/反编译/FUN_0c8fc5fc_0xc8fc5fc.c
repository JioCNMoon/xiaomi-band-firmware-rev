// FUN_0c8fc5fc @ 0xc8fc5fc  (thumb)

void FUN_0c8fc5fc(void)

{
  int iVar1;
  int in_r3;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  *unaff_r7 = unaff_r9;
  unaff_r7[1] = in_r3;
  unaff_r7[2] = in_r3;
  uVar2 = 0;
  FUN_0c8fc3c8();
  do {
    iVar1 = *(int *)(*(int *)(unaff_r6 + 0x268) + uVar2 * 4);
    uVar2 = uVar2 + 1;
    FUN_0c8f8a6c(iVar1,iVar1 + 0x228,unaff_r5);
    unaff_r5 = unaff_r5 + 0x10;
  } while (uVar2 < (uint)(unaff_r8 >> 4));
  if (unaff_r9 != 0) {
    FUN_0c688864();
    return;
  }
  return;
}


