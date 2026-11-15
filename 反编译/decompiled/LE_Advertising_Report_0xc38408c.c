/* LE_Advertising_Report @ 0xc38408c */

void LE_Advertising_Report(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 in_r12;
  
  *(undefined1 *)(unaff_r5 + 0x40) = in_r12;
  func_0x0c130d74();
  bVar1 = *(byte *)(unaff_r4 + 0x52);
  *(uint *)(unaff_r5 + 0x30) = (uint)*(ushort *)(unaff_r4 + 0x40);
  *(uint *)(unaff_r5 + 0x34) = (uint)bVar1;
  *(uint *)(unaff_r5 + 0x38) = (uint)*(ushort *)(unaff_r4 + 0x50);
  *(undefined4 *)(unaff_r5 + 0x3c) = 8;
  func_0x0c6888b8();
  func_0x0c0f9e9c();
  return;
}

