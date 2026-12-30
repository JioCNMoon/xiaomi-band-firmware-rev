// FUN_0c3eccac @ 0xc3eccac  (thumb)

undefined4 FUN_0c3eccac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  char cVar14;
  short sVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  undefined4 auStack_64 [2];
  short asStack_5c [28];
  
  psVar11 = asStack_5c;
  func_0x0c4349c0(asStack_5c,0,0x32);
  iVar6 = 0x19;
  psVar12 = psVar11;
  do {
    cVar7 = '\0';
    iVar1 = 0;
    while( true ) {
      iVar2 = (int)cVar7;
      *psVar12 = (short)iVar1;
      cVar7 = cVar7 + '\x01';
      if (iVar6 <= iVar2) break;
      iVar2 = (int)*(short *)(param_1 + iVar2 * 2 + 0x10a) -
              (int)*(short *)(param_1 + (iVar2 + (0x19 - iVar6)) * 2 + 0x10a);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar1 = (int)(short)((short)iVar2 + (short)iVar1);
    }
    iVar1 = iVar1 / iVar6;
    iVar6 = iVar6 + -1;
    *psVar12 = (short)iVar1;
    psVar12 = psVar12 + 1;
  } while (iVar6 != 0);
  uVar17 = 2;
  iVar6 = 1000;
  iVar4 = (int)asStack_5c[1];
  iVar1 = 0;
  auStack_64[0] = 0;
  iVar2 = 0;
  iVar3 = 0;
  iVar18 = iVar2;
  do {
    cVar7 = (char)uVar17;
    iVar5 = (int)psVar11[2];
    if (iVar2 < iVar5) {
      iVar2 = iVar5;
    }
    if (iVar5 <= iVar6) {
      iVar6 = iVar5;
    }
    iVar13 = (int)cVar7;
    iVar9 = iVar3;
    if (iVar5 < psVar11[1]) {
      iVar8 = (int)psVar11[3];
      if ((int)*psVar11 < (int)psVar11[1]) {
LAB_0c3ecd5c:
        if (iVar8 <= iVar5) goto LAB_0c3ecd76;
      }
      else {
        fVar19 = (float)(longlong)iVar2;
        sVar15 = (short)(int)(fVar19 * 0.7);
        if (iVar6 <= sVar15) {
          sVar15 = (short)iVar6;
        }
        if (sVar15 < iVar5) goto LAB_0c3ecd5c;
        if (iVar8 <= iVar5) {
          if (iVar5 == iVar8) {
            iVar8 = 2;
            while( true ) {
              iVar10 = iVar8 + uVar17;
              iVar16 = (int)asStack_5c[iVar10];
              if ((0x14 < iVar10) || (iVar5 != iVar16)) break;
              iVar8 = (int)(char)((char)iVar8 + '\x01');
            }
            if ((iVar5 < iVar16) && (iVar16 < asStack_5c[iVar10 + 1])) {
              iVar10 = (int)(short)(int)(fVar19 * 0.1);
              if (iVar10 < 10) {
                iVar10 = 10;
              }
              if ((iVar10 <= iVar2 - iVar5) && (cVar14 = cVar7 + (char)(iVar8 / 2), '\0' < cVar14))
              goto LAB_0c3eced8;
            }
          }
          goto LAB_0c3ecd76;
        }
        if (((uVar17 < 4) && (0x32 < iVar2 - iVar5)) && (iVar5 < 0x5a)) {
          return 0;
        }
        if ((iVar8 <= psVar11[4]) || ((0x15e < psVar11[4] && (iVar5 < 200)))) {
          iVar9 = (int)(short)(int)(fVar19 * 0.2);
          if (iVar9 < 10) {
            iVar9 = 10;
          }
          if (iVar9 <= iVar2 - iVar5) {
            cVar14 = cVar7;
            if (iVar3 == 0) {
              iVar3 = iVar13;
            }
LAB_0c3eced8:
            if (iVar2 < 0x28) {
              iVar9 = iVar13;
              if (iVar2 - iVar5 < 0x10) goto LAB_0c3ecd76;
              if (iVar1 == 0) goto LAB_0c3eceec;
LAB_0c3ecf04:
              if (iVar4 <= iVar5) {
LAB_0c3ecf0a:
                if ((0x32 < iVar4) && (iVar9 = iVar3, iVar2 - iVar5 < 0x14)) goto LAB_0c3ecd76;
              }
            }
            else {
              if ((iVar1 != 0) || (0x46 < iVar2)) goto LAB_0c3ecf04;
LAB_0c3eceec:
              if (iVar4 <= iVar5) goto LAB_0c3ecf0a;
              if (0x19 < iVar5) {
                iVar1 = 0;
                iVar9 = iVar13;
                goto LAB_0c3ecd76;
              }
            }
            if ((3 < (iVar3 - 2U & 0xff)) ||
               ((cVar7 <= iVar3 || (iVar9 = iVar3, 0x18 < asStack_5c[iVar3] - iVar5)))) {
              if (iVar18 < iVar2) {
                iVar18 = iVar2;
              }
              if (iVar1 < 5) {
                *(char *)((int)auStack_64 + iVar1) = cVar14;
                iVar1 = (int)(char)((char)iVar1 + '\x01');
              }
              iVar2 = 0;
              iVar6 = 1000;
              iVar9 = 0;
            }
            goto LAB_0c3ecd76;
          }
        }
      }
      iVar9 = iVar13;
      if ((iVar3 != 0) && (iVar9 = iVar3, iVar5 < asStack_5c[iVar3])) {
        iVar9 = iVar13;
      }
    }
LAB_0c3ecd76:
    uVar17 = uVar17 + 1;
    psVar11 = psVar11 + 1;
    iVar3 = iVar9;
    if (uVar17 == 0x15) {
      if (((*(int *)(param_1 + 0x60) == 3) && (3 < *(int *)(param_1 + 0x68))) && (99 < iVar18)) {
        return 1;
      }
      if (iVar1 != 0) {
        iVar6 = (int)(char)auStack_64[0];
        if (iVar6 < 0xf) {
          if (0x90 < iVar18) {
            return 1;
          }
          sVar15 = asStack_5c[iVar6];
          if (sVar15 < 0x47) {
            if (0x6d < iVar18) {
              return 1;
            }
            if (sVar15 < 0x33) {
              if (0x4f < iVar18) {
                return 1;
              }
              if (sVar15 < 0x29) {
                if (0x31 < iVar18) {
                  return 1;
                }
                if (sVar15 < 0x10) {
                  if (0x27 < iVar18) {
                    return 1;
                  }
                  if (sVar15 < 0xb) {
                    return 1;
                  }
                  if (iVar1 != 1) {
                    return 1;
                  }
                  if (9 < iVar6) {
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
      return 0;
    }
  } while( true );
}


