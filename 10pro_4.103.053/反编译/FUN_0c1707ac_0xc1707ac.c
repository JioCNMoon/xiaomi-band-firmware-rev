// FUN_0c1707ac @ 0xc1707ac  (thumb)

void FUN_0c1707ac(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iStack_64;
  int aiStack_48 [7];
  
  iVar7 = param_1 + -7;
  fVar22 = (float)FixedToFP(param_2,0x20,0x20,1,0,0);
  aiStack_48[2] = iVar7;
  aiStack_48[5] = iVar7;
  fVar22 = fVar22 * fVar22;
  aiStack_48[3] = 0;
  aiStack_48[4] = 0;
  aiStack_48[0] = 0;
  aiStack_48[1] = 0;
  uVar14 = (uint)*(ushort *)(param_5 + 8);
  if (param_1 < 1) {
LAB_0c170976:
    iVar7 = param_2 * 7;
    fVar22 = (float)(longlong)(param_2 * 5) * 0.5;
    fVar18 = (float)(longlong)(param_2 * 3) * 0.5;
    fVar19 = (float)(longlong)(iVar7 + -1) * 0.5;
    fVar20 = (float)(longlong)iVar7 * 0.5 * (float)(longlong)iVar7 * 0.5;
    fVar18 = fVar18 * fVar18;
    if (0 < iVar7) {
      piVar9 = aiStack_48;
      do {
        uVar16 = *piVar9 * param_2 + param_4;
        iVar4 = piVar9[1] * param_2 + param_4;
        lVar1 = (longlong)iVar4;
        iVar8 = iVar4 + iVar7;
        iVar3 = iVar4 * uVar14;
        do {
          while ((iVar4 < 0 || (uVar10 = uVar16, (int)(uint)*(ushort *)(param_5 + 6) <= iVar4))) {
            iVar4 = iVar4 + 1;
            iVar3 = iVar3 + uVar14;
            if (iVar4 == iVar8) goto LAB_0c170aa2;
          }
          do {
            while (((int)uVar10 < 0 ||
                   (iVar13 = iVar3 + ((int)uVar10 >> 3),
                   (int)(uint)*(ushort *)(param_5 + 4) <= (int)uVar10))) {
LAB_0c170a48:
              uVar10 = uVar10 + 1;
              if (uVar16 + iVar7 == uVar10) goto LAB_0c170a96;
            }
            fVar21 = (float)(longlong)iVar4 - ((float)lVar1 + fVar19);
            fVar17 = (float)(longlong)(int)uVar10 - ((float)(longlong)(int)uVar16 + fVar19);
            fVar17 = fVar21 * fVar21 + fVar17 * fVar17;
            if (((fVar20 < fVar17 == (NAN(fVar20) || NAN(fVar17))) &&
                ((int)((uint)(fVar22 * fVar22 < fVar17) << 0x1f) < 0)) ||
               (fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17)))) {
              *(byte *)(param_6 + iVar13) = (byte)(1 << (~uVar10 & 7)) | *(byte *)(param_6 + iVar13)
              ;
              goto LAB_0c170a48;
            }
            uVar10 = uVar10 + 1;
          } while (uVar16 + iVar7 != uVar10);
LAB_0c170a96:
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + uVar14;
        } while (iVar4 != iVar8);
LAB_0c170aa2:
        piVar9 = piVar9 + 2;
      } while (piVar9 != aiStack_48 + 6);
    }
    return;
  }
  iVar3 = param_1 + -1;
  iVar4 = iVar3;
  if (5 < iVar3) {
    iVar4 = 6;
  }
  uVar10 = param_2 + param_4;
  iVar8 = 0;
  iStack_64 = param_4 * uVar14;
  uVar16 = uVar10;
LAB_0c17081c:
  uVar11 = uVar16 - param_2;
  iVar13 = 0;
  uVar15 = uVar10;
  do {
    if (6 < iVar8) goto LAB_0c170836;
    iVar13 = iVar13 + 1;
    uVar15 = uVar15 + param_2;
  } while (iVar13 <= iVar4);
  goto LAB_0c170866;
LAB_0c170836:
  if ((iVar7 <= iVar13) || (iVar7 <= iVar8)) {
    if (iVar3 < iVar8) {
      iVar2 = func_0x0c195f34(param_3,iVar13,iVar8);
      goto joined_r0x0c170852;
    }
    if (iVar13 + 1 == 7) goto LAB_0c170860;
    uVar15 = uVar15 + param_2;
    iVar13 = iVar13 + 1;
    goto LAB_0c170836;
  }
  iVar2 = func_0x0c195f34(param_3,iVar13,iVar8);
joined_r0x0c170852:
  if (iVar2 != 0) {
    iVar2 = iStack_64;
    uVar6 = uVar11;
    if (0 < param_2) {
      do {
        while (((int)uVar6 < 0 ||
               (uVar12 = uVar15 - param_2, (int)(uint)*(ushort *)(param_5 + 6) <= (int)uVar6))) {
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + uVar14;
          if (uVar6 == uVar16) goto joined_r0x0c170b90;
        }
        do {
          if ((-1 < (int)uVar12) &&
             (((int)uVar12 < (int)(uint)*(ushort *)(param_5 + 4) &&
              (fVar20 = (float)(longlong)(int)uVar6 -
                        ((float)(longlong)(int)uVar11 + (float)(longlong)(param_2 + -1) * 0.5),
              fVar18 = (float)(longlong)(int)uVar12 -
                       ((float)(longlong)(int)(uVar15 - param_2) +
                       (float)(longlong)(param_2 + -1) * 0.5), iVar5 = iVar2 + ((int)uVar12 >> 3),
              fVar20 * fVar20 + fVar18 * fVar18 <= fVar22)))) {
            *(byte *)(param_6 + iVar5) = (byte)(1 << (~uVar12 & 7)) | *(byte *)(param_6 + iVar5);
          }
          uVar12 = uVar12 + 1;
        } while (uVar15 != uVar12);
        uVar6 = uVar6 + 1;
        iVar2 = iVar2 + uVar14;
      } while (uVar6 != uVar16);
    }
  }
joined_r0x0c170b90:
  if (iVar13 + 1 <= iVar4) {
    uVar15 = uVar15 + param_2;
    iVar13 = iVar13 + 1;
    goto LAB_0c170836;
  }
LAB_0c170860:
  iVar13 = iVar13 + 1;
LAB_0c170866:
  if (iVar13 < param_1) {
    uVar15 = param_2 * iVar13 + uVar10;
    do {
      while ((((iVar7 <= iVar13 && (iVar13 <= iVar3)) && (iVar8 < 7)) ||
             (iVar2 = func_0x0c195f34(param_3,iVar13,iVar8), iVar2 == 0))) {
LAB_0c170876:
        iVar13 = iVar13 + 1;
        uVar15 = uVar15 + param_2;
        if (param_1 == iVar13) goto LAB_0c170960;
      }
      iVar2 = iStack_64;
      uVar6 = uVar11;
      if (param_2 < 1) goto LAB_0c170876;
      do {
        while (((int)uVar6 < 0 ||
               (uVar12 = uVar15 - param_2, (int)(uint)*(ushort *)(param_5 + 6) <= (int)uVar6))) {
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + uVar14;
          if (uVar6 == uVar16) goto LAB_0c170952;
        }
        do {
          if ((-1 < (int)uVar12) &&
             (((int)uVar12 < (int)(uint)*(ushort *)(param_5 + 4) &&
              (fVar20 = (float)(longlong)(int)uVar6 -
                        ((float)(longlong)(int)uVar11 + (float)(longlong)(param_2 + -1) * 0.5),
              fVar18 = (float)(longlong)(int)uVar12 -
                       ((float)(longlong)(int)(uVar15 - param_2) +
                       (float)(longlong)(param_2 + -1) * 0.5),
              fVar18 = fVar20 * fVar20 + fVar18 * fVar18, iVar5 = iVar2 + ((int)uVar12 >> 3),
              fVar22 < fVar18 == (NAN(fVar22) || NAN(fVar18)))))) {
            *(byte *)(param_6 + iVar5) = (byte)(1 << (~uVar12 & 7)) | *(byte *)(param_6 + iVar5);
          }
          uVar12 = uVar12 + 1;
        } while (uVar15 != uVar12);
        uVar6 = uVar6 + 1;
        iVar2 = iVar2 + uVar14;
      } while (uVar6 != uVar16);
LAB_0c170952:
      iVar13 = iVar13 + 1;
      uVar15 = uVar15 + param_2;
    } while (param_1 != iVar13);
  }
LAB_0c170960:
  iVar8 = iVar8 + 1;
  iStack_64 = iStack_64 + param_2 * uVar14;
  uVar16 = uVar16 + param_2;
  if (param_1 == iVar8) goto LAB_0c170976;
  goto LAB_0c17081c;
}


