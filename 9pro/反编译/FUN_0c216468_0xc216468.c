// FUN_0c216468 @ 0xc216468  (thumb)

void FUN_0c216468(void)

{
  int iVar1;
  int *unaff_r4;
  byte unaff_r5;
  undefined1 *unaff_r6;
  
  iVar1 = *unaff_r4;
  unaff_r6[0x968] = unaff_r5;
  check_support_language(*(undefined4 *)(iVar1 + 0x1c),0x2c698dc1,0x17);
  iVar1 = *(int *)(*unaff_r4 + 0x24);
  *(byte *)(*unaff_r4 + 0x39) = unaff_r5;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | unaff_r5;
  *unaff_r6 = 2;
  return;
}


