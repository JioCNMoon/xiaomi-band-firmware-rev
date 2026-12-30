// FUN_0c295f48 @ 0xc295f48  (thumb)

undefined4 FUN_0c295f48(undefined1 param_1,int param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint in_r12;
  
  *(undefined1 *)(unaff_r5 + 0x22) = param_1;
  *(undefined1 *)(unaff_r5 + 0x21) = param_1;
  *(undefined1 *)(unaff_r5 + 0x20) = *(undefined1 *)(unaff_r6 + (param_4 & 0xf));
  uVar3 = param_2 + in_r12;
  *(undefined1 *)(unaff_r5 + 0x1f) = *(undefined1 *)(unaff_r6 + ((param_4 << 0x18) >> 0x1c));
  uVar1 = *(undefined1 *)(unaff_r6 + ((param_4 << 0x14) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x24) = 0;
  *(undefined1 *)(unaff_r5 + 0x1e) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x1d) = *(undefined1 *)(unaff_r6 + ((param_4 << 0x10) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x1c) = *(undefined1 *)(unaff_r6 + ((param_4 << 0xc) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x1b) = *(undefined1 *)(unaff_r6 + ((param_4 << 8) >> 0x1c));
  uVar1 = *(undefined1 *)(unaff_r6 + ((param_4 << 4) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x19) = *(undefined1 *)(unaff_r6 + (param_4 >> 0x1c));
  uVar2 = *(undefined1 *)(unaff_r6 + (uVar3 & 0xf));
  *(undefined1 *)(unaff_r5 + 0x1a) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x18) = uVar2;
  *(undefined1 *)(unaff_r5 + 0x17) = *(undefined1 *)(unaff_r6 + (uVar3 * 0x1000000 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x16) = *(undefined1 *)(unaff_r6 + (uVar3 * 0x100000 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x15) = *(undefined1 *)(unaff_r6 + (uVar3 * 0x10000 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x14) = *(undefined1 *)(unaff_r6 + (uVar3 * 0x1000 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x13) = *(undefined1 *)(unaff_r6 + (uVar3 * 0x100 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x12) = *(undefined1 *)(unaff_r6 + (uVar3 * 0x10 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x11) = *(undefined1 *)(unaff_r6 + (uVar3 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0x10) = *(undefined1 *)(unaff_r6 + (param_3 & 0xf));
  *(undefined1 *)(unaff_r5 + 0xf) = *(undefined1 *)(unaff_r6 + ((param_3 << 0x18) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0xe) = *(undefined1 *)(unaff_r6 + ((param_3 << 0x14) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0xd) = *(undefined1 *)(unaff_r6 + ((param_3 << 0x10) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0xc) = *(undefined1 *)(unaff_r6 + ((param_3 << 0xc) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 0xb) = *(undefined1 *)(unaff_r6 + ((param_3 << 8) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 10) = *(undefined1 *)(unaff_r6 + ((param_3 << 4) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 9) = *(undefined1 *)(unaff_r6 + (param_3 >> 0x1c));
  *(undefined1 *)(unaff_r5 + 8) = *(undefined1 *)(unaff_r6 + (in_r12 & 0xf));
  *(undefined1 *)(unaff_r5 + 7) = *(undefined1 *)(unaff_r6 + ((in_r12 << 0x18) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 6) = *(undefined1 *)(unaff_r6 + ((in_r12 << 0x14) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 5) = *(undefined1 *)(unaff_r6 + ((in_r12 << 0x10) >> 0x1c));
  uVar1 = *(undefined1 *)(unaff_r6 + ((in_r12 << 4) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 4) = *(undefined1 *)(unaff_r6 + ((in_r12 << 0xc) >> 0x1c));
  uVar2 = *(undefined1 *)(unaff_r6 + ((in_r12 << 8) >> 0x1c));
  *(undefined1 *)(unaff_r5 + 2) = uVar1;
  *(undefined1 *)(unaff_r5 + 3) = uVar2;
  *(undefined1 *)(unaff_r5 + 1) = *(undefined1 *)(unaff_r6 + (in_r12 >> 0x1c));
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x2d0) = uVar4;
  return uVar4;
}


