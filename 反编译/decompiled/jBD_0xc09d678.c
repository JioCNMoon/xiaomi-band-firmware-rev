/* jBD @ 0xc09d678 */

undefined4 jBD(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  iVar3 = func_0x0c0ad658(unaff_r7 + 8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)*(char *)(*(int *)(unaff_r8 + 4) + (iVar3 - unaff_r9 >> 2));
  }
  iVar4 = *(int *)(unaff_r6 + 4) + unaff_r10 * 8;
  uVar2 = ((uint)*(ushort *)(iVar4 + 2) << 0x10) >> 0x14;
  if (unaff_r5 == 9) {
    uVar2 = (int)(short)(*(ushort *)(iVar4 + 2) >> 4) << 1;
  }
  *(short *)(unaff_r4 + 4) =
       (short)(((int)(iVar3 * (uint)*(ushort *)(unaff_r6 + 0x10)) >> 4) + 8 + uVar2 >> 4);
  *(ushort *)(unaff_r4 + 8) = (ushort)*(byte *)(iVar4 + 5);
  bVar1 = *(byte *)(iVar4 + 4);
  *(ushort *)(unaff_r4 + 6) = (ushort)bVar1;
  *(short *)(unaff_r4 + 10) = (short)*(char *)(iVar4 + 6);
  *(short *)(unaff_r4 + 0xc) = (short)*(char *)(iVar4 + 7);
  *(byte *)(unaff_r4 + 0xe) = (byte)(((uint)*(byte *)(unaff_r6 + 0x13) << 0x1b) >> 0x1c);
  *(byte *)(unaff_r4 + 0xf) = *(byte *)(unaff_r4 + 0xf) & 0xfe;
  *(int *)(unaff_r4 + 0x10) = unaff_r10;
  if (unaff_r5 == 9) {
    *(ushort *)(unaff_r4 + 6) = (ushort)bVar1 << 1;
  }
  return 1;
}

