/* fontFamily @ 0xc9d0d64 */

undefined4 fontFamily(void)

{
  byte bVar1;
  uint uVar2;
  uint *in_r3;
  uint uVar3;
  uint *unaff_r5;
  
  uVar2 = func_0x0c9d5fc0();
  uVar3 = *unaff_r5;
  if (uVar3 != 0) {
    uVar3 = uVar3 | (uVar2 & 0xf) << 0x13;
  }
  *in_r3 = uVar3;
  uVar2 = in_r3[1];
  bVar1 = (byte)(unaff_r5[5] >> 2) & 1;
  *(byte *)(in_r3 + 1) = (byte)uVar2 & 0xfe | bVar1;
  *(byte *)(in_r3 + 1) = (byte)uVar2 & 0xfc | bVar1 | (byte)((unaff_r5[5] >> 3 & 1) << 1);
  in_r3[2] = unaff_r5[1];
  in_r3[3] = unaff_r5[2];
  *(short *)(in_r3 + 4) = (short)unaff_r5[3];
  *(undefined2 *)((int)in_r3 + 0x12) = *(undefined2 *)((int)unaff_r5 + 0xe);
  *(short *)(in_r3 + 5) = (short)unaff_r5[4];
  *(undefined2 *)((int)in_r3 + 0x16) = *(undefined2 *)((int)unaff_r5 + 0x12);
  return 0;
}

