// FUN_0c48f730 @ 0xc48f730  (thumb)

uint FUN_0c48f730(float *param_1,float *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  uint uVar23;
  int iStack_198;
  int iStack_18c;
  int iStack_184;
  int aiStack_17c [21];
  float afStack_128 [20];
  float afStack_d8 [19];
  float afStack_8c [22];
  
  iVar16 = param_4 + -1;
  iVar15 = *(int *)(param_5 * 4 + 0x2c79f694);
  if (param_3 + 4 < 0 == SCARRY4(param_3,4)) {
    iStack_198 = param_3 + -3;
    if (iStack_198 < 0) {
      iStack_198 = param_3 + 4;
    }
    iStack_198 = iStack_198 >> 3;
    iStack_184 = (iStack_198 + 1) * 8;
  }
  else {
    iStack_184 = 8;
    iStack_198 = 0;
  }
  iStack_18c = param_3 - iStack_184;
  iVar12 = iStack_198 - iVar16;
  if (-1 < iVar15 + iVar16) {
    pfVar3 = afStack_128;
    iVar4 = iVar15 + iVar16 + 1 + iVar12;
    do {
      fVar20 = 0.0;
      if (-1 < iVar12) {
        fVar20 = (float)(longlong)*(int *)(param_6 + iVar12 * 4);
      }
      iVar12 = iVar12 + 1;
      *pfVar3 = fVar20;
      pfVar3 = pfVar3 + 1;
    } while (iVar12 != iVar4);
  }
  if (-1 < iVar15) {
    pfVar3 = afStack_8c;
    pfVar6 = afStack_128 + param_4;
    iVar12 = iVar16;
    do {
      pfVar3 = pfVar3 + 1;
      fVar20 = 0.0;
      pfVar7 = pfVar6;
      pfVar14 = param_1;
      if (-1 < iVar16) {
        do {
          pfVar13 = pfVar14 + 1;
          fVar20 = fVar20 + *pfVar14 * pfVar7[-1];
          pfVar7 = pfVar7 + -1;
          pfVar14 = pfVar13;
        } while (pfVar13 != param_1 + param_4);
      }
      iVar12 = iVar12 + 1;
      pfVar6 = pfVar6 + 1;
      *pfVar3 = fVar20;
    } while (iVar12 != iVar15 + param_4);
  }
  piVar1 = aiStack_17c + 1;
  pfVar3 = afStack_8c + 1;
  uVar22 = 0x4380000000000000;
  iVar12 = iVar15;
  do {
    fVar20 = afStack_8c[iVar12 + 1];
    fVar21 = (float)((ulonglong)uVar22 >> 0x20);
    if (0 < iVar12) {
      pfVar6 = pfVar3 + iVar12;
      piVar10 = piVar1;
      do {
        pfVar6 = pfVar6 + -1;
        fVar19 = fVar20 + -(float)(longlong)(int)(fVar20 * 0.00390625) * fVar21;
        fVar20 = (float)(longlong)(int)(fVar20 * 0.00390625) + *pfVar6;
        *piVar10 = (int)fVar19;
        piVar10 = piVar10 + 1;
      } while (pfVar6 != pfVar3);
    }
    fVar20 = (float)FUN_0c48da48();
    fVar19 = (float)FUN_0c488240(fVar20 * 0.125);
    fVar20 = fVar20 + -fVar19 * 8.0;
    uVar23 = (uint)fVar20;
    fVar20 = fVar20 - (float)(longlong)(int)uVar23;
    uVar22 = CONCAT44(fVar21,fVar20);
    if (iStack_18c < 1) {
      if (iStack_18c == 0) {
        iVar4 = piVar1[iVar12 + -1] >> 7;
        if (0 < iVar4) goto LAB_0c48f97c;
      }
      else if (fVar20 < 0.5 == NAN(fVar20)) {
        uVar23 = uVar23 + 1;
        if (0 < iVar12) {
          iVar4 = 2;
          goto LAB_0c48f98e;
        }
        iVar4 = 2;
        uVar22 = CONCAT44(fVar21,1.0 - fVar20);
      }
      else {
        iVar4 = 0;
      }
LAB_0c48f8ae:
      fVar19 = (float)uVar22;
    }
    else {
      iVar4 = piVar1[iVar12 + -1] >> (8U - iStack_18c & 0xff);
      uVar23 = uVar23 + iVar4;
      iVar4 = piVar1[iVar12 + -1] - (iVar4 << (8U - iStack_18c & 0xff));
      piVar1[iVar12 + -1] = iVar4;
      iVar4 = iVar4 >> (7U - iStack_18c & 0xff);
      if (iVar4 < 1) goto LAB_0c48f8ae;
LAB_0c48f97c:
      uVar23 = uVar23 + 1;
      if (iVar12 < 1) {
        bVar2 = false;
      }
      else {
LAB_0c48f98e:
        if (aiStack_17c[1] == 0) {
          bVar2 = false;
          if (iVar12 != 1) {
            iVar17 = 1;
            piVar10 = piVar1;
            do {
              piVar10 = piVar10 + 1;
              if (*piVar10 != 0) {
                iVar9 = iVar17 + 1;
                iVar18 = *piVar10;
                goto LAB_0c48f9aa;
              }
              iVar17 = iVar17 + 1;
            } while (iVar17 != iVar12);
            bVar2 = false;
          }
        }
        else {
          iVar9 = 1;
          iVar17 = 0;
          iVar18 = aiStack_17c[1];
LAB_0c48f9aa:
          piVar1[iVar17] = 0x100 - iVar18;
          if (iVar9 < iVar12) {
            iVar17 = piVar1[iVar9];
            piVar10 = piVar1 + iVar9;
            while( true ) {
              piVar11 = piVar10 + 1;
              *piVar10 = 0xff - iVar17;
              if (piVar11 == piVar1 + iVar12) break;
              iVar17 = *piVar11;
              piVar10 = piVar11;
            }
          }
          bVar2 = true;
        }
      }
      if (0 < iStack_18c) {
        if (iStack_18c == 1) {
          piVar1[iVar12 + -1] = piVar1[iVar12 + -1] & 0x7f;
        }
        else if (iStack_18c == 2) {
          piVar1[iVar12 + -1] = piVar1[iVar12 + -1] & 0x3f;
        }
      }
      if (iVar4 != 2) goto LAB_0c48f8ae;
      uVar22 = CONCAT44(fVar21,1.0 - fVar20);
      if (!bVar2) goto LAB_0c48f8ae;
      aiStack_17c[0] = iVar4;
      fVar19 = (float)FUN_0c48da48();
      fVar19 = (1.0 - fVar20) - fVar19;
      uVar22 = CONCAT44(fVar21,fVar19);
      iVar4 = aiStack_17c[0];
    }
    if (fVar19 != 0.0) {
      fVar20 = (float)FUN_0c48da48((int)uVar22,iStack_184 - param_3);
      if (fVar20 < 256.0 == NAN(fVar20)) {
        iStack_18c = iStack_18c + 8;
        piVar1[iVar12] = (int)(fVar20 + -(float)(longlong)(int)(fVar20 * 0.00390625) * 256.0);
        piVar1[iVar12 + 1] = (int)(float)(longlong)(int)(fVar20 * 0.00390625);
        iVar17 = iVar12 + 1;
      }
      else {
        piVar1[iVar12] = (int)fVar20;
        iVar17 = iVar12;
      }
      goto LAB_0c48faee;
    }
    iVar17 = iVar12 + -1;
    if (iVar15 <= iVar17) {
      uVar5 = 0;
      puVar8 = (uint *)(piVar1 + iVar12);
      do {
        puVar8 = puVar8 + -1;
        uVar5 = uVar5 | *puVar8;
      } while (puVar8 != (uint *)(piVar1 + iVar15));
      if (uVar5 != 0) break;
    }
    if (piVar1[iVar15 + -1] == 0) {
      iVar4 = 1;
      piVar10 = aiStack_17c + iVar15;
      do {
        piVar10 = piVar10 + -1;
        iVar4 = iVar4 + 1;
      } while (*piVar10 == 0);
      iVar4 = iVar4 + iVar12;
    }
    else {
      iVar4 = iVar12 + 1;
    }
    iVar18 = iVar12 + 1;
    pfVar7 = pfVar3 + iVar18;
    iVar17 = param_6 + (iStack_198 + iVar18 + 0x3fffffff) * 4;
    pfVar6 = afStack_128 + param_4 + iVar12;
    do {
      piVar10 = (int *)(iVar17 + 4);
      iVar17 = iVar17 + 4;
      fVar21 = (float)(longlong)*piVar10;
      pfVar13 = pfVar6 + 1;
      fVar20 = 0.0;
      *pfVar6 = fVar21;
      pfVar14 = param_1;
      if (-1 < iVar16) {
        while( true ) {
          fVar20 = fVar20 + *pfVar14 * fVar21;
          if (pfVar14 + 1 == param_1 + param_4) break;
          pfVar6 = pfVar6 + -1;
          fVar21 = *pfVar6;
          pfVar14 = pfVar14 + 1;
        }
      }
      iVar18 = iVar18 + 1;
      *pfVar7 = fVar20;
      pfVar7 = pfVar7 + 1;
      pfVar6 = pfVar13;
      iVar12 = iVar4;
    } while (iVar18 <= iVar4);
  } while( true );
  iStack_18c = iStack_18c + -8;
  if (piVar1[iVar17] == 0) {
    piVar10 = piVar1 + iVar12 + -1;
    do {
      piVar10 = piVar10 + -1;
      iVar17 = iVar17 + -1;
      iStack_18c = iStack_18c + -8;
    } while (*piVar10 == 0);
  }
LAB_0c48faee:
  fVar20 = (float)FUN_0c48da48(0x3f800000,iStack_18c);
  if (iVar17 < 0) {
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_0c48fbc0;
      goto LAB_0c48fd78;
    }
    if (param_5 < 1) {
      if (param_5 != 0) goto LAB_0c48fbc0;
      fVar20 = 0.0;
LAB_0c48fbb2:
      if (iVar4 != 0) {
        fVar20 = -fVar20;
      }
      *param_2 = fVar20;
      goto LAB_0c48fbc0;
    }
    fVar20 = 0.0;
  }
  else {
    iVar16 = iVar17 + 1;
    piVar10 = piVar1 + iVar16;
    pfVar3 = afStack_8c + iVar17 + 2;
    do {
      piVar10 = piVar10 + -1;
      fVar21 = (float)(longlong)*piVar10 * fVar20;
      fVar20 = fVar20 * 0.00390625;
      pfVar3 = pfVar3 + -1;
      *pfVar3 = fVar21;
    } while (piVar10 != piVar1);
    pfVar3 = afStack_8c + iVar16;
    iVar12 = 0;
    do {
      iVar18 = iVar12;
      if (iVar15 < 0) {
        fVar20 = 0.0;
      }
      else {
        pfVar7 = (float *)0x2c79f66c;
        fVar20 = 0.0;
        iVar12 = 0;
        pfVar6 = pfVar3;
        fVar21 = 1.5703125;
        while( true ) {
          iVar12 = iVar12 + 1;
          fVar19 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar20 = fVar20 + fVar19 * fVar21;
          if ((iVar15 < iVar12) || (iVar18 < iVar12)) break;
          fVar21 = *pfVar7;
          pfVar7 = pfVar7 + 1;
        }
      }
      pfVar3 = pfVar3 + -1;
      afStack_d8[iVar18] = fVar20;
      iVar12 = iVar18 + 1;
    } while (iVar18 != iVar17);
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_0c48fbc0;
      if (iVar17 == 0) {
LAB_0c48fd78:
        fVar20 = 0.0;
      }
      else {
        pfVar3 = afStack_d8 + iVar17;
        fVar20 = afStack_d8[iVar18];
        do {
          pfVar6 = pfVar3 + -1;
          fVar19 = *pfVar6;
          fVar21 = fVar20 + fVar19;
          *pfVar6 = fVar21;
          *pfVar3 = (fVar19 - fVar21) + fVar20;
          pfVar3 = pfVar6;
          fVar20 = fVar21;
        } while (afStack_d8 != pfVar6);
        if (iVar17 < 2) goto LAB_0c48fd78;
        pfVar3 = afStack_d8 + iVar17;
        fVar20 = afStack_d8[iVar18];
        do {
          pfVar6 = pfVar3 + -1;
          fVar19 = *pfVar6;
          fVar21 = fVar20 + fVar19;
          *pfVar6 = fVar21;
          *pfVar3 = (fVar19 - fVar21) + fVar20;
          pfVar3 = pfVar6;
          fVar20 = fVar21;
        } while (afStack_d8 + 1 != pfVar6);
        fVar20 = 0.0;
        pfVar3 = afStack_d8 + iVar17 + 1;
        do {
          pfVar3 = pfVar3 + -1;
          fVar20 = fVar20 + *pfVar3;
        } while (afStack_d8 + 2 != pfVar3);
      }
      if (iVar4 == 0) {
        param_2[2] = fVar20;
        *param_2 = afStack_d8[0];
        param_2[1] = afStack_d8[1];
      }
      else {
        param_2[2] = -fVar20;
        *param_2 = -afStack_d8[0];
        param_2[1] = -afStack_d8[1];
      }
      goto LAB_0c48fbc0;
    }
    if (param_5 < 1) {
      if (param_5 != 0) goto LAB_0c48fbc0;
      fVar20 = 0.0;
      pfVar3 = afStack_d8 + iVar16;
      do {
        pfVar3 = pfVar3 + -1;
        fVar20 = fVar20 + *pfVar3;
      } while (afStack_d8 != pfVar3);
      goto LAB_0c48fbb2;
    }
    fVar20 = 0.0;
    pfVar3 = afStack_d8 + iVar16;
    do {
      pfVar3 = pfVar3 + -1;
      fVar20 = fVar20 + *pfVar3;
    } while (afStack_d8 != pfVar3);
  }
  if (iVar4 == 0) {
    *param_2 = fVar20;
    fVar21 = afStack_d8[0] - fVar20;
    if (0 < iVar17) {
LAB_0c48fcd8:
      fVar21 = afStack_d8[0] - fVar20;
      pfVar3 = afStack_d8;
      iVar15 = 1;
      do {
        pfVar3 = pfVar3 + 1;
        iVar15 = iVar15 + 1;
        fVar21 = fVar21 + *pfVar3;
      } while (iVar15 <= iVar17);
      if (iVar4 != 0) goto LAB_0c48fcee;
    }
  }
  else {
    fVar21 = afStack_d8[0] - fVar20;
    *param_2 = -fVar20;
    if (0 < iVar17) goto LAB_0c48fcd8;
LAB_0c48fcee:
    fVar21 = -fVar21;
  }
  param_2[1] = fVar21;
LAB_0c48fbc0:
  return uVar23 & 7;
}


