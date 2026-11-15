// FUN_0c09899c @ 0xc09899c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c0991b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0991bc) */

void FUN_0c09899c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar19;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s5;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 unaff_d8;
  ulonglong uVar23;
  undefined8 unaff_d9;
  float fVar24;
  undefined8 unaff_d10;
  float fVar25;
  float fVar26;
  undefined8 unaff_d11;
  float fVar27;
  float fVar28;
  undefined8 unaff_d12;
  float fVar29;
  undefined8 unaff_d13;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 auStack_18 [4];
  
  iVar5 = *(int *)(param_1 + 0x28);
  uVar8 = (uint)*(byte *)(param_1 + 0x80);
  uVar2 = *(uint *)(param_1 + 0x7c);
  uVar7 = iVar5 + 0x58 + uVar8;
  if (uVar2 < uVar7) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar6 = uVar8 * 3 >> 1;
    do {
      uVar9 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar8, uVar7 <= uVar8 || (uVar9 = uVar6, uVar2 = uVar6, uVar7 <= uVar6)))) break;
      uVar2 = uVar9 * 3 >> 1;
    } while (uVar9 * 3 >> 1 < uVar7);
    *(uint *)(param_1 + 0x7c) = uVar2;
    iVar3 = func_0x0c0adaa8();
    iVar11 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_1 + 0x2c) != 0) {
      func_0x0c0ada18(iVar11,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      func_0x0c0adae4();
    }
    iVar5 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x2c) = iVar11;
    *(int *)(param_1 + 0x78) = iVar3;
  }
  else {
    iVar11 = *(int *)(param_1 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x11);
  if (uVar2 == 1) {
    *(ushort *)(iVar11 + iVar5) = (ushort)*(byte *)(param_1 + 0x11);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
    return;
  }
  if (uVar2 < 2) {
    *(undefined1 *)(iVar11 + iVar5) = 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return;
  }
  if (uVar2 - 2 < 2) {
    *(undefined4 *)(iVar11 + iVar5) = 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 4;
    return;
  }
  iVar5 = 0x16f;
  iVar11 = 0x2cce0f00;
  uStack_28 = 0x2cb36460;
  uStack_24 = 0x2cb96a90;
  uStack_20 = uVar2;
  func_0x0c0a9fa0(3,0x2cb3641c);
  uVar15 = 0xc098a69;
  func_0x0c0a8480();
  uRam2cb364a4 = *(uint *)(iVar5 + 0x28);
  uVar8 = uRam2cb364a4 >> 0x1c;
  *(undefined4 *)(iVar11 + 0x40) = 0x2cb36460;
  uStack_38 = 0x2cb96a90;
  uStack_3c = 0x2cb36460;
  iVar5 = *(int *)(uVar8 + 0x28);
  uVar9 = (uint)*(byte *)(uVar8 + 0x80);
  uVar7 = *(uint *)(uVar8 + 0x7c);
  uVar6 = iVar5 + 0x58 + uVar9;
  puVar13 = auStack_40;
  uStack_34 = uVar2;
  puStack_30 = auStack_18;
  uStack_2c = uVar15;
  if (uVar7 < uVar6) {
    if (uVar9 < 0x80) {
      uVar9 = 0x80;
    }
    uVar2 = uVar9 * 3 >> 1;
    do {
      uVar4 = uVar7;
      if ((uVar7 == 0) &&
         ((uVar7 = uVar9, uVar6 <= uVar9 || (uVar4 = uVar2, uVar7 = uVar2, uVar6 <= uVar2)))) break;
      uVar7 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar6);
    *(uint *)(uVar8 + 0x7c) = uVar7;
    iVar3 = func_0x0c0adaa8();
    iVar11 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar8 + 0x2c) != 0) {
      func_0x0c0ada18(iVar11,*(int *)(uVar8 + 0x2c),*(undefined4 *)(uVar8 + 0x28));
    }
    if (*(int *)(uVar8 + 0x78) != 0) {
      func_0x0c0adae4();
    }
    iVar5 = *(int *)(uVar8 + 0x28);
    *(int *)(uVar8 + 0x2c) = iVar11;
    *(int *)(uVar8 + 0x78) = iVar3;
  }
  else {
    iVar11 = *(int *)(uVar8 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(uVar8 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar11 + iVar5) = 0;
    iVar5 = *(int *)(uVar8 + 0x28) + 2;
  }
  else if (uVar2 < 2) {
    *(undefined1 *)(iVar11 + iVar5) = 0;
    iVar5 = *(int *)(uVar8 + 0x28) + 1;
  }
  else {
    if (1 < uVar2 - 2) {
      uVar6 = 0x2cb96a90;
      iVar5 = 0x16f;
      iVar11 = 0x2cce0f00;
      uStack_50 = 0x2cb36460;
      uStack_4c = 0x2cb96a90;
      uStack_48 = uVar2;
      func_0x0c0a9fa0(3,0x2cb3641c);
      uVar15 = 0xc098b41;
      uVar16 = func_0x0c0a8480();
      uRam2cb364a4 = *(uint *)(iVar5 + 0x28);
      uVar8 = uRam2cb364a4 >> 0x1c;
      *(undefined4 *)(iVar11 + 0x40) = 0x2cb36460;
      uVar7 = 0x2cb36460;
      puVar14 = &uStack_50;
      fVar22 = extraout_s2;
      fVar19 = extraout_s3;
      do {
        fVar20 = (float)((ulonglong)uVar16 >> 0x20);
        fVar21 = (float)uVar16;
        *(undefined4 *)((int)puVar14 + -4) = uVar15;
        *(undefined1 **)((int)puVar14 + -8) = puVar13;
        *(uint *)((int)puVar14 + -0xc) = uVar2;
        *(uint *)((int)puVar14 + -0x10) = uVar6;
        *(uint *)((int)puVar14 + -0x14) = uVar7;
        *(undefined8 *)((int)puVar14 + -0x3c) = unaff_d8;
        *(undefined8 *)((int)puVar14 + -0x34) = unaff_d9;
        *(undefined8 *)((int)puVar14 + -0x2c) = unaff_d10;
        *(undefined8 *)((int)puVar14 + -0x24) = unaff_d11;
        *(undefined8 *)((int)puVar14 + -0x1c) = unaff_d12;
        iVar5 = *(int *)(uVar8 + 0x28);
        uVar7 = (short)(ushort)*(byte *)(uVar8 + 0x80) * 3 + iVar5 + 0x58;
        uVar2 = *(uint *)(uVar8 + 0x7c);
        fVar25 = fVar22 * 0.552284;
        uVar18 = CONCAT44(fVar25,fVar20);
        uVar23 = CONCAT44(fVar19,fVar21);
        fVar24 = fVar19 * 0.552284;
        uVar16 = CONCAT44(fVar24,fVar22);
        fVar26 = fVar20 - fVar19;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar26);
        uVar6 = (short)(ushort)*(byte *)(uVar8 + 0x80) * 3;
        if (uVar2 < uVar7) {
          if (uVar6 < 0x80) {
            uVar6 = 0x80;
          }
          uVar9 = uVar6 * 3 >> 1;
          do {
            uVar4 = uVar2;
            if ((uVar2 == 0) &&
               ((uVar2 = uVar6, uVar7 <= uVar6 || (uVar4 = uVar9, uVar2 = uVar9, uVar7 <= uVar9))))
            break;
            uVar2 = uVar4 * 3 >> 1;
          } while (uVar4 * 3 >> 1 < uVar7);
          *(uint *)(uVar8 + 0x7c) = uVar2;
          iVar3 = func_0x0c0adaa8();
          iVar11 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
          if (*(int *)(uVar8 + 0x2c) != 0) {
            func_0x0c0ada18(iVar11,*(int *)(uVar8 + 0x2c),*(undefined4 *)(uVar8 + 0x28));
          }
          if (*(int *)(uVar8 + 0x78) != 0) {
            func_0x0c0adae4();
          }
          iVar5 = *(int *)(uVar8 + 0x28);
          *(int *)(uVar8 + 0x2c) = iVar11;
          *(int *)(uVar8 + 0x78) = iVar3;
        }
        else {
          iVar11 = *(int *)(uVar8 + 0x2c);
        }
        uVar2 = (uint)*(byte *)(uVar8 + 0x11);
        if (uVar2 == 1) {
          *(undefined2 *)(iVar11 + iVar5) = 2;
          iVar5 = *(int *)(uVar8 + 0x28) + 2;
LAB_0c098c0a:
          *(int *)(uVar8 + 0x28) = iVar5;
          fVar27 = fVar21;
          fVar28 = fVar26;
          if (*(char *)(uVar8 + 0x81) != '\0') {
            fVar27 = fVar26 * *(float *)(uVar8 + 0x4c) + fVar21 * *(float *)(uVar8 + 0x48) +
                     *(float *)(uVar8 + 0x50);
            fVar28 = fVar26 * *(float *)(uVar8 + 0x58) + fVar21 * *(float *)(uVar8 + 0x54) +
                     *(float *)(uVar8 + 0x5c);
          }
          iVar11 = *(int *)(uVar8 + 0x2c);
          uVar6 = (uint)*(byte *)(uVar8 + 0x11);
          pfVar12 = (float *)(iVar11 + iVar5);
          switch(uVar6) {
          case 0:
            *(char *)(iVar11 + iVar5) = (char)(int)fVar27;
            *(char *)((int)pfVar12 + 1) = (char)(int)fVar28;
            iVar5 = *(int *)(uVar8 + 0x28) + 2;
            break;
          case 1:
            *(short *)(iVar11 + iVar5) = (short)(int)fVar27;
            *(short *)((int)pfVar12 + 2) = (short)(int)fVar28;
            iVar5 = *(int *)(uVar8 + 0x28) + 4;
            break;
          case 2:
            *(int *)(iVar11 + iVar5) = (int)fVar27;
            pfVar12[1] = (float)(int)fVar28;
            iVar5 = *(int *)(uVar8 + 0x28) + 8;
            break;
          case 3:
            *pfVar12 = fVar27;
            pfVar12[1] = fVar28;
            iVar5 = *(int *)(uVar8 + 0x28) + 8;
            break;
          default:
            goto LAB_0c098e3c;
          }
          fVar27 = fVar22 + fVar21;
          unaff_d11 = CONCAT44(fVar27,fVar26);
          fVar29 = fVar25 + fVar21;
          fVar28 = fVar20 - fVar24;
          unaff_d12 = CONCAT44(fVar29,fVar28);
          *(int *)(uVar8 + 0x28) = iVar5;
          func_0x0c098660(fVar29,fVar26,fVar27,fVar28,fVar27,fVar20,uVar8);
          fVar19 = fVar19 + fVar20;
          uVar23 = CONCAT44(fVar19,fVar21);
          fVar24 = fVar24 + fVar20;
          func_0x0c098660(fVar27,fVar24,fVar29,fVar19,fVar21,fVar19,uVar8);
          fVar22 = fVar21 - fVar22;
          uVar16 = CONCAT44(fVar24,fVar22);
          fVar25 = fVar21 - fVar25;
          uVar18 = CONCAT44(fVar25,fVar20);
          func_0x0c098660(fVar25,fVar19,fVar22,fVar24,fVar22,fVar20,uVar8);
          func_0x0c098660(fVar22,fVar28,fVar25,fVar26,fVar21,fVar26,uVar8);
          iVar5 = *(int *)(uVar8 + 0x28);
          uVar6 = (uint)*(byte *)(uVar8 + 0x80);
          uVar2 = *(uint *)(uVar8 + 0x7c);
          uVar7 = iVar5 + 0x58 + uVar6;
          if (uVar2 < uVar7) {
            if (uVar6 < 0x80) {
              uVar6 = 0x80;
            }
            uVar9 = uVar6 * 3 >> 1;
            do {
              uVar4 = uVar2;
              if ((uVar2 == 0) &&
                 ((uVar2 = uVar6, uVar7 <= uVar6 || (uVar4 = uVar9, uVar2 = uVar9, uVar7 <= uVar9)))
                 ) break;
              uVar2 = uVar4 * 3 >> 1;
            } while (uVar4 * 3 >> 1 < uVar7);
            *(uint *)(uVar8 + 0x7c) = uVar2;
            iVar3 = func_0x0c0adaa8();
            iVar11 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
            if (*(int *)(uVar8 + 0x2c) != 0) {
              func_0x0c0ada18(iVar11,*(int *)(uVar8 + 0x2c),*(undefined4 *)(uVar8 + 0x28));
            }
            if (*(int *)(uVar8 + 0x78) != 0) {
              func_0x0c0adae4();
            }
            iVar5 = *(int *)(uVar8 + 0x28);
            *(int *)(uVar8 + 0x2c) = iVar11;
            *(int *)(uVar8 + 0x78) = iVar3;
          }
          else {
            iVar11 = *(int *)(uVar8 + 0x2c);
          }
          uVar2 = (uint)*(byte *)(uVar8 + 0x11);
          if (uVar2 == 1) {
            *(ushort *)(iVar11 + iVar5) = (ushort)*(byte *)(uVar8 + 0x11);
            *(int *)(uVar8 + 0x28) = *(int *)(uVar8 + 0x28) + 2;
            return;
          }
          if (uVar2 < 2) {
            *(undefined1 *)(iVar11 + iVar5) = 1;
            *(int *)(uVar8 + 0x28) = *(int *)(uVar8 + 0x28) + 1;
            return;
          }
          if (uVar2 - 2 < 2) {
            *(undefined4 *)(iVar11 + iVar5) = 1;
            *(int *)(uVar8 + 0x28) = *(int *)(uVar8 + 0x28) + 4;
            return;
          }
        }
        else {
          if (uVar2 < 2) {
            *(undefined1 *)(iVar11 + iVar5) = 2;
            iVar5 = *(int *)(uVar8 + 0x28) + 1;
            goto LAB_0c098c0a;
          }
          if (uVar2 - 2 < 2) {
            *(undefined4 *)(iVar11 + iVar5) = 2;
            iVar5 = *(int *)(uVar8 + 0x28) + 4;
            goto LAB_0c098c0a;
          }
        }
        uVar6 = 0x2cb96a90;
        *(undefined4 *)((int)puVar14 + -0x50) = 0x2cb36460;
        *(undefined4 *)((int)puVar14 + -0x4c) = 0x2cb96a90;
        *(uint *)((int)puVar14 + -0x48) = uVar2;
        func_0x0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
        func_0x0c0a8480();
LAB_0c098e3c:
        uVar2 = 0x2cb96a90;
        iVar5 = 0x196;
        iVar11 = 0x2cce0ee0;
        *(undefined4 *)((int)puVar14 + -0x50) = 0x2cb36460;
        *(undefined4 *)((int)puVar14 + -0x4c) = 0x2cb96a90;
        *(uint *)((int)puVar14 + -0x48) = uVar6;
        func_0x0c0a9fa0(3,0x2cb3641c);
        uVar15 = 0xc098e59;
        uVar17 = func_0x0c0a8480();
        fVar21 = (float)((ulonglong)uVar17 >> 0x20);
        fVar19 = (float)uVar17;
        *(undefined4 *)((int)puVar14 + -0x1c) = 0x2cb36460;
        uRam2cb364a4 = *(uint *)(iVar5 + 0x28);
        *(undefined4 *)(iVar11 + 0x40) = 0x2cb36460;
        uVar8 = 5;
        fVar20 = extraout_s2_00 * 0.5;
        fVar24 = extraout_s3_00 * 0.5;
        iVar5 = (uint)(fVar20 < fVar24) << 0x1f;
        *(undefined4 *)((int)puVar14 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar14 + -0x58) = (undefined1 *)((int)puVar14 + -0x4d);
        *(undefined4 *)((int)puVar14 + -0x5c) = 0x2cb96a90;
        *(uint *)((int)puVar14 + -0x60) = uVar6;
        *(undefined4 *)((int)puVar14 + -100) = 0x2cb36460;
        *(ulonglong *)((int)puVar14 + -0x94) = uVar23;
        *(undefined8 *)((int)puVar14 + -0x8c) = uVar16;
        *(undefined8 *)((int)puVar14 + -0x84) = uVar18;
        *(undefined8 *)((int)puVar14 + -0x7c) = unaff_d11;
        *(undefined8 *)((int)puVar14 + -0x74) = unaff_d12;
        *(undefined8 *)((int)puVar14 + -0x6c) = unaff_d13;
        if (-1 < iVar5) {
          uVar23 = (ulonglong)(uint)fVar24;
        }
        fVar22 = (float)uVar23;
        if (iVar5 < 0) {
          fVar22 = fVar20;
        }
        if (-1 < (int)((uint)(fVar22 < extraout_s4) << 0x1f)) {
          fVar22 = extraout_s4;
        }
        unaff_d8 = CONCAT44(extraout_s3_00,fVar22);
        unaff_d10 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),fVar19);
        unaff_d9 = CONCAT44(fVar21,extraout_s2_00);
        puVar13 = (undefined1 *)((int)puVar14 + -0x98);
        if (fVar22 <= 0.0) {
          func_0x0c098048();
          FUN_0c098214(extraout_s2_00 + fVar19,fVar21,5);
          FUN_0c098214(extraout_s2_00 + fVar19,extraout_s3_00 + fVar21,5);
          FUN_0c098214(fVar19,extraout_s3_00 + fVar21,5);
          FUN_0c09899c(5);
          return;
        }
        if ((-1 < (int)((uint)(ABS(fVar22 - fVar20) < 1.1920929e-07) << 0x1f)) ||
           (-1 < (int)((uint)(ABS(fVar22 - fVar24) < 1.1920929e-07) << 0x1f))) goto LAB_0c098eee;
        uVar16 = CONCAT44(fVar24 + fVar21,fVar20 + fVar19);
        uVar15 = 0xc0991bd;
        uVar7 = uVar8;
        puVar14 = (undefined4 *)((int)puVar14 + -0xa8);
        fVar19 = fVar22;
      } while( true );
    }
    *(undefined4 *)(iVar11 + iVar5) = 0;
    iVar5 = *(int *)(uVar8 + 0x28) + 4;
  }
  *(int *)(uVar8 + 0x28) = iVar5;
  *(undefined1 *)(uVar8 + 0x44) = 1;
  return;
LAB_0c098eee:
  uVar2 = (short)(ushort)bRam00000085 * 3 + iRam0000002d + 0x58;
  fVar24 = fVar22 + fVar19;
  fVar20 = fVar22 * 0.55191505;
  uVar16 = CONCAT44(fVar20,fVar19);
  uVar7 = (short)(ushort)bRam00000085 * 3;
  iVar5 = iRam00000031;
  iVar11 = iRam0000007d;
  if (uRam00000081 < uVar2) {
    if (uVar7 < 0x80) {
      uVar7 = 0x80;
    }
    uVar8 = uVar7 * 3 >> 1;
    do {
      uVar6 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar7, uVar2 <= uVar7 ||
          (uVar6 = uVar8, uRam00000081 = uVar8, uVar2 <= uVar8)))) break;
      uRam00000081 = uVar6 * 3 >> 1;
    } while (uVar6 * 3 >> 1 < uVar2);
    iVar11 = func_0x0c0adaa8();
    iVar5 = (iVar11 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      func_0x0c0ada18(iVar5,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      func_0x0c0adae4();
    }
  }
  iRam0000007d = iVar11;
  iRam00000031 = iVar5;
  uVar2 = (uint)bRam00000016;
  if (uVar2 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 2;
    iRam0000002d = iRam0000002d + 2;
LAB_0c098f84:
    fVar25 = fVar24;
    fVar26 = fVar21;
    if (cRam00000086 != '\0') {
      fVar25 = fVar21 * fRam00000051 + fVar24 * fRam0000004d + fRam00000055;
      fVar26 = fVar21 * fRam0000005d + fVar24 * fRam00000059 + fRam00000061;
    }
    uVar7 = (uint)bRam00000016;
    pfVar12 = (float *)(iRam00000031 + iRam0000002d);
    switch(uVar7) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar25;
      *(char *)((int)pfVar12 + 1) = (char)(int)fVar26;
      iRam0000002d = iRam0000002d + 2;
      break;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar25;
      *(short *)((int)pfVar12 + 2) = (short)(int)fVar26;
      iRam0000002d = iRam0000002d + 4;
      break;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar25;
      pfVar12[1] = (float)(int)fVar26;
      iRam0000002d = iRam0000002d + 8;
      break;
    case 3:
      *pfVar12 = fVar25;
      pfVar12[1] = fVar26;
      iRam0000002d = iRam0000002d + 8;
      break;
    default:
      goto LAB_0c09925e;
    }
    fVar27 = extraout_s2_00 + fVar19;
    unaff_d9 = CONCAT44(fVar21,fVar27);
    fVar28 = fVar27 - fVar22;
    FUN_0c098214(fVar28,fVar21,5);
    func_0x0c098660(5);
    fVar26 = extraout_s3_00 + fVar21;
    fVar25 = fVar26 - fVar22;
    unaff_d8 = CONCAT44(fVar26,fVar25);
    FUN_0c098214(fVar27,fVar25,5);
    func_0x0c098660(fVar27,fVar25 + fVar20,fVar28 + fVar20,fVar26,fVar28,fVar26,5);
    FUN_0c098214(fVar24,fVar26,5);
    fVar27 = fVar24 - fVar20;
    uVar16 = CONCAT44(fVar27,fVar19);
    func_0x0c098660(fVar27,fVar26,fVar19,fVar25 + fVar20,fVar19,fVar25,5);
    FUN_0c098214(fVar19,fVar22 + fVar21,5);
    func_0x0c098660(fVar19,(fVar22 + fVar21) - fVar20,fVar27,fVar21,fVar24,fVar21,5);
    uVar7 = (uint)bRam00000085;
    uVar2 = iRam0000002d + 0x58 + uVar7;
    iVar5 = iRam00000031;
    iVar11 = iRam0000007d;
    if (uRam00000081 < uVar2) {
      if (uVar7 < 0x80) {
        uVar7 = 0x80;
      }
      uVar8 = uVar7 * 3 >> 1;
      do {
        uVar6 = uRam00000081;
        if ((uRam00000081 == 0) &&
           ((uRam00000081 = uVar7, uVar2 <= uVar7 ||
            (uVar6 = uVar8, uRam00000081 = uVar8, uVar2 <= uVar8)))) break;
        uRam00000081 = uVar6 * 3 >> 1;
      } while (uVar6 * 3 >> 1 < uVar2);
      iVar11 = func_0x0c0adaa8();
      iVar5 = (iVar11 + 0x3fU & 0xffffffc0) + 8;
      if (iRam00000031 != 0) {
        func_0x0c0ada18(iVar5,iRam00000031,iRam0000002d);
      }
      if (iRam0000007d != 0) {
        func_0x0c0adae4();
      }
    }
    iRam0000007d = iVar11;
    iRam00000031 = iVar5;
    uVar2 = (uint)bRam00000016;
    if (uVar2 == 1) {
      *(ushort *)(iRam00000031 + iRam0000002d) = (ushort)bRam00000016;
      iRam0000002d = iRam0000002d + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 1;
      iRam0000002d = iRam0000002d + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 1;
      iRam0000002d = iRam0000002d + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 2;
      iRam0000002d = iRam0000002d + 1;
      goto LAB_0c098f84;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 2;
      iRam0000002d = iRam0000002d + 4;
      goto LAB_0c098f84;
    }
  }
  uVar7 = 0x2cb96a90;
  *(undefined4 *)((int)puVar14 + -0xa8) = 0x2cb36460;
  *(undefined4 *)((int)puVar14 + -0xa4) = 0x2cb96a90;
  *(uint *)((int)puVar14 + -0xa0) = uVar2;
  func_0x0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
  func_0x0c0a8480();
LAB_0c09925e:
  iVar5 = 0x196;
  iVar11 = 0x2cce0ee0;
  *(undefined4 *)((int)puVar14 + -0xa8) = 0x2cb36460;
  *(undefined4 *)((int)puVar14 + -0xa4) = 0x2cb96a90;
  *(uint *)((int)puVar14 + -0xa0) = uVar7;
  func_0x0c0a9fa0(3,0x2cb3641c);
  uVar15 = 0xc09927b;
  uVar18 = func_0x0c0a8480();
  fVar22 = (float)((ulonglong)uVar18 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(iVar11 + 0x40) = 0x2cb36460;
  fVar21 = extraout_s3_01 - fVar22;
  fVar19 = extraout_s2_01 - (float)uVar18;
  fVar20 = -((extraout_s4_00 - extraout_s2_01) * fVar21) + fVar19 * (extraout_s5 - extraout_s3_01);
  *(undefined4 *)((int)puVar14 + -0xac) = uVar15;
  *(undefined1 **)((int)puVar14 + -0xb0) = puVar13;
  *(undefined4 *)((int)puVar14 + -0xb4) = 0x2cb96a90;
  *(uint *)((int)puVar14 + -0xb8) = uVar7;
  *(undefined4 *)((int)puVar14 + -0xbc) = 0x2cb36460;
  *(undefined8 *)((int)puVar14 + -0xd4) = unaff_d8;
  *(undefined8 *)((int)puVar14 + -0xcc) = unaff_d9;
  *(undefined8 *)((int)puVar14 + -0xc4) = uVar16;
  if ((int)((uint)(ABS(fVar20) < 1.1920929e-07) << 0x1f) < 0) {
    fVar20 = 0.0;
  }
  else {
    bVar1 = fVar20 < 0.0 == NAN(fVar20);
    fVar20 = (float)((uint)(fVar20 != 0.0 && bVar1) * 0x3f0d4a4e +
                    (uint)(fVar20 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  uVar2 = (short)(ushort)bRam00000085 * 7 + iRam0000002d + 0x58;
  fVar21 = (float)uVar18 + -fVar21 * fVar20;
  fVar22 = fVar22 + fVar19 * fVar20;
  fVar24 = extraout_s4_00 + -(extraout_s5 - extraout_s3_01) * fVar20;
  fVar19 = extraout_s5 + (extraout_s4_00 - extraout_s2_01) * fVar20;
  uVar7 = (short)(ushort)bRam00000085 * 7;
  iVar5 = iRam00000031;
  iVar11 = iRam0000007d;
  if (uRam00000081 < uVar2) {
    if (uVar7 < 0x80) {
      uVar7 = 0x80;
    }
    uVar8 = uVar7 * 3 >> 1;
    do {
      uVar6 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar7, uVar2 <= uVar7 ||
          (uVar6 = uVar8, uRam00000081 = uVar8, uVar2 <= uVar8)))) break;
      uRam00000081 = uVar6 * 3 >> 1;
    } while (uVar6 * 3 >> 1 < uVar2);
    iVar11 = func_0x0c0adaa8();
    iVar5 = (iVar11 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      func_0x0c0ada18(iVar5,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      func_0x0c0adae4();
    }
  }
  iRam0000007d = iVar11;
  iRam00000031 = iVar5;
  uVar2 = (uint)bRam00000016;
  if (uVar2 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 2;
  }
  else if (uVar2 < 2) {
    *(undefined1 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 1;
  }
  else {
    if (1 < uVar2 - 2) {
      uVar15 = 0x16f;
      uVar10 = 0x2cce0f00;
      *(uint *)((int)puVar14 + -0xe0) = uVar2;
      goto LAB_0c0995e6;
    }
    *(undefined4 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 4;
  }
  if (cRam00000086 != '\0') {
    fVar20 = fVar22 * fRam00000051;
    fVar22 = fVar22 * fRam0000005d + fVar21 * fRam00000059 + fRam00000061;
    fVar21 = fVar20 + fVar21 * fRam0000004d + fRam00000055;
  }
  uVar2 = (uint)bRam00000016;
  pfVar12 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar2) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar21;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar22;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar21;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar22;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar21;
    pfVar12[1] = (float)(int)fVar22;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar12 = fVar21;
    pfVar12[1] = fVar22;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto LAB_0c0995f4;
  }
  if (cRam00000086 != '\0') {
    fVar22 = fVar19 * fRam00000051;
    fVar19 = fVar19 * fRam0000005d + fVar24 * fRam00000059 + fRam00000061;
    fVar24 = fVar22 + fVar24 * fRam0000004d + fRam00000055;
  }
  uVar2 = (uint)bRam00000016;
  pfVar12 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar2) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar24;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar19;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar24;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar19;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar24;
    pfVar12[1] = (float)(int)fVar19;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar12 = fVar24;
    pfVar12[1] = fVar19;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto code_r0x0c099610;
  }
  fVar22 = extraout_s4_00;
  fVar19 = extraout_s5;
  if (cRam00000086 != '\0') {
    fVar19 = extraout_s5 * fRam0000005d + extraout_s4_00 * fRam00000059 + fRam00000061;
    fVar22 = extraout_s5 * fRam00000051 + extraout_s4_00 * fRam0000004d + fRam00000055;
  }
  uVar2 = (uint)bRam00000016;
  pfVar12 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar2) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar22;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar19;
    iRam0000002d = iRam0000002d + 2;
    return;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar22;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar19;
    iRam0000002d = iRam0000002d + 4;
    return;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar22;
    pfVar12[1] = (float)(int)fVar19;
    iRam0000002d = iRam0000002d + 8;
    return;
  case 3:
    *pfVar12 = fVar22;
    pfVar12[1] = fVar19;
    iRam0000002d = iRam0000002d + 8;
    return;
  }
LAB_0c0995f4:
  do {
    *(undefined4 *)((int)puVar14 + -0xe8) = 0x2cb36460;
    *(undefined4 *)((int)puVar14 + -0xe4) = 0x2cb96a90;
    *(uint *)((int)puVar14 + -0xe0) = uVar2;
    func_0x0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0);
    func_0x0c0a8480();
    uVar2 = extraout_r1;
code_r0x0c099610:
    uVar15 = 0x196;
    uVar10 = 0x2cce0ee0;
    *(uint *)((int)puVar14 + -0xe0) = uVar2;
LAB_0c0995e6:
    uVar2 = 0x2cb96a90;
    *(undefined4 *)((int)puVar14 + -0xe8) = 0x2cb36460;
    *(undefined4 *)((int)puVar14 + -0xe4) = 0x2cb96a90;
    func_0x0c0a9fa0(3,0x2cb3641c,uVar15,uVar10);
    func_0x0c0a8480();
  } while( true );
}


