/* flexStart @ 0xc9d0c68 */

undefined4 flexStart(uint param_1,undefined4 param_2,byte param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(byte *)(unaff_r4 + 8) = param_3 & 0xf7 | (byte)((param_4 >> 3 & 1) << 3);
  *(undefined2 *)(unaff_r4 + 10) = *(undefined2 *)(unaff_r5 + 0x1e);
  *(undefined4 *)(unaff_r4 + 0xc) = *(undefined4 *)(unaff_r5 + 0xc);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r5 + 0x10);
  *(undefined2 *)(unaff_r4 + 0x14) = *(undefined2 *)(unaff_r5 + 0x14);
  *(undefined2 *)(unaff_r4 + 0x16) = *(undefined2 *)(unaff_r5 + 0x16);
  *(undefined2 *)(unaff_r4 + 0x18) = *(undefined2 *)(unaff_r5 + 0x18);
  *(undefined2 *)(unaff_r4 + 0x1a) = *(undefined2 *)(unaff_r5 + 0x1a);
  if ((int)((uint)*(byte *)(unaff_r4 + 8) << 0x1e) < 0) {
    uVar1 = *(uint *)(unaff_r5 + 0x20);
    if (uVar1 != 0) {
      uVar1 = uVar1 | (param_1 & 0xf) << 0x13;
    }
    *(uint *)(unaff_r4 + 0x1c) = uVar1;
    *(undefined2 *)(unaff_r4 + 0x20) = *(undefined2 *)(unaff_r5 + 0x24);
    *(undefined2 *)(unaff_r4 + 0x22) = *(undefined2 *)(unaff_r5 + 0x26);
  }
  return 0;
}

