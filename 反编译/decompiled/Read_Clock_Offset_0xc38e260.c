/* Read_Clock_Offset @ 0xc38e260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Read_Clock_Offset(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined1 in_r12;
  
  uVar2 = _DAT_0c38e2ac;
  *(undefined1 *)(unaff_r5 + 0x40) = in_r12;
  func_0x0c130d74(3,uVar2);
  bVar1 = *(byte *)(unaff_r4 + 0x71);
  *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(unaff_r4 + 0x14);
  *(uint *)(unaff_r5 + 0x34) = (uint)bVar1;
  *(uint *)(unaff_r5 + 0x38) = (uint)*(ushort *)(unaff_r4 + 0x6f);
  *(undefined4 *)(unaff_r5 + 0x3c) = 0x15;
  func_0x0c6888b8();
  func_0x0c0f9e9c();
  return;
}

