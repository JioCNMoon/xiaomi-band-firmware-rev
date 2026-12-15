// FUN_0c83f1f4 @ 0xc83f1f4  (thumb)

undefined4 FUN_0c83f1f4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  short *psVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  float fVar23;
  undefined8 uVar24;
  int iStack_8c;
  undefined8 uStack_88;
  ushort auStack_7c [6];
  undefined2 auStack_70 [6];
  undefined1 auStack_64 [20];
  byte bStack_50;
  byte bStack_4e;
  
  func_0x0c596e18(0x20115dd8,0,0x198);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4ae0,0x2ccbb310,0x2cdeef04);
    return 0;
  }
  iVar5 = FUN_0c83d26c(param_1);
  if (iVar5 == 0) {
    return 0;
  }
  uVar17 = (uint)*(ushort *)(param_1 + 0x3da);
  uStack_88 = FUN_0ca4fa14(0);
  iVar6 = FUN_0ca52f6c(&uStack_88);
  iVar13 = *(int *)(iVar5 + 0x18);
  iVar14 = *(int *)(iVar6 + 8);
  if ((*(int *)(iVar6 + 0xc) == *(int *)(iVar5 + 0x1c)) && (iVar14 == iVar13)) {
    bVar22 = true;
    uVar17 = uVar17 + 1;
LAB_0c83e1c0:
    iVar14 = iVar14 - iVar13;
  }
  else {
    if (iVar13 <= iVar14) {
      bVar22 = false;
      goto LAB_0c83e1c0;
    }
    bVar22 = false;
    iVar14 = (iVar14 + 0x18) - iVar13;
  }
  if (iVar14 < 1) {
    iVar14 = 1;
  }
  iVar5 = iVar14 + -1;
  iStack_8c = uVar17 - iVar5;
  if (iStack_8c < 0x1a) {
    if (iStack_8c < 1) {
      FUN_0ca4ef40(3,0,0x2ccb4af4,0x2ccbb310,0x2cdeef04,iStack_8c);
      return 0;
    }
    cRam20115f68 = (char)iStack_8c;
  }
  else {
    cRam20115f68 = 0x19;
    iStack_8c = 0x19;
  }
  uVar1 = *(ushort *)(param_1 + 0x3da);
  uVar17 = (uint)uVar1;
  uVar3 = uVar1;
  if (uVar17 == 0) {
LAB_0c83e066:
    uRam20115f6c = uVar3;
    uRam20115f6a = uVar1;
    FUN_0c83d350(auStack_7c,param_1);
    if ((short)auStack_7c[0] < (short)uRam20115f6a) {
      uRam20115f6a = auStack_7c[0];
    }
    if ((short)uRam20115f6c < (short)auStack_7c[0]) {
      uRam20115f6c = auStack_7c[0];
      FUN_0c8387e8(param_1,auStack_64);
      goto LAB_0c83e098;
    }
  }
  else {
    iVar6 = (int)*(short *)(param_1 + 0x3f6);
    if (((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) ||
       (pcVar10 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar10 == (code *)0x0)) {
LAB_0c83e402:
      fVar23 = ((float)(longlong)iVar6 * 9.0) / 5.0 + 32.0;
      uVar24 = FUN_0ca9d35c(fVar23);
      uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
        FUN_0ca9d09c((int)uVar24,uVar7,0,0x3fe00000);
        sVar4 = FUN_0ca9d96c();
        iVar6 = (int)sVar4;
      }
      else {
        FUN_0ca9d0a0((int)uVar24,uVar7,0,0x3fe00000);
        sVar4 = FUN_0ca9d96c();
        iVar6 = (int)sVar4;
      }
    }
    else {
      iVar20 = (*pcVar10)();
      if (*(char *)(iVar20 + 8) != '\0') goto LAB_0c83e402;
    }
    iVar20 = iVar6;
    if (uVar17 == 1) {
      uVar2 = *(ushort *)(param_1 + 0x3da);
    }
    else {
      uVar12 = 1;
      iVar21 = param_1;
LAB_0c83e458:
      do {
        iVar9 = iRam20115f70;
        iVar16 = (int)*(short *)(iVar21 + 0x426);
        if (((iRam20115f70 != 0) && (*(int *)(iRam20115f70 + 4) != 0)) &&
           (pcVar10 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar10 != (code *)0x0)) {
          iVar8 = (*pcVar10)();
          if (*(char *)(iVar8 + 8) == '\0') {
            if (iVar6 < iVar16) {
              iVar6 = iVar16;
            }
            if (iVar16 <= iVar20) {
              iVar20 = iVar16;
            }
            uVar12 = uVar12 + 1 & 0xffff;
            iVar6 = (int)(short)iVar6;
            if (uVar17 == uVar12) goto LAB_0c83e58c;
            iVar21 = iVar21 + 0x30;
            goto LAB_0c83e458;
          }
        }
        fVar23 = ((float)(longlong)iVar16 * 9.0) / 5.0 + 32.0;
        uVar24 = FUN_0ca9d35c(fVar23);
        uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
        if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
          FUN_0ca9d09c((int)uVar24,uVar7,0,0x3fe00000);
          sVar4 = FUN_0ca9d96c();
        }
        else {
          FUN_0ca9d0a0((int)uVar24,uVar7,0,0x3fe00000);
          sVar4 = FUN_0ca9d96c();
        }
        iVar16 = (int)sVar4;
        if (iVar6 < iVar16) {
          iVar6 = iVar16;
        }
        uVar12 = uVar12 + 1 & 0xffff;
        if (iVar16 <= iVar20) {
          iVar20 = iVar16;
        }
        iVar6 = (int)(short)iVar6;
        if (uVar17 == uVar12) goto LAB_0c83e58c;
        iVar21 = iVar21 + 0x30;
      } while (iVar9 != 0);
      iVar21 = param_1 + uVar12 * 0x30;
      do {
        while( true ) {
          fVar23 = ((float)(longlong)(int)*(short *)(iVar21 + 0x3f6) * 9.0) / 5.0 + 32.0;
          uVar24 = FUN_0ca9d35c(fVar23);
          if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) break;
          FUN_0ca9d0a0();
          sVar4 = FUN_0ca9d96c();
          iVar9 = (int)sVar4;
          if (iVar6 < iVar9) {
            iVar6 = iVar9;
          }
          uVar12 = uVar12 + 1 & 0xffff;
          if (iVar9 <= iVar20) {
            iVar20 = iVar9;
          }
          iVar21 = iVar21 + 0x30;
          iVar6 = (int)(short)iVar6;
          if (uVar17 <= uVar12) goto LAB_0c83e58c;
        }
        FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
        sVar4 = FUN_0ca9d96c();
        iVar9 = (int)sVar4;
        if (iVar6 < iVar9) {
          iVar6 = iVar9;
        }
        uVar12 = uVar12 + 1 & 0xffff;
        if (iVar9 <= iVar20) {
          iVar20 = iVar9;
        }
        iVar21 = iVar21 + 0x30;
        iVar6 = (int)(short)iVar6;
      } while (uVar12 < uVar17);
LAB_0c83e58c:
      uVar2 = *(ushort *)(param_1 + 0x3da);
    }
    uRam20115f6a = (ushort)iVar20;
    uRam20115f6c = (ushort)iVar6;
    uVar1 = uRam20115f6a;
    uVar3 = uRam20115f6c;
    if ((int)(uint)uVar2 < iStack_8c) goto LAB_0c83e066;
  }
  FUN_0c8387e8(param_1,auStack_64);
LAB_0c83e098:
  if (bVar22) {
    psVar18 = (short *)0x20115dd8;
    iVar6 = 0;
    uRam20115de0 = 1;
    FUN_0c83d350(auStack_70,param_1);
    uRam20115dd8 = auStack_70[0];
    uRam20115dde = *(undefined2 *)(param_1 + 0xcc);
    uRam20115dda = 0;
    uRam20115ddc = *(undefined2 *)(param_1 + 0xd2);
    uVar17 = FUN_0c83cf70();
    bVar22 = uVar17 < 8;
LAB_0c83e24a:
    iVar14 = iRam20115f70;
    *(bool *)((int)psVar18 + 9) = bVar22;
    if (iVar14 == 0) goto LAB_0c83e346;
LAB_0c83e256:
    if (*(int *)(iVar14 + 4) == 0) goto LAB_0c83e346;
    iVar14 = (**(code **)(*(int *)(iVar14 + 4) + 0x40))();
    if (iVar14 == 0) goto LAB_0c83e346;
    uVar7 = FUN_0c83ce1c(psVar18[3],bVar22);
    psVar19 = psVar18;
    do {
      iVar6 = iVar6 + 1;
      *(undefined4 *)(psVar19 + 6) = uVar7;
      iVar14 = iRam20115f70;
      psVar18 = psVar19 + 8;
      if (iStack_8c == iVar6) {
        return 0x20115dd8;
      }
      *(undefined1 *)(psVar19 + 0xc) = 0;
      sVar4 = *(short *)(param_1 + iVar5 * 0x30 + 0x3f6);
      if (((iVar14 == 0) || (iVar14 = *(int *)(iVar14 + 4), iVar14 == 0)) ||
         (pcVar10 = *(code **)(iVar14 + 0x34), pcVar10 == (code *)0x0)) {
LAB_0c83e2a8:
        fVar23 = ((float)(longlong)(int)sVar4 * 9.0) / 5.0 + 32.0;
        uVar24 = FUN_0ca9d35c(fVar23);
        uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
        if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
          FUN_0ca9d09c((int)uVar24,uVar7,0,0x3fe00000);
          sVar4 = FUN_0ca9d96c();
        }
        else {
          FUN_0ca9d0a0((int)uVar24,uVar7,0,0x3fe00000);
          sVar4 = FUN_0ca9d96c();
        }
      }
      else {
        iVar14 = (*pcVar10)();
        if (*(char *)(iVar14 + 8) != '\0') goto LAB_0c83e2a8;
      }
      *psVar18 = sVar4;
      iVar20 = param_1 + iVar5 * 0x30;
      sVar4 = *(short *)(iVar20 + 0x3f2);
      iVar14 = iVar5 + iVar13;
      psVar19[0xb] = sVar4;
      iVar5 = iVar5 + 1;
      psVar19[10] = *(short *)(iVar20 + 0x3f8);
      uVar11 = (iVar14 + 1) % 0x18;
      uVar17 = uVar11 & 0xffff;
      uVar15 = (uint)bStack_50;
      uVar12 = (uint)bStack_4e;
      psVar19[9] = (short)uVar11;
      iVar14 = iRam20115f70;
      if (0x18 < iVar5) goto LAB_0c83e39a;
      if (uVar15 < uVar12) {
        if (uVar17 < uVar15) {
          bVar22 = false;
        }
        else {
          bVar22 = uVar17 < uVar12;
        }
        goto LAB_0c83e24a;
      }
      bVar22 = uVar17 - 5 < 0xf;
      *(bool *)((int)psVar19 + 0x19) = bVar22;
      if (iVar14 != 0) goto LAB_0c83e256;
LAB_0c83e346:
      uVar17 = FUN_0c83cf70();
      uVar7 = FUN_0c83ce1c(99,uVar17 < 8);
      psVar19 = psVar18;
    } while( true );
  }
  psVar18 = (short *)0x20115dd8;
  param_1 = param_1 + iVar14 * 0x30;
  iVar6 = 0;
  do {
    iVar5 = iRam20115f70;
    *(undefined1 *)(psVar18 + 4) = 0;
    sVar4 = *(short *)(param_1 + 0x3c6);
    if (((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 4), iVar5 == 0)) ||
       (pcVar10 = *(code **)(iVar5 + 0x34), pcVar10 == (code *)0x0)) {
LAB_0c83e0fe:
      fVar23 = ((float)(longlong)(int)sVar4 * 9.0) / 5.0 + 32.0;
      uVar24 = FUN_0ca9d35c(fVar23);
      if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
        FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
        sVar4 = FUN_0ca9d96c();
      }
      else {
        FUN_0ca9d0a0();
        sVar4 = FUN_0ca9d96c();
      }
    }
    else {
      iVar5 = (*pcVar10)();
      if (*(char *)(iVar5 + 8) != '\0') goto LAB_0c83e0fe;
    }
    *psVar18 = sVar4;
    sVar4 = *(short *)(param_1 + 0x3c2);
    psVar18[3] = sVar4;
    uVar11 = (iVar13 + iVar14 + iVar6) % 0x18;
    uVar17 = uVar11 & 0xffff;
    psVar18[2] = *(short *)(param_1 + 0x3c8);
    uVar12 = (uint)bStack_4e;
    uVar15 = (uint)bStack_50;
    psVar18[1] = (short)uVar11;
    iVar5 = iRam20115f70;
    if (0x18 < (uint)(iVar14 + iVar6)) {
LAB_0c83e39a:
      cRam20115f68 = (char)iVar6 + '\x01';
      if (uVar15 < uVar12) {
        if (uVar17 < uVar15) {
          bVar22 = false;
        }
        else {
          bVar22 = uVar17 < uVar12;
        }
      }
      else if (uVar17 - 5 < 0xf) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
      }
      uVar7 = FUN_0c83ce1c(sVar4,bVar22);
      *(undefined4 *)(iVar6 * 0x10 + 0x20115de4) = uVar7;
      return 0x20115dd8;
    }
    if (uVar15 < uVar12) {
      if (uVar17 < uVar15) {
        bVar22 = false;
      }
      else {
        bVar22 = uVar17 < uVar12;
      }
    }
    else if (uVar17 - 5 < 0xf) {
      bVar22 = true;
    }
    else {
      bVar22 = false;
    }
    *(bool *)((int)psVar18 + 9) = bVar22;
    if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 4), iVar5 == 0)) {
LAB_0c83e1a6:
      uVar17 = FUN_0c83cf70();
      uVar7 = FUN_0c83ce1c(99,uVar17 < 8);
    }
    else {
      iVar5 = (**(code **)(iVar5 + 0x40))();
      if (iVar5 == 0) goto LAB_0c83e1a6;
      uVar7 = FUN_0c83ce1c(psVar18[3],bVar22);
    }
    iVar6 = iVar6 + 1;
    *(undefined4 *)(psVar18 + 6) = uVar7;
    param_1 = param_1 + 0x30;
    psVar18 = psVar18 + 8;
    if (iStack_8c == iVar6) {
      return 0x20115dd8;
    }
  } while( true );
}


