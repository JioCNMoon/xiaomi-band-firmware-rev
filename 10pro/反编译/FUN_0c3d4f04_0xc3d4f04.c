// FUN_0c3d4f04 @ 0xc3d4f04  (thumb)

void FUN_0c3d4f04(float param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar6;
  float in_s15;
  
  if ((int)((uint)(param_1 < in_s15) << 0x1f) < 0) {
    *(undefined1 *)(unaff_r7 + 0x5c) = 4;
  }
  else if ((int)((uint)(param_1 < 80.0) << 0x1f) < 0) {
    *(undefined1 *)(unaff_r7 + 0x5c) = 5;
  }
  uVar6 = FUN_0c370018(uRam2010a141);
  *(undefined4 *)(unaff_r7 + 0x60) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r4 + 0x6e);
  *(undefined2 *)(unaff_r7 + 0x3e) = *(undefined2 *)(unaff_r4 + 0x76);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x54);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x72);
  *(undefined4 *)(unaff_r7 + 0x36) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r4 + 0x78);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x7c);
  *(undefined4 *)(unaff_r7 + 100) = uVar4;
  uVar4 = *(undefined4 *)(unaff_r4 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x3a) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
  uVar2 = uRam2cd112f8;
  uVar1 = *(undefined2 *)(unaff_r4 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r4 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r4 + 0x86);
  *(undefined2 *)(unaff_r7 + 0x70) = *(undefined2 *)(unaff_r4 + 0x8a);
  *(undefined1 *)(unaff_r7 + 0x56) = *(undefined1 *)(unaff_r4 + 0x68);
  *(undefined2 *)(unaff_r7 + 0x4c) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x32) = *(undefined4 *)(unaff_r4 + 0x6a);
  if (unaff_r5 != 1) {
    FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x154),unaff_r7 + 0x18,uVar2);
    return;
  }
  FUN_0c130d20(6,0x2cb7e6fc,0x2cb7e4f0);
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x158),unaff_r7 + 0x18,uVar2);
  return;
}


