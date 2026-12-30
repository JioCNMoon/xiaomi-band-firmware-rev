// FUN_0c1d4e46 @ 0xc1d4e46  (thumb)

void FUN_0c1d4e46(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  
  long_label();
  FUN_0c1ba83a();
  iVar3 = FUN_0c1ba64c();
  iVar4 = FUN_0c1ba65a();
  sVar1 = (short)((uint)((iVar3 - (iVar3 >> 0x1f)) * 0x8000) >> 0x10);
  *(short *)(unaff_r7 + 0x104) = (short)*(undefined4 *)(unaff_r7 + 0x1c) - sVar1;
  sVar2 = (short)((uint)((iVar4 - (iVar4 >> 0x1f)) * 0x8000) >> 0x10);
  *(short *)(unaff_r7 + 0x106) = (short)*(undefined4 *)(unaff_r7 + 0x14) - sVar2;
  *(short *)(unaff_r7 + 0x10a) = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(unaff_r7 + 0x108) = sVar1 + (short)*(undefined4 *)(unaff_r7 + 0x1c);
  inquire_list_num();
  return;
}


