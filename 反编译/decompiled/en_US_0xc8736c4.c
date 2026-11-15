/* en_US @ 0xc8736c4 */

int en_US(void)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint unaff_r4;
  ushort uVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  bool bVar5;
  
  if (unaff_r4 != unaff_r11) {
    uVar2 = func_0x0c4c8574(unaff_r4 - 2,0x155,0x100,0x2ab);
    bVar5 = unaff_r6 < uVar2;
    if (unaff_r6 == uVar2) {
      unaff_r4 = unaff_r4 - 2 & 0xffff;
      unaff_r5 = unaff_r4;
    }
    else {
      if (bVar5) {
        unaff_r4 = unaff_r4 - 3;
      }
      uVar3 = (ushort)unaff_r4;
      if (bVar5) {
        unaff_r5 = unaff_r5 - 3;
      }
      uVar4 = (ushort)unaff_r5;
      if (!bVar5) {
        uVar3 = uVar3 - 1;
        uVar4 = uVar4 - 1;
      }
      unaff_r4 = (uint)uVar3;
      unaff_r5 = (uint)uVar4;
    }
  }
  *(short *)(unaff_r10 + 0x14) = (short)unaff_r4;
  iVar1 = func_0x0c4c8574(unaff_r5,0x155,0x66,0x2ab);
  return *(int *)(unaff_r9 + 0x24) +
         ((*(int *)(unaff_r9 + 0x2c) - *(int *)(unaff_r9 + 0x24)) * iVar1 >> 10);
}

