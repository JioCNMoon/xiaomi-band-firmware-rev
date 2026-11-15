// captrue_audio_callback @ 0xc4466d4  (thumb)

undefined4 captrue_audio_callback(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint unaff_r7;
  undefined8 uVar5;
  float in_s15;
  undefined8 unaff_d8;
  float fVar6;
  undefined8 unaff_d10;
  float fVar7;
  float unaff_s22;
  uint in_stack_00000004;
  
  fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar7 = (float)((ulonglong)unaff_d10 >> 0x20);
  if ((fVar6 < in_s15 == (NAN(fVar6) || NAN(in_s15))) && (fVar7 < 4.8 == NAN(fVar7))) {
    fVar6 = 5.0;
  }
  else {
    fVar6 = fVar6 * 0.0443 + fVar7 * 0.8569 + 0.5987;
  }
  uVar3 = func_0x0c402ab0(fVar6);
  if (unaff_r7 < 0x47) {
    if (unaff_r7 < 0x43) {
      if ((((unaff_r7 - 0xb < 0x33) && (uVar3 == 0x48)) &&
          (fVar6 != 5.5 && fVar6 < 5.5 == NAN(fVar6))) && (unaff_s22 < 3.0 == NAN(unaff_s22))) {
        uVar4 = func_0x0c486028(-(unaff_s22 * 89.643) + unaff_s22 * 16.429 * unaff_s22 + 193.0);
        uVar5 = func_0x0c48d444(uVar4);
        bVar1 = func_0x0c486688((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        uVar3 = (uint)bVar1;
        if (0x5f < uVar3) {
          uVar3 = 0x60;
        }
      }
    }
    else if ((unaff_s22 != 2.0 && unaff_s22 < 2.0 == NAN(unaff_s22)) &&
            (fVar6 = (float)unaff_d10, fVar6 != 3.0 && fVar6 < 3.0 == NAN(fVar6)))
    goto LAB_0c44684c;
  }
  else {
    if (unaff_s22 != 2.0 && unaff_s22 < 2.0 == NAN(unaff_s22)) {
LAB_0c44684c:
      uVar2 = 0x60;
      goto LAB_0c446742;
    }
    bVar1 = (byte)unaff_r7;
    if (unaff_r7 < uVar3) {
      bVar1 = (byte)uVar3;
    }
    uVar3 = (uint)bVar1;
  }
  uVar2 = (undefined1)uVar3;
  if (0x5f < uVar3) {
    uVar2 = 0x60;
  }
LAB_0c446742:
  uVar4 = 0xfffe;
  *(undefined1 *)(unaff_r4 + 0xa8) = uVar2;
  if (0xfffe < in_stack_00000004) {
    uVar4 = 0x1f;
  }
  if (0xfffe < in_stack_00000004) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar4;
  }
  return 0;
}


