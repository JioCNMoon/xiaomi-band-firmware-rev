//  @ 0xc41fddc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41fddc(float param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte bVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar14;
  int unaff_r8;
  int iVar15;
  int *piVar16;
  int unaff_r9;
  uint uVar17;
  int unaff_r10;
  int *piVar18;
  int *piVar19;
  uint unaff_r11;
  char in_OV;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float extraout_s13;
  float extraout_s15;
  float fVar27;
  float extraout_s15_00;
  float fVar28;
  float in_s15;
  float fVar29;
  float fVar30;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  undefined4 uVar31;
  longlong unaff_d10;
  undefined8 unaff_d11;
  float fVar32;
  ulonglong unaff_d12;
  undefined4 uVar33;
  longlong unaff_d13;
  float unaff_s28;
  float unaff_s30;
  
  fVar30 = (float)unaff_d8;
  if (in_OV == '\0') goto LAB_0c41fe84;
LAB_0c41fde0:
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
  uVar12 = 0x14;
  *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
  iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
  fVar24 = (float)(unaff_d9 >> 0x20);
  if (iVar3 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
  uVar9 = (undefined1)uVar12;
  if (NAN(*(float *)(unaff_r7 + 0x74))) {
    if (!NAN(fVar24)) {
      uVar9 = 2;
    }
    if (!NAN(fVar24)) {
      *(float *)(unaff_r7 + 0x74) = fVar24;
      *(undefined1 *)(unaff_r7 + 0x6c) = uVar9;
    }
  }
LAB_0c41fbf4:
  fVar32 = *(float *)(unaff_r8 + 0xd4);
  unaff_d12 = CONCAT44(fVar32,(int)unaff_d12);
  fVar20 = (float)unaff_d11;
  fVar23 = (float)unaff_d10;
  if (!NAN(fVar32)) {
    if (unaff_r11 < 2) {
      if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        *(float *)(unaff_r7 + 0x70) = fVar20 + fVar32 * (*(float *)(unaff_r7 + 0x74) - fVar23);
      }
    }
    else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
      *(float *)(unaff_r7 + 0x74) = (*(float *)(unaff_r7 + 0x70) - fVar20) / fVar32 + fVar23;
      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
    }
  }
  if (NAN(unaff_s30)) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)(unaff_r10 == 1);
  }
  *(uint *)(unaff_r7 + 0xc) = uVar4;
  iVar3 = func_0x0c3f010c();
  if (iVar3 == 4) {
    iVar3 = *(byte *)(unaff_r7 + 0x6b) - 1;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  if ((((1 < unaff_r11) && (*(int *)(unaff_r7 + 0x38) == 0)) && (*(int *)(unaff_r7 + 0xc) != 0)) &&
     (iVar3 != 0)) {
    bVar1 = NAN(fVar32);
    fVar28 = extraout_s15_00;
    if (!bVar1) {
      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),unaff_s30 - fVar20);
      fVar28 = (unaff_s30 - fVar20) / fVar32;
    }
    *(float *)(unaff_r7 + 0x70) = unaff_s30;
    if (!bVar1) {
      *(float *)(unaff_r7 + 0x74) = fVar28;
    }
    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
    if (!bVar1) {
      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
    }
  }
  if (NAN(fVar24)) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)(unaff_r9 == 1);
  }
  *(uint *)(unaff_r7 + 0x38) = uVar4;
  iVar3 = func_0x0c3f010c();
  if (iVar3 == 4) {
    iVar3 = *(byte *)(unaff_r7 + 0x6c) - 1;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  if (((unaff_r11 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
     ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar3 != 0)))) {
    bVar1 = NAN(fVar32);
    if (!bVar1) {
      unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),(fVar24 - fVar23) * fVar32);
    }
    *(float *)(unaff_r7 + 0x74) = fVar24;
    if (!bVar1) {
      *(int *)(unaff_r7 + 0x70) = (int)unaff_d10;
    }
    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
    if (!bVar1) {
      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
    }
  }
  func_0x0c3f030c(unaff_r8,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
  func_0x0c3f030c(unaff_r8,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
  func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),unaff_r8,
                  *(undefined4 *)(unaff_r7 + 0x58),*(undefined1 *)(unaff_r7 + 0x6b),
                  *(undefined1 *)(unaff_r7 + 0x6c));
  uVar4 = (uint)((ulonglong)unaff_d10 >> 0x20);
  uVar31 = *(undefined4 *)
            (unaff_r8 + (uint)*(byte *)(_FUN_0c41fddc + *(int *)(unaff_r7 + 0x40)) * 4 + 0x1d8);
  uVar12 = func_0x0c3f00dc(unaff_r8,*(int *)(unaff_r7 + 0x40));
  uVar12 = func_0x0c3ef258(uVar31,uVar12);
LAB_0c41fa8c:
  *(undefined4 *)(unaff_r8 + 0x128) = uVar12;
  while( true ) {
    *(undefined4 *)(unaff_r8 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
    while( true ) {
      fVar23 = (float)func_0x0c3ef694(unaff_r8);
      fVar23 = (float)unaff_d12 + fVar23 + *(float *)(unaff_r8 + 0x128);
      unaff_d12 = (ulonglong)(uint)fVar23;
      do {
        while( true ) {
          if (*(int *)(unaff_r7 + 0x14) == *(int *)(unaff_r7 + 0x3c)) {
            if (*(int *)(unaff_r7 + 0x60) == 0) {
              uVar12 = *(undefined4 *)(unaff_r7 + 0x60);
            }
            else {
              fVar24 = (float)unaff_d9;
              if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) {
                uVar12 = 0;
              }
              else if (*(int *)(unaff_r7 + 0x30) == 0) {
                uVar12 = 1;
              }
              else {
                uVar12 = 1;
                if (*(int *)(unaff_r7 + 0x60) == 2) {
                  *(undefined4 *)(unaff_r7 + 0x60) = 1;
                  uVar12 = 1;
                }
              }
            }
            *(undefined4 *)(unaff_r7 + 0x3c) = uVar12;
            uVar6 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
            if (*(int *)(unaff_r7 + 100) != 0) {
              uVar6 = 0;
            }
            *(uint *)(unaff_r7 + 0xc) = uVar6;
            unaff_d12 = 0;
            unaff_d11 = 0;
            unaff_s28 = 0.0;
            *(undefined4 *)(unaff_r7 + 0x9c) = 0;
            *(undefined4 *)(unaff_r7 + 0xa0) = 0;
            *(undefined4 *)(unaff_r7 + 0xa4) = 0;
            *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar30) << 1;
            *(undefined4 *)(unaff_r7 + 0x38) = 0;
            *(undefined4 *)(unaff_r7 + 0x48) = 0;
            goto LAB_0c41f6bc;
          }
          unaff_r8 = **(int **)(unaff_r7 + 0x3c);
          *(int **)(unaff_r7 + 0x3c) = *(int **)(unaff_r7 + 0x3c) + 1;
          func_0x0c3ef75c(unaff_r8);
          if (-1 < *(int *)(unaff_r8 + 0x18) << 9) break;
          func_0x0c3f3fbe(unaff_r8,0);
          *(byte *)(unaff_r8 + 4) = *(byte *)(unaff_r8 + 4) | 1;
          func_0x0c3ef6c4(unaff_r8,0);
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          uVar12 = func_0x0c3efe22(unaff_r8,*(undefined4 *)(unaff_r7 + 0x58));
          func_0x0c3efe50(unaff_r8,uVar12);
        }
        *(int *)(unaff_r7 + 0xb4) = unaff_r8 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      } while (iVar3 == 2);
      if (unaff_r8 != *(int *)(unaff_r7 + 0x48)) break;
      *(undefined4 *)(unaff_r8 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
      *(undefined4 *)(unaff_r8 + 0x128) = 0;
    }
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 2;
    uVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    iVar3 = func_0x0c3ef240(uVar12,*(undefined4 *)(unaff_r7 + 0x58));
    uVar12 = *(undefined4 *)(unaff_r8 + 0x28);
    unaff_r11 = iVar3 - 2U & 0xff;
    *(int *)(unaff_r7 + 0x40) = iVar3;
    uVar31 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
    if (unaff_r11 < 2) {
      unaff_d11 = CONCAT44(uVar31,unaff_s30);
    }
    else {
      unaff_d11 = CONCAT44(uVar31,fVar24);
    }
    *(undefined4 *)(unaff_r7 + 0x88) = uVar12;
    func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
    cVar2 = *(char *)(unaff_r7 + 0xb8);
    uVar12 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
    if ((cVar2 == '\x03') || (cVar2 == '\0')) {
      fVar23 = *(float *)(unaff_r8 + 0x1c);
      if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
        cVar2 = '\x03';
        uVar31 = uVar12;
      }
      else {
        puVar13 = (undefined4 *)0x2c76b1e4;
        if (*(char *)(unaff_r8 + 4) < '\0') {
          puVar13 = (undefined4 *)0x2c744024;
        }
        cVar2 = *(char *)(puVar13 + 1);
        uVar31 = *puVar13;
      }
    }
    else {
      uVar31 = *(undefined4 *)(unaff_r7 + 0xb4);
    }
    fVar23 = (float)func_0x0c4686d4(uVar31,(float)unaff_d11,cVar2);
    uVar31 = func_0x0c3f017c(unaff_r8,2);
    *(undefined4 *)(unaff_r7 + 0x38) = uVar31;
    uVar31 = func_0x0c3f017c(unaff_r8,0);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar31;
    if (NAN(fVar23) || NAN((float)unaff_d11)) break;
    if ((NAN(*(float *)(unaff_r8 + 0x128))) ||
       ((*(char *)(*(int *)(unaff_r8 + 0x208) + 0x14) != '\0' &&
        (*(int *)(unaff_r7 + 0x248) != *(int *)(unaff_r8 + 0x124))))) goto LAB_0c41fa74;
  }
  if (unaff_r11 < 2) {
    if (*(int *)(unaff_r7 + 0x38) == 0) goto LAB_0c41fb38;
    uVar12 = func_0x0c3f00dc(unaff_r8,2);
    uVar31 = *(undefined4 *)(unaff_r8 + 0x20c);
    uVar9 = *(undefined1 *)(unaff_r8 + 0x210);
  }
  else {
    if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c41fb38;
    uVar12 = func_0x0c3f00dc(unaff_r8,0);
    uVar9 = *(undefined1 *)(unaff_r8 + 0x218);
    uVar31 = *(undefined4 *)(unaff_r8 + 0x214);
  }
  fVar23 = (float)func_0x0c4686d4(uVar31,uVar9);
  goto LAB_0c41fa88;
LAB_0c41f6bc:
  func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
  func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = 2;
  uVar12 = func_0x0c3efdc0(unaff_r7 + 0x74);
  uVar31 = func_0x0c3efe22();
  unaff_r9 = func_0x0c3ef240(uVar12,uVar31);
  *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
  unaff_r10 = func_0x0c3efdc0(unaff_r7 + 0x74);
  unaff_d10 = (ulonglong)uVar4 << 0x20;
  unaff_r11 = *(uint *)(unaff_r7 + 0x48);
  while( true ) {
    fVar23 = (float)(unaff_d12 >> 0x20);
    uVar4 = (uint)((ulonglong)unaff_d10 >> 0x20);
    fVar24 = (float)unaff_d9;
    if ((uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2) <= unaff_r11) break;
    param_2 = func_0x0c3f4060();
    if (-1 < *(int *)(param_2 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0x74) = param_2 + 0x18;
      *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
      iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
      if (iVar3 != 2) {
        *(undefined4 *)(param_2 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
        param_1 = (float)func_0x0c3ef694(param_2,unaff_r9);
        unaff_d12 = CONCAT44(fVar23,param_1);
        fVar20 = (float)func_0x0c3f01e8(*(undefined4 *)(param_2 + 0x128),uVar4,param_2,unaff_r9);
        fVar32 = fVar20 + (float)unaff_d10 + param_1;
        if (((fVar32 != fVar24 && fVar32 < fVar24 == (NAN(fVar32) || NAN(fVar24))) &&
            (unaff_r10 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
        param_1 = param_1 + fVar20;
        in_s15 = *(float *)(unaff_r7 + 0xb8) + param_1;
        param_5 = *(int *)(unaff_r7 + 0xb4);
        unaff_r8 = param_2;
LAB_0c41fe84:
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),(float)unaff_d10 + param_1);
        *(float *)(unaff_r7 + 0xb8) = in_s15;
        *(int *)(unaff_r7 + 0xb4) = param_5 + 1;
        iVar3 = func_0x0c3efdd6(param_2);
        if (iVar3 != 0) {
          fVar24 = (float)func_0x0c3ef888(unaff_r8);
          *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar24;
          fVar24 = (float)func_0x0c3ef8c4(unaff_r8);
          *(float *)(unaff_r7 + 0xc0) =
               *(float *)(unaff_r7 + 0xc0) + -fVar24 * *(float *)(unaff_r8 + 0x128);
        }
        piVar16 = *(int **)(unaff_r7 + 0xcc);
        if (piVar16 == *(int **)(unaff_r7 + 0xd0)) {
          uVar6 = (int)piVar16 - *(int *)(unaff_r7 + 200);
          iVar3 = (int)uVar6 >> 2;
          uVar4 = iVar3 + 1;
          if (0x3fffffff < uVar4) {
            uVar4 = func_0x0c064b80();
          }
          if (uVar6 < 0x7ffffff9) {
            uVar6 = iVar3 << 1;
            if ((uint)(iVar3 << 1) < uVar4) {
              uVar6 = uVar4;
            }
          }
          else {
            uVar6 = 0x3fffffff;
          }
          func_0x0c187df8(unaff_r7 + 0x74,uVar6);
          piVar16 = *(int **)(unaff_r7 + 0x7c);
          if (piVar16 != (int *)0x0) {
            *piVar16 = unaff_r8;
          }
          *(int **)(unaff_r7 + 0x7c) = piVar16 + 1;
          func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
          func_0x0c468688(unaff_r7 + 0x74);
        }
        else {
          if (piVar16 != (int *)0x0) {
            *piVar16 = unaff_r8;
          }
          *(int **)(unaff_r7 + 0xcc) = piVar16 + 1;
        }
      }
    }
    unaff_r11 = unaff_r11 + 1;
  }
  fVar20 = *(float *)(unaff_r7 + 0xbc);
  if ((fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) && ((int)((uint)(fVar20 < 1.0) << 0x1f) < 0)) {
    *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
  }
  fVar20 = *(float *)(unaff_r7 + 0xc0);
  if ((fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) && ((int)((uint)(fVar20 < 1.0) << 0x1f) < 0)) {
    *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
  }
  fVar32 = *(float *)(unaff_r7 + 0xb8);
  fVar20 = *(float *)(unaff_r7 + 0xbc);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
  *(float *)(unaff_r7 + 0x8c) = fVar32;
  *(float *)(unaff_r7 + 0x90) = fVar20;
  *(uint *)(unaff_r7 + 0xc4) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
  *(uint *)(unaff_r7 + 0x98) = unaff_r11;
  if (*(int *)(unaff_r7 + 0x9c) != 0) {
    func_0x0c4908d0();
  }
  piVar16 = *(int **)(unaff_r7 + 200);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
  piVar14 = *(int **)(unaff_r7 + 0xcc);
  *(undefined4 *)(unaff_r7 + 200) = 0;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0;
  *(undefined4 *)(unaff_r7 + 0xd0) = 0;
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
  *(int **)(unaff_r7 + 0x9c) = piVar16;
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
  *(int **)(unaff_r7 + 0xa0) = piVar14;
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
  func_0x0c4686a4(unaff_r7 + 200);
  if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
    if (!NAN((float)unaff_d9)) goto LAB_0c421118;
LAB_0c41f928:
    if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
      fVar32 = -fVar32;
      goto LAB_0c42111c;
    }
  }
  else {
    uVar33 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
    uVar31 = func_0x0c3ef46c(uVar33,*(undefined4 *)(unaff_r4 + 0xc4));
    uVar12 = *(undefined4 *)(unaff_r4 + 0xcc);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar31;
    fVar21 = (float)func_0x0c3ef46c(uVar33,uVar12);
    fVar28 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
    unaff_d13 = CONCAT44(uVar33,fVar28);
    fVar22 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
    uVar6 = *(uint *)(unaff_r7 + 0x5c);
    if (uVar6 < 2) {
      fVar22 = *(float *)(unaff_r7 + 0x24);
    }
    fVar27 = extraout_s15;
    if (uVar6 < 2) {
      fVar27 = *(float *)(unaff_r7 + 0x20);
    }
    if (uVar6 < 2) {
      fVar27 = fVar27 - fVar22;
    }
    else {
      fVar27 = fVar28 - *(float *)(unaff_r7 + 0x28);
    }
    fVar28 = extraout_s13;
    if (1 < uVar6) {
      fVar28 = *(float *)(unaff_r7 + 0x28);
    }
    if (uVar6 < 2) {
      fVar21 = fVar21 - fVar22;
    }
    else {
      fVar21 = fVar22 - fVar28;
    }
    if (((NAN(fVar27)) || (-1 < (int)((uint)(fVar32 < fVar27) << 0x1f))) &&
       ((NAN(fVar21) || (fVar27 = fVar21, -1 < (int)((uint)(fVar21 < fVar32) << 0x1f))))) {
      iVar3 = *(int *)(unaff_r4 + 0x208);
      if (*(char *)(iVar3 + 0xb) == '\0') {
        if ((NAN(fVar20)) && (fVar20 == 0.0)) {
          unaff_d9 = (ulonglong)(uint)fVar32;
        }
        else {
          fVar20 = (float)func_0x0c3ef888();
          if (NAN(fVar20)) {
            unaff_d9 = (ulonglong)
                       ((uint)(fVar20 == 0.0) * (int)fVar32 + (uint)(fVar20 != 0.0) * (int)fVar24);
          }
        }
      }
      else {
        *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
      }
      if (*(char *)(iVar3 + 0xb) != '\0') goto LAB_0c41f91c;
      goto LAB_0c41f928;
    }
    unaff_d9 = (ulonglong)(uint)fVar27;
LAB_0c421118:
    fVar32 = (float)unaff_d9 - fVar32;
LAB_0c42111c:
    *(float *)(unaff_r7 + 0xa8) = fVar32;
  }
  uVar6 = (uint)((ulonglong)unaff_d13 >> 0x20);
  fVar24 = (float)unaff_d9;
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    fVar32 = *(float *)(unaff_r7 + 0xa8);
    fVar20 = 0.0;
    piVar19 = piVar16;
    while (uVar6 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar14 != piVar19) {
      piVar18 = piVar19 + 1;
      uVar12 = *(undefined4 *)(*piVar19 + 0x128);
      *(int *)(unaff_r7 + 0x20) = *piVar19;
      fVar28 = (float)func_0x0c3f01e8(uVar12,uVar4);
      unaff_d13 = CONCAT44(uVar6,fVar28);
      piVar19 = piVar18;
      if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
        fVar22 = (float)func_0x0c3ef8c4();
        if (-(fVar22 * fVar28) != 0.0) {
          fVar21 = *(float *)(unaff_r7 + 0x94);
          fVar22 = fVar28 + -(fVar22 * fVar28) * (fVar32 / fVar21);
          *(float *)(unaff_r7 + 0x14) = fVar22;
          fVar22 = (float)func_0x0c3f028c(fVar22,fVar24,*(undefined4 *)(unaff_r7 + 0x20));
          if (*(float *)(unaff_r7 + 0x14) != fVar22) {
            fVar20 = fVar20 + (fVar22 - fVar28);
            fVar28 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
            *(float *)(unaff_r7 + 0x94) =
                 fVar21 + fVar28 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
          }
        }
      }
      else if (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
        fVar22 = (float)func_0x0c3ef888();
        uVar12 = *(undefined4 *)(unaff_r7 + 0x20);
        if (fVar22 != 0.0) {
          fVar21 = fVar28 + fVar22 * (fVar32 / *(float *)(unaff_r7 + 0x90));
          *(float *)(unaff_r7 + 0x20) = fVar21;
          *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
          fVar21 = (float)func_0x0c3f028c(fVar21,fVar24,uVar12);
          if (*(float *)(unaff_r7 + 0x20) != fVar21) {
            fVar20 = fVar20 + (fVar21 - fVar28);
            *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar22;
          }
        }
      }
    }
    fVar20 = fVar32 - fVar20;
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(float *)(unaff_r7 + 0xa8) = fVar20;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    uVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    fVar28 = 0.0;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar12;
    while (piVar19 != piVar16) {
      iVar3 = *piVar16;
      fVar21 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar4,iVar3);
      fVar22 = fVar21;
      if (!NAN(fVar20)) {
        if (0.0 <= fVar20) {
          if ((fVar20 != 0.0) && (fVar27 = (float)func_0x0c3ef888(iVar3), fVar27 != 0.0)) {
            fVar27 = fVar27 * (fVar20 / *(float *)(unaff_r7 + 0x90));
            goto LAB_0c4200f0;
          }
        }
        else {
          fVar27 = (float)func_0x0c3ef8c4(iVar3);
          fVar27 = -(fVar27 * fVar21);
          if (fVar27 != 0.0) {
            if (*(float *)(unaff_r7 + 0x94) != 0.0) {
              fVar27 = fVar27 * (fVar20 / *(float *)(unaff_r7 + 0x94));
            }
LAB_0c4200f0:
            fVar22 = (float)func_0x0c3f028c(fVar21 + fVar27,fVar24,iVar3);
          }
        }
      }
      *(float *)(unaff_r7 + 4) = fVar22;
      uVar12 = func_0x0c3ef694(iVar3);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar12;
      fVar27 = (float)func_0x0c3ef694(iVar3);
      fVar26 = *(float *)(iVar3 + 0xd4);
      fVar25 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
      fVar28 = fVar28 + (fVar22 - fVar21);
      *(float *)(unaff_r7 + 0x70) = fVar25;
      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
      if (NAN(fVar26)) {
        if ((((NAN(fVar30)) || (iVar15 = func_0x0c3f017c(iVar3), iVar15 != 0)) ||
            (*(int *)(unaff_r7 + 0x50) != 1)) ||
           (((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
            ((iVar15 = func_0x0c3f010c(), iVar15 != 4 ||
             ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03' ||
              (func_0x0c3ef724(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) == '\x03'))))))))
        {
          iVar15 = func_0x0c3f017c(iVar3);
          if (iVar15 == 0) {
            *(float *)(unaff_r7 + 0x6c) = fVar30;
            uVar9 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
          }
          else {
            puVar13 = (undefined4 *)(iVar3 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
            uVar12 = *puVar13;
            *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar13 + 1);
            fVar22 = (float)func_0x0c4686d4(uVar12);
            *(float *)(unaff_r7 + 0x6c) = fVar22 + fVar27;
            if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
              uVar9 = 0;
            }
            else {
              uVar9 = !NAN(fVar22 + fVar27);
            }
          }
        }
        else {
          *(float *)(unaff_r7 + 0x6c) = fVar30;
          uVar9 = 1;
        }
        *(undefined1 *)(unaff_r7 + 0x6a) = uVar9;
      }
      else {
        fVar25 = fVar25 - *(float *)(unaff_r7 + 0x14);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          fVar25 = fVar25 / fVar26;
        }
        else {
          fVar25 = fVar26 * fVar25;
        }
        *(float *)(unaff_r7 + 0x6c) = fVar27 + fVar25;
        *(undefined1 *)(unaff_r7 + 0x6a) = 1;
      }
      func_0x0c3f030c(fVar24,iVar3);
      func_0x0c3f030c(iVar3);
      iVar15 = func_0x0c3f017c(iVar3);
      if (((iVar15 == 0) && (iVar15 = func_0x0c3f010c(), iVar15 == 4)) &&
         (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
        func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
      }
      uVar12 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar31 = *(undefined4 *)(unaff_r7 + 0x70);
      uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
      uVar10 = *(undefined1 *)(unaff_r7 + 0x6b);
      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
        uVar12 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar31 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
        uVar10 = *(undefined1 *)(unaff_r7 + 0x6a);
      }
      func_0x0c42124c(uVar12,uVar31,iVar3,*(byte *)(unaff_r4 + 0x120) & 3,uVar9,uVar10);
      bVar11 = *(byte *)(unaff_r4 + 0x120);
      if (((int)((uint)bVar11 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar3 + 0x120) << 0x1b) < 0))
      {
        bVar11 = bVar11 | 0x10;
      }
      else {
        bVar11 = bVar11 & 0xef;
      }
      *(byte *)(unaff_r4 + 0x120) = bVar11;
      piVar16 = piVar16 + 1;
    }
    *(float *)(unaff_r7 + 0xa8) = fVar32 - fVar28;
  }
  fVar20 = *(float *)(unaff_r7 + 0xa8);
  bVar11 = *(byte *)(unaff_r4 + 0x120);
  uVar8 = ((uint)bVar11 << 0x1b) >> 0x1f;
  if ((int)((uint)(fVar20 < 0.0) << 0x1f) < 0) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    bVar11 = bVar11 & 0xef;
  }
  else {
    bVar11 = bVar11 | 0x10;
  }
  *(byte *)(unaff_r4 + 0x120) = bVar11;
  fVar32 = (float)func_0x0c3efa60(uVar6);
  uVar12 = func_0x0c3efa88(uVar6);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar12;
  fVar28 = (float)((ulonglong)unaff_d11 >> 0x20);
  if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20))) {
    iVar15 = unaff_r4 + 0xc4;
    uVar8 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
    iVar3 = func_0x0c468830(*(undefined4 *)(iVar15 + uVar8 * 4));
    if ((iVar3 != 0) ||
       (fVar22 = (float)func_0x0c3ef46c(uVar4,*(undefined4 *)(iVar15 + uVar8 * 4)), NAN(fVar22))) {
      *(float *)(unaff_r7 + 0xa8) = fVar28;
    }
    else {
      fVar22 = (float)func_0x0c3ef46c(uVar4,*(undefined4 *)(iVar15 + uVar8 * 4));
      uVar12 = func_0x0c3ef258(fVar28,((fVar22 - fVar32) - *(float *)(unaff_r7 + 0x20)) -
                                      (fVar24 - fVar20));
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar12;
    }
  }
  iVar3 = 0;
  for (uVar8 = *(uint *)(unaff_r7 + 0x48); uVar8 < unaff_r11; uVar8 = uVar8 + 1) {
    iVar15 = func_0x0c3f4060();
    *(int *)(unaff_r7 + 0x14) = iVar15;
    *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
    iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar15 != 2) {
      func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
      if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
        iVar3 = iVar3 + 1;
      }
      func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
      if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
        iVar3 = iVar3 + 1;
      }
    }
  }
  fVar20 = unaff_s28;
  fVar22 = fVar28;
  if (iVar3 == 0) {
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar20 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      break;
    case 2:
      fVar20 = *(float *)(unaff_r7 + 0xa8);
      break;
    case 3:
      if (1 < *(uint *)(unaff_r7 + 0x40)) {
        fVar22 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar28);
        fVar20 = fVar28;
        fVar22 = fVar22 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
      }
      break;
    case 4:
      fVar22 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      fVar20 = fVar22 * 0.5;
      break;
    case 5:
      fVar20 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      fVar22 = fVar20;
    }
  }
  *(float *)(unaff_r7 + 0xac) = fVar32 + fVar20;
  *(float *)(unaff_r7 + 0xb0) = fVar28;
  uVar12 = func_0x0c3f4094();
  fVar21 = 0.0;
  uVar8 = *(uint *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar12;
  fVar32 = unaff_s28;
  for (; uVar8 < unaff_r11; uVar8 = uVar8 + 1) {
    iVar15 = func_0x0c3f4060();
    func_0x0c4349f0(unaff_r7 + 0xb4,iVar15 + 0xd8,0x11c);
    if (-1 < *(int *)(iVar15 + 0x18) << 9) {
      if ((uint)(*(int *)(iVar15 + 0x18) << 0xe) >> 0x1e == 2) {
        iVar5 = func_0x0c3ef528(iVar15);
        if (iVar5 == 0) {
          if ((*(ushort *)(iVar15 + 0x1a) & 3) != 2) goto LAB_0c42061e;
          if (*(int *)(unaff_r7 + 100) != 0) {
            bVar11 = *(byte *)(unaff_r6 + 0x2c75d756);
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar11 * 4);
            *(uint *)(unaff_r7 + 4) = (uint)bVar11 << 2;
            fVar27 = (float)func_0x0c3ef910();
            iVar5 = *(int *)(unaff_r7 + 4);
            fVar27 = *(float *)(unaff_r7 + 0x40) + fVar27 + fVar20;
            goto LAB_0c420748;
          }
        }
        else if (*(int *)(unaff_r7 + 100) != 0) {
          uVar12 = func_0x0c3ef498(fVar24,iVar15);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar12;
          fVar27 = (float)func_0x0c3ef910();
          *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar27;
          fVar27 = (float)func_0x0c3ef5dc(iVar15);
          fVar27 = fVar27 + *(float *)(unaff_r7 + 0x40);
          iVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
          *(float *)(iVar15 + iVar5 + 0xd8) = fVar27;
        }
      }
      else {
LAB_0c42061e:
        func_0x0c3ef6ec(unaff_r7 + 0x74,iVar15);
        if (*(char *)(unaff_r7 + 0x78) == '\x03') {
          *(float *)(unaff_r7 + 0xac) =
               *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0xac);
        }
        fVar27 = *(float *)(unaff_r7 + 0xac);
        if (*(int *)(unaff_r7 + 100) != 0) {
          *(float *)(iVar15 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
               *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar27;
        }
        *(float *)(unaff_r7 + 0x40) = fVar27;
        func_0x0c3ef724(unaff_r7 + 0x74,iVar15);
        if (*(char *)(unaff_r7 + 0x78) == '\x03') {
          *(float *)(unaff_r7 + 0xac) =
               *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0x40);
        }
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
        if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
          fVar27 = (float)func_0x0c3ef694(iVar15);
          *(float *)(unaff_r7 + 0xb0) = fVar30;
          *(float *)(unaff_r7 + 0xac) =
               fVar27 + fVar22 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
        }
        else {
          fVar27 = (float)func_0x0c3f0138();
          *(float *)(unaff_r7 + 0xac) = fVar27 + fVar22 + *(float *)(unaff_r7 + 0x40);
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
            uVar12 = func_0x0c3f0138(iVar15);
            uVar12 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar12);
            *(undefined4 *)(unaff_r7 + 0xb0) = uVar12;
          }
          else {
            uVar12 = FUN_0c41e5cc(iVar15);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar12;
            fVar27 = (float)func_0x0c3ef5dc(iVar15,0);
            uVar12 = *(undefined4 *)(iVar15 + 0x1dc);
            *(float *)(unaff_r7 + 4) = fVar27 + *(float *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar12;
            fVar27 = (float)func_0x0c3ef694(iVar15,0);
            *(float *)(unaff_r7 + 0x40) =
                 (fVar27 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
            fVar21 = (float)func_0x0c3ef258(fVar21);
            fVar32 = (float)func_0x0c3ef258(fVar32,*(undefined4 *)(unaff_r7 + 0x40));
          }
        }
      }
    }
  }
  fVar20 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
  *(float *)(unaff_r7 + 0xac) = fVar20;
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    *(float *)(unaff_r7 + 0xb0) = fVar21 + fVar32;
  }
  fVar32 = fVar30;
  if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
    fVar32 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar6);
    fVar32 = fVar32 - *(float *)(unaff_r7 + 0x4c);
  }
  if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
    *(float *)(unaff_r7 + 0xb0) = fVar30;
  }
  fVar22 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                  *(undefined4 *)(unaff_r7 + 0x44),uVar6);
  fVar22 = fVar22 - *(float *)(unaff_r7 + 0x4c);
  unaff_d13 = CONCAT44(uVar6,fVar22);
  *(float *)(unaff_r7 + 0xb0) = fVar22;
  fVar21 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(unaff_r7 + 100) != 0) {
    while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
      iVar3 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar15 == 2) {
          iVar15 = func_0x0c3ef528(iVar3);
          if (iVar15 != 0) {
            fVar27 = (float)func_0x0c3ef498(iVar3);
            fVar25 = (float)func_0x0c3ef910();
            fVar26 = (float)func_0x0c3ef5dc(iVar3);
            fVar26 = fVar26 + fVar27 + fVar25;
            *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar26;
            if (!NAN(fVar26)) goto LAB_0c42087c;
          }
          fVar27 = (float)func_0x0c3ef910();
          fVar25 = (float)func_0x0c3ef5dc(iVar3);
          *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar25 + fVar27;
        }
        else {
          iVar15 = func_0x0c3f010c();
          fVar27 = fVar21;
          if (((iVar15 == 4) &&
              (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
             (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
            iVar15 = func_0x0c3f017c(iVar3);
            if (iVar15 == 0) {
              fVar26 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
              *(float *)(unaff_r7 + 0x74) = fVar26;
              fVar25 = fVar22;
              if (!NAN(*(float *)(iVar3 + 0xd4))) {
                fVar25 = (float)func_0x0c3ef694(iVar3);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar29 = fVar26 / *(float *)(iVar3 + 0xd4);
                }
                else {
                  fVar29 = fVar26 * *(float *)(iVar3 + 0xd4);
                }
                fVar25 = fVar25 + fVar29;
              }
              *(float *)(unaff_r7 + 0xb4) = fVar25;
              fVar25 = (float)func_0x0c3ef694(iVar3);
              *(float *)(unaff_r7 + 0x74) = fVar25 + fVar26;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              *(undefined1 *)(unaff_r7 + 0x70) = 1;
              func_0x0c3f030c(fVar24,iVar3);
              fVar26 = (float)func_0x0c3f030c(iVar3);
              fVar25 = *(float *)(unaff_r7 + 0xb4);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                fVar26 = *(float *)(unaff_r7 + 0x74);
              }
              if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                fVar26 = fVar25;
                fVar25 = *(float *)(unaff_r7 + 0x74);
              }
              if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(uint *)(unaff_r7 + 0x30);
                if (uVar8 != 0) {
                  uVar8 = 1;
                }
              }
              if (NAN(fVar26)) {
                uVar7 = 0;
              }
              else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                uVar7 = *(uint *)(unaff_r7 + 100);
              }
              else {
                uVar7 = uVar8 ^ 1;
              }
              uVar17 = 0;
              if (!NAN(fVar25)) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar17 = uVar8 ^ 1;
                }
                else {
                  uVar17 = *(uint *)(unaff_r7 + 100);
                }
              }
              func_0x0c42124c(iVar3,*(undefined4 *)(unaff_r7 + 0x58),uVar7,uVar17);
            }
          }
          else {
            fVar25 = (float)func_0x0c3f0138(iVar3);
            fVar25 = fVar32 - fVar25;
            func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
            if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03')) {
              fVar25 = fVar25 * 0.5;
LAB_0c42091a:
              fVar27 = (float)func_0x0c3ef258(unaff_s28,fVar25);
              fVar27 = fVar21 + fVar27;
            }
            else {
              func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
              if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
                if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                if (iVar15 != 1) {
                  if (iVar15 == 2) {
                    fVar25 = fVar25 * 0.5;
                  }
                  fVar27 = fVar21 + fVar25;
                }
              }
            }
          }
          iVar3 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar3 + 0xd8) = fVar23 + *(float *)(iVar3 + 0xd8) + fVar27;
        }
      }
LAB_0c42087c:
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    }
  }
  uVar12 = func_0x0c3ef258((int)unaff_d11,fVar20);
  fVar23 = fVar23 + fVar22;
  unaff_d12 = (ulonglong)(uint)fVar23 << 0x20;
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
  unaff_d11 = CONCAT44(fVar28,uVar12);
  if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) goto code_r0x0c4204fc;
  uVar12 = *(undefined4 *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x48) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar12;
  goto LAB_0c41f6bc;
LAB_0c41fb38:
  *(undefined1 *)(unaff_r7 + 0x6b) = 0;
  *(undefined1 *)(unaff_r7 + 0x6c) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x74) = uVar12;
  fVar23 = (float)func_0x0c3ef694(unaff_r8,2);
  unaff_d11 = CONCAT44(uVar12,fVar23);
  fVar20 = (float)func_0x0c3ef694(unaff_r8,0);
  unaff_d10 = CONCAT44(uVar4,fVar20);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    fVar32 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r8 + 0x20c),
                                    *(undefined1 *)(unaff_r8 + 0x210));
    *(float *)(unaff_r7 + 0x70) = fVar32 + fVar23;
    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    fVar23 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r8 + 0x214),
                                    *(undefined1 *)(unaff_r8 + 0x218));
    *(float *)(unaff_r7 + 0x74) = fVar23 + fVar20;
    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
  }
  if (unaff_r11 < 2) {
LAB_0c41fbb8:
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar9 = 0x14;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 != 2) goto LAB_0c41fdae;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar9 = 0x14;
    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
    if (iVar3 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
    if (NAN(*(float *)(unaff_r7 + 0x70))) {
      if (!NAN(unaff_s30)) {
        uVar9 = 2;
      }
      if (!NAN(unaff_s30)) {
        *(float *)(unaff_r7 + 0x70) = unaff_s30;
        *(undefined1 *)(unaff_r7 + 0x6b) = uVar9;
      }
    }
  }
  if (unaff_r11 < 2) goto LAB_0c41fde0;
LAB_0c41fbda:
  *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
  uVar12 = 0x14;
  *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
  iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
  if (iVar3 != 2) goto LAB_0c41fdfa;
  goto LAB_0c41fbf4;
LAB_0c41fa74:
  uVar12 = func_0x0c3f00dc(unaff_r8,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
  uVar12 = func_0x0c3ef360(fVar23,uVar12);
  goto LAB_0c41fa8c;
code_r0x0c4204fc:
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar3 = func_0x0c3f4094(), iVar3 != 0)))) {
    if (NAN(fVar30)) goto LAB_0c420b42;
    fVar20 = fVar30 - fVar23;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar21 + fVar20 * 0.5,fVar30);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar21 + fVar20,fVar30);
      break;
    case 4:
      if (fVar30 == fVar23 || fVar30 < fVar23 != (NAN(fVar30) || NAN(fVar23))) break;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar20 = fVar20 / (float)uVar6;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar30 != fVar23 && fVar30 < fVar23 == (NAN(fVar30) || NAN(fVar23))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar30 == fVar23 || fVar30 < fVar23 != (NAN(fVar30) || NAN(fVar23)))
      goto code_r0x0c420bb0;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar21 + fVar20 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar30);
      if (1 < uVar6) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar20 = 0.0;
LAB_0c420b5e:
    unaff_d11 = CONCAT44(fVar20,uVar12);
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar8 = 0;
    while( true ) {
      uVar6 = (uint)((ulonglong)unaff_d13 >> 0x20);
      fVar23 = (float)(unaff_d12 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar6 << 0x20;
      unaff_d12 = (ulonglong)(uint)fVar23 << 0x20;
      fVar30 = 0.0;
      for (uVar6 = uVar8; uVar6 < *(uint *)(unaff_r7 + 0x34); uVar6 = uVar6 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar15 != 2) {
            if (*(int *)(iVar3 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar23 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar23)) && (fVar23 < 0.0 == NAN(fVar23))) {
              fVar32 = (float)func_0x0c3ef694(iVar3);
              fVar30 = (float)func_0x0c3ef258(fVar30,fVar32 + fVar23);
            }
            iVar15 = func_0x0c3f010c();
            if (iVar15 == 5) {
              fVar23 = (float)FUN_0c41e5cc(iVar3);
              fVar32 = (float)func_0x0c3ef5dc(iVar3,0);
              *(float *)(unaff_r7 + 0x3c) = fVar32 + fVar23;
              fVar22 = *(float *)(iVar3 + 0x1dc);
              fVar23 = (float)func_0x0c3ef694(iVar3,0);
              fVar28 = *(float *)(unaff_r7 + 0x3c);
              fVar32 = (float)func_0x0c3ef258((float)unaff_d12);
              unaff_d12 = CONCAT44((int)(unaff_d12 >> 0x20),fVar32);
              fVar23 = (float)func_0x0c3ef258((int)unaff_d13,(fVar23 + fVar22) - fVar28);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar23);
              fVar30 = (float)func_0x0c3ef258(fVar30,fVar32 + fVar23);
            }
          }
        }
      }
      fVar30 = fVar30 + fVar20;
      while( true ) {
        fVar23 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar12 = (undefined4)unaff_d8;
        if (uVar6 <= uVar8) break;
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar15 != 2) {
            uVar31 = func_0x0c3f010c();
            uVar33 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar31) {
            case 1:
              fVar32 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar32 + fVar23;
              break;
            case 2:
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar23 + (fVar30 - *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar32 = (float)func_0x0c3ef638(iVar3);
              fVar23 = ((fVar30 + fVar23) - fVar32) -
                       *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar33,fVar23);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar23;
              break;
            case 4:
              fVar32 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar32 + fVar23;
              iVar15 = func_0x0c3f017c(uVar12,iVar3);
              if (iVar15 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar32 = *(float *)(iVar3 + 0x1d8);
                  fVar23 = (float)func_0x0c3ef694(iVar3);
                  fVar23 = fVar23 + fVar32;
                  fVar32 = fVar30;
                }
                else {
                  fVar23 = *(float *)(iVar3 + 0x1dc);
                  fVar32 = (float)func_0x0c3ef694(iVar3);
                  fVar32 = fVar32 + fVar23;
                  fVar23 = fVar30;
                }
                unaff_d13 = CONCAT44(uVar33,fVar23);
                iVar15 = func_0x0c3ef2ac(fVar23,*(undefined4 *)(iVar3 + 0x1d8));
                if ((iVar15 == 0) ||
                   (iVar15 = func_0x0c3ef2ac(fVar32,*(undefined4 *)(iVar3 + 0x1dc)), iVar15 == 0)) {
                  func_0x0c42124c(fVar23,fVar32,iVar3,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar32 = (float)FUN_0c41e5cc(iVar3);
              fVar32 = ((float)unaff_d12 + fVar23) - fVar32;
              unaff_d13 = CONCAT44(uVar33,fVar32);
              fVar23 = (float)func_0x0c3ef498(uVar12,iVar3,0);
              *(float *)(iVar3 + 0xdc) = fVar23 + fVar32;
            }
          }
        }
        uVar8 = uVar8 + 1;
      }
      unaff_d8 = CONCAT44(fVar23 + fVar30,uVar12);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar8 = uVar6;
    }
  }
  uVar12 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar6,uVar6);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar12;
  uVar12 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar3 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar12;
  if (iVar3 == 0) {
LAB_0c42053c:
    uVar12 = func_0x0c3f028c((int)unaff_d11,uVar4,uVar6);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar12;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar30 = *(float *)(unaff_r7 + 0x2c);
        uVar12 = func_0x0c3f01e8((int)unaff_d11,uVar4);
        uVar12 = func_0x0c3ef282(fVar30 + fVar24,uVar12);
        uVar12 = func_0x0c3ef258(uVar12,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar12 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar23,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar6);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar12;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar30 = *(float *)(unaff_r7 + 0x4c);
        uVar12 = func_0x0c3f01e8(fVar30 + fVar23,*(undefined4 *)(unaff_r7 + 0x44));
        uVar12 = func_0x0c3ef282(fVar30 + (float)unaff_d8,uVar12);
        uVar12 = func_0x0c3ef258(uVar12,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      iVar3 = 0;
      do {
        iVar15 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar5 != 2) {
          iVar5 = iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar5 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar5 + 0xd8)) -
               *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar3 = iVar3 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar3);
    }
    piVar14 = *(int **)(unaff_r4 + 0x200);
    piVar16 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar14 != piVar16) {
      piVar19 = piVar16 + 1;
      iVar3 = *piVar16;
      iVar15 = *(int *)(iVar3 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar3;
      piVar16 = piVar19;
      if (-1 < iVar15 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c41f268;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar3 = 0;
    do {
      iVar15 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar15 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar3);
  }
LAB_0c41f268:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


