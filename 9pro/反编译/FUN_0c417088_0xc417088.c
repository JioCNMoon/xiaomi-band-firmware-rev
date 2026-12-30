// FUN_0c417088 @ 0xc417088  (thumb)

void FUN_0c417088(void)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined2 *unaff_r4;
  undefined2 uVar7;
  int in_fpscr;
  int in_s14;
  int in_s15;
  float unaff_s16;
  undefined8 uVar8;
  
  if (-1 < in_fpscr) {
    if ((int)((uint)((float)(longlong)in_s14 < unaff_s16) << 0x1f) < 0) {
      uVar7 = 2;
    }
    else {
      if (-1 < (int)((uint)((float)(longlong)in_s15 < unaff_s16) << 0x1f)) {
        return;
      }
      uVar7 = 1;
    }
    *(undefined4 *)(unaff_r4 + 0x50) = *(undefined4 *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x52) = *(undefined4 *)(unaff_r4 + 0x5a);
    *(undefined4 *)(unaff_r4 + 0x54) = *(undefined4 *)(unaff_r4 + 0x5c);
    *(undefined4 *)(unaff_r4 + 0x56) = *(undefined4 *)(unaff_r4 + 0x5e);
    unaff_r4[0x59] = uVar7;
    fVar2 = (float)FUN_0c4868f8(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 6));
    uVar8 = FUN_0c486ad4(fVar2 - 120.0);
    uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar6 = *(uint *)(unaff_r4 + 0x5c) + 0x9c4;
    uVar4 = *(int *)(unaff_r4 + 0x5e) + (uint)(0xfffff63b < *(uint *)(unaff_r4 + 0x5c));
    bVar1 = (uint)(uVar6 <= (uint)uVar8) <= uVar3 - uVar4;
    if (uVar3 <= uVar4 && bVar1) {
      uVar6 = 2;
    }
    uVar5 = (undefined1)uVar6;
    if (uVar3 > uVar4 || !bVar1) {
      uVar5 = 1;
    }
    *(undefined1 *)(unaff_r4 + 0x58) = uVar5;
    *(int *)(unaff_r4 + 0x5a) = (int)unaff_s16;
    *(undefined8 *)(unaff_r4 + 0x5c) = uVar8;
    *unaff_r4 = 1;
  }
  return;
}


