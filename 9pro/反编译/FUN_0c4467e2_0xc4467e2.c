//  @ 0xc4467e2  (thumb)

undefined4 FUN_0c4467e2(void)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint unaff_r7;
  undefined8 uVar6;
  float unaff_s16;
  float fVar7;
  float fVar8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  uint in_stack_00000004;
  
  uVar4 = func_0x0c486688();
  fVar7 = unaff_s16 + (float)unaff_d9;
  fVar8 = (float)*(byte *)((uVar4 & 0xff) + 0x2c7733a8) / (float)((ulonglong)unaff_d9 >> 0x20) +
          (float)((ulonglong)unaff_d10 >> 0x20);
  bVar1 = fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7));
  fVar7 = (float)((uint)(fVar8 != fVar7 && bVar1) * (int)fVar8 +
                 (uint)(fVar8 == fVar7 || !bVar1) * (int)fVar7);
  uVar4 = func_0x0c402ab0(fVar7);
  if (unaff_r7 < 0x47) {
    if (unaff_r7 < 0x43) {
      if ((((unaff_r7 - 0xb < 0x33) && (uVar4 == 0x48)) &&
          (fVar7 != 5.5 && fVar7 < 5.5 == NAN(fVar7))) && (unaff_s22 < 3.0 == NAN(unaff_s22))) {
        uVar5 = func_0x0c486028(-(unaff_s22 * 89.643) + unaff_s22 * 16.429 * unaff_s22 + 193.0);
        uVar6 = func_0x0c48d444(uVar5);
        bVar2 = func_0x0c486688((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar4 = (uint)bVar2;
        if (0x5f < uVar4) {
          uVar4 = 0x60;
        }
      }
    }
    else if ((unaff_s22 != 2.0 && unaff_s22 < 2.0 == NAN(unaff_s22)) &&
            (fVar7 = (float)unaff_d10, fVar7 != 3.0 && fVar7 < 3.0 == NAN(fVar7)))
    goto LAB_0c44684c;
  }
  else {
    if (unaff_s22 != 2.0 && unaff_s22 < 2.0 == NAN(unaff_s22)) {
LAB_0c44684c:
      uVar3 = 0x60;
      goto LAB_0c446742;
    }
    bVar2 = (byte)unaff_r7;
    if (unaff_r7 < uVar4) {
      bVar2 = (byte)uVar4;
    }
    uVar4 = (uint)bVar2;
  }
  uVar3 = (undefined1)uVar4;
  if (0x5f < uVar4) {
    uVar3 = 0x60;
  }
LAB_0c446742:
  uVar5 = 0xfffe;
  *(undefined1 *)(unaff_r4 + 0xa8) = uVar3;
  if (0xfffe < in_stack_00000004) {
    uVar5 = 0x1f;
  }
  if (0xfffe < in_stack_00000004) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar5;
  }
  return 0;
}


