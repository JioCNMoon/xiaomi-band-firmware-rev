// FUN_0c3d4c4c @ 0xc3d4c4c  (thumb)

void FUN_0c3d4c4c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  byte in_CY;
  float fVar8;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_4;
  *(uint *)(unaff_r7 + 0x1c) = param_3 + (param_1 >> 0x1f) + (uint)in_CY;
  if (param_2 != 0) {
    uVar1 = *(undefined1 *)(unaff_r4 + 0x42);
    *(short *)(unaff_r7 + 0x20) = (short)param_2;
    *(undefined1 *)(unaff_r7 + 0x22) = uVar1;
  }
  fVar8 = *(float *)(unaff_r4 + 0x50);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x44);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x48);
  *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(unaff_r4 + 0x4c) * 0xe10;
  uVar1 = *(undefined1 *)(unaff_r4 + 0x4d);
  *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x30) = uVar1;
  if (fVar8 != 1.1920929e-07 && fVar8 < 1.1920929e-07 == NAN(fVar8)) {
    *(float *)(unaff_r7 + 0x58) = fVar8;
    if (fVar8 < 10.0 == NAN(fVar8)) {
      if ((int)((uint)(fVar8 < 20.0) << 0x1f) < 0) {
        *(undefined1 *)(unaff_r7 + 0x5c) = 1;
      }
      else if ((int)((uint)(fVar8 < 30.0) << 0x1f) < 0) {
        *(undefined1 *)(unaff_r7 + 0x5c) = 2;
      }
      else if ((int)((uint)(fVar8 < 40.0) << 0x1f) < 0) {
        *(undefined1 *)(unaff_r7 + 0x5c) = 3;
      }
      else if ((int)((uint)(fVar8 < 65.0) << 0x1f) < 0) {
        *(undefined1 *)(unaff_r7 + 0x5c) = 4;
      }
      else if ((int)((uint)(fVar8 < 80.0) << 0x1f) < 0) {
        *(undefined1 *)(unaff_r7 + 0x5c) = 5;
      }
    }
    uVar4 = FUN_0c370018(uRam2010a141);
    *(undefined4 *)(unaff_r7 + 0x60) = uVar4;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x6e);
  *(undefined2 *)(unaff_r7 + 0x3e) = *(undefined2 *)(unaff_r4 + 0x76);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x54);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x72);
  *(undefined4 *)(unaff_r7 + 0x36) = uVar4;
  uVar4 = *(undefined4 *)(unaff_r4 + 0x78);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x7c);
  *(undefined4 *)(unaff_r7 + 100) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r4 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x3a) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
  uVar3 = uRam2cd112f8;
  uVar2 = *(undefined2 *)(unaff_r4 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r4 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r4 + 0x86);
  *(undefined2 *)(unaff_r7 + 0x70) = *(undefined2 *)(unaff_r4 + 0x8a);
  *(undefined1 *)(unaff_r7 + 0x56) = *(undefined1 *)(unaff_r4 + 0x68);
  *(undefined2 *)(unaff_r7 + 0x4c) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x32) = *(undefined4 *)(unaff_r4 + 0x6a);
  if (unaff_r5 != 1) {
    FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x154),unaff_r7 + 0x18,uVar3);
    return;
  }
  FUN_0c130d20(6,0x2cb7e6fc,0x2cb7e4f0);
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x158),unaff_r7 + 0x18,uVar3);
  return;
}


