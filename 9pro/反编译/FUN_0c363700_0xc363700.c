// FUN_0c363700 @ 0xc363700  (thumb)

void FUN_0c363700(void)

{
  int iVar1;
  int unaff_r6;
  undefined8 uVar2;
  
  uVar2 = FUN_0c16f950();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 == 6) {
    FUN_0c35f0d4(*(undefined4 *)(*(int *)(unaff_r6 + 0x128) + 0x14));
  }
  FUN_0c35baf8(*(undefined4 *)(*(int *)(unaff_r6 + 0x128) + 0x14),*(int *)(unaff_r6 + 0x128),
               (int)uVar2,iVar1);
  return;
}


