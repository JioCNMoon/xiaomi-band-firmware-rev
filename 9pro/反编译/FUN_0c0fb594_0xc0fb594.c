// FUN_0c0fb594 @ 0xc0fb594  (thumb)

undefined4 FUN_0c0fb594(void)

{
  int iVar1;
  byte *pbVar2;
  uint *unaff_r4;
  undefined4 unaff_r5;
  
  pbVar2 = *(byte **)(unaff_r4[0xe] + 4);
  *(byte **)(unaff_r4[0xe] + 4) = pbVar2 + 1;
  *unaff_r4 = (uint)*pbVar2;
  iVar1 = FUN_0c0f7990();
  if (iVar1 != 0) {
    unaff_r5 = 0x11d;
  }
  return unaff_r5;
}


