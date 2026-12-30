// FUN_0c414784 @ 0xc414784  (thumb)

undefined4 FUN_0c414784(float param_1)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar8;
  uint *unaff_r8;
  float fVar9;
  float in_s15;
  float fVar10;
  undefined8 unaff_d8;
  
  while( true ) {
    if (in_s15 < (float)unaff_d8 == (NAN(in_s15) || NAN((float)unaff_d8))) {
      iVar6 = unaff_r5 + 0x17a;
      uVar1 = unaff_r5 + 1;
      if (in_s15 <= (float)((ulonglong)unaff_d8 >> 0x20)) {
        unaff_r5 = uVar1 & 0xff;
        *(float *)(unaff_r4 + iVar6 * 4 + 4) = param_1;
        unaff_r6 = unaff_r6 + 1 & 0xff;
        *(char *)(unaff_r4 + 0x7cc) = (char)uVar1;
      }
    }
    if (unaff_r7 == unaff_r8) break;
    param_1 = (float)FUN_0c4868f8(unaff_r8[2] - *unaff_r8,
                                  (unaff_r8[3] - unaff_r8[1]) - (uint)(unaff_r8[2] < *unaff_r8));
    unaff_r8 = unaff_r8 + 2;
    in_s15 = param_1;
  }
  if (unaff_r5 != 0) {
    fVar10 = 0.0;
    uVar1 = 0;
    pfVar3 = (float *)(unaff_r4 + 0x5ec);
    do {
      fVar9 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      uVar1 = uVar1 + 1;
      fVar10 = fVar10 + fVar9;
    } while (unaff_r5 != uVar1);
    if ((0x1d < unaff_r5) && (fVar10 < 40000.0 == NAN(fVar10))) {
      *(undefined1 *)(unaff_r4 + 0x800) = 0;
      FUN_0c486028(fVar10);
      city_list_create(2,0x2c764a78,0x2c764c20,0x49);
      *(undefined1 *)(unaff_r4 + 0x801) = 5;
      if (*(code **)(unaff_r4 + 2000) == (code *)0x0) {
        return 4;
      }
      (**(code **)(unaff_r4 + 2000))(5,*(undefined4 *)(unaff_r4 + 0x7d4));
      return 2;
    }
  }
  if (unaff_r6 == 0) {
    uVar7 = *(uint *)(unaff_r4 + 0x7f8) + 0x5dc;
    uVar4 = *(int *)(unaff_r4 + 0x7fc) + (uint)(0xfffffa23 < *(uint *)(unaff_r4 + 0x7f8));
    *(uint *)(unaff_r4 + 0x7f8) = uVar7;
    *(uint *)(unaff_r4 + 0x7fc) = uVar4;
    uVar2 = *(uint *)(unaff_r4 + 0x7f0);
    uVar1 = *(uint *)(unaff_r4 + 0x7f4);
    uVar8 = uVar4 + uVar1 + CARRY4(uVar7,uVar2);
    if (uVar8 == 0 && (20000 < uVar7 + uVar2) <= uVar8) {
      if (*(code **)(unaff_r4 + 2000) == (code *)0x0) {
        return 4;
      }
      (**(code **)(unaff_r4 + 2000))(0,*(undefined4 *)(unaff_r4 + 0x7d4));
    }
    else {
      if (uVar1 < uVar4 || uVar4 - uVar1 < (uint)(uVar2 <= uVar7)) {
        uVar5 = 0x2c764c34;
      }
      else {
        uVar5 = 0x2c764c4c;
      }
      city_list_create(3,0x2c764a78,uVar5,0x57);
      *(undefined1 *)(unaff_r4 + 0x800) = 0;
      if (*(uint *)(unaff_r4 + 0x7fc) < *(uint *)(unaff_r4 + 0x7f4) ||
          *(uint *)(unaff_r4 + 0x7f4) - *(uint *)(unaff_r4 + 0x7fc) <
          (uint)(*(uint *)(unaff_r4 + 0x7f8) <= *(uint *)(unaff_r4 + 0x7f0))) {
        uVar5 = 3;
      }
      else {
        uVar5 = 2;
      }
      if (*(code **)(unaff_r4 + 2000) != (code *)0x0) {
        (**(code **)(unaff_r4 + 2000))(uVar5,*(undefined4 *)(unaff_r4 + 0x7d4));
      }
    }
  }
  else {
    if (*(code **)(unaff_r4 + 2000) == (code *)0x0) {
      return 4;
    }
    (**(code **)(unaff_r4 + 2000))(6,*(undefined4 *)(unaff_r4 + 0x7d4));
  }
  *(undefined4 *)(unaff_r4 + 0x3f8) = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(unaff_r4 + 0x3fc) = *(undefined4 *)(unaff_r4 + 0xc);
  *(undefined1 *)(unaff_r4 + 0x3e9) = 0;
  *(undefined1 *)(unaff_r4 + 0x5e0) = 0;
  return 2;
}


