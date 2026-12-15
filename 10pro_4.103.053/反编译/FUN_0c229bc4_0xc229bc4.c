// FUN_0c229bc4 @ 0xc229bc4  (thumb)

undefined8
FUN_0c229bc4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
            uint param_7)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  ushort *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  ushort *puVar17;
  ushort *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  ushort *puStack_3c;
  uint auStack_2c [2];
  
  if (param_4 - 2U < 2) {
    uVar19 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar19 = FUN_0c21a550();
  }
  iVar8 = (int)(uVar19 >> 0x20);
  piVar1 = (int *)uVar19;
  if (iVar8 == 6) {
    return CONCAT44(6,piVar1);
  }
  iVar10 = *param_6;
  iVar7 = param_6[1];
  iVar9 = iVar8;
  if (iVar7 == -1) {
    uVar21 = FUN_0c223e3c(param_1,iVar8,iVar10,0xffffffff,0xc9);
    iVar9 = (int)((ulonglong)uVar21 >> 0x20);
    if (iVar9 != 6) {
      if (iVar9 == 3) {
        iVar9 = 3;
        if (*(short *)(iVar10 + 6) != 0x12) {
LAB_0c229ce4:
          iVar10 = *param_6;
          iVar7 = param_6[1];
          goto LAB_0c229bf8;
        }
LAB_0c229e7e:
        FUN_0c22687c(param_1,0x2cbe2454);
      }
      else {
        uVar21 = FUN_0c215e58(param_1,iVar9,(int)uVar21,iVar9);
        iVar9 = (int)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 == 0) goto LAB_0c229ce4;
        if (0 < (int)uVar21) goto LAB_0c229e7e;
      }
    }
joined_r0x0c229e0a:
    if ((0xfffffff4ffffffff < uVar19) && (iVar9 = *piVar1, *piVar1 = iVar9 + -1, iVar9 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar8);
    }
  }
  else {
LAB_0c229bf8:
    uVar20 = FUN_0c21a550(param_1,iVar9,iVar10,iVar7,0);
    iVar9 = (int)(uVar20 >> 0x20);
    piVar2 = (int *)uVar20;
    if (iVar9 == 6) goto joined_r0x0c229e0a;
    uVar11 = piVar1[1] & 0x7fffffff;
    uVar14 = piVar2[1] & 0x7fffffff;
    if (param_7 != 2) {
      auStack_2c[0] = 0;
      if (param_5 < 2) {
LAB_0c229c3c:
        uVar12 = uVar11 - uVar14;
        if (param_7 == 0) {
LAB_0c229c46:
          if ((int)param_7 <= (int)uVar12) goto LAB_0c229d32;
          goto LAB_0c229c4a;
        }
        uVar11 = 0;
        if (param_7 != 1) goto LAB_0c229caa;
        if ((int)uVar12 < 0) goto LAB_0c229c4a;
        param_7 = 0;
        uVar12 = 0;
LAB_0c229d32:
        puStack_3c = (ushort *)((int)piVar1 + (param_7 + 7) * 2);
        puVar4 = (ushort *)((int)piVar1 + (param_7 + uVar14) * 2 + 0xe);
        pbVar3 = (byte *)((int)piVar1 + param_7 + 0xf);
        pbVar6 = (byte *)((int)piVar1 + param_7 + uVar14 + 0xf);
        if (uVar14 != 0) {
          if (*(char *)((int)piVar1 + 7) < '\0') goto LAB_0c229da6;
          do {
            if (*(char *)((int)piVar2 + 7) < '\0') {
              puVar17 = (ushort *)((int)piVar2 + 0xe);
              pbVar16 = pbVar3;
              while( true ) {
                pbVar16 = pbVar16 + 1;
                puVar17 = puVar17 + 1;
                if ((ushort)*pbVar16 != *puVar17) break;
                if (pbVar6 == pbVar16) goto LAB_0c229e12;
              }
            }
            else {
              pbVar15 = (byte *)((int)piVar2 + 0xf);
              pbVar16 = pbVar3;
              while( true ) {
                pbVar16 = pbVar16 + 1;
                pbVar15 = pbVar15 + 1;
                if (*pbVar15 != *pbVar16) break;
                if (pbVar6 == pbVar16) goto LAB_0c229e12;
              }
            }
            while( true ) {
              puStack_3c = puStack_3c + 1;
              puVar4 = puVar4 + 1;
              pbVar6 = pbVar6 + 1;
              if (pbVar3 == (byte *)((int)piVar1 + uVar12 + 0xf)) {
                uVar13 = 0;
                goto LAB_0c229e16;
              }
              pbVar3 = pbVar3 + 1;
              if (-1 < *(char *)((int)piVar1 + 7)) break;
LAB_0c229da6:
              if (*(char *)((int)piVar2 + 7) < '\0') {
                puVar18 = (ushort *)((int)piVar2 + 0xe);
                puVar17 = puStack_3c;
                while( true ) {
                  puVar17 = puVar17 + 1;
                  puVar18 = puVar18 + 1;
                  if (*puVar17 != *puVar18) break;
                  if (puVar4 == puVar17) goto LAB_0c229e12;
                }
              }
              else {
                pbVar16 = (byte *)((int)piVar2 + 0xf);
                puVar17 = puStack_3c;
                while( true ) {
                  puVar17 = puVar17 + 1;
                  pbVar16 = pbVar16 + 1;
                  if ((ushort)*pbVar16 != *puVar17) break;
                  if (puVar4 == puVar17) goto LAB_0c229e12;
                }
              }
            }
          } while( true );
        }
LAB_0c229e12:
        uVar13 = 1;
LAB_0c229e16:
        if (0xfffffff4ffffffff < uVar19) {
LAB_0c229c54:
          iVar7 = *piVar1;
          *piVar1 = iVar7 + -1;
          if (iVar7 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar8);
          }
        }
        uVar5 = 1;
        if (uVar20 < 0xfffffff500000000) goto LAB_0c229c72;
      }
      else {
        if (param_6[3] == 3) goto LAB_0c229c3c;
        iVar7 = FUN_0c222928(param_1,auStack_2c,param_6[2],param_6[3],0,uVar11,0);
        if (iVar7 != 0) goto LAB_0c229ea8;
        uVar12 = uVar11 - uVar14;
        if (param_7 == 0) {
          param_7 = auStack_2c[0];
          if ((int)auStack_2c[0] < 0) goto LAB_0c229c4a;
          goto LAB_0c229c46;
        }
        uVar11 = auStack_2c[0];
        if (param_7 != 1) goto LAB_0c229caa;
        if ((int)uVar12 < (int)auStack_2c[0]) goto LAB_0c229c4a;
LAB_0c229cb2:
        uVar12 = auStack_2c[0];
        param_7 = auStack_2c[0];
        if (-1 < (int)auStack_2c[0]) goto LAB_0c229d32;
LAB_0c229c4a:
        if (0xfffffff4ffffffff < uVar19) {
          uVar13 = 0;
          goto LAB_0c229c54;
        }
        uVar13 = 0;
        if (uVar20 < 0xfffffff500000000) {
          return 0x100000000;
        }
      }
      uVar5 = 1;
      iVar8 = *piVar2;
      *piVar2 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar9);
      }
      goto LAB_0c229c72;
    }
    if (param_5 < 2) {
LAB_0c229caa:
      auStack_2c[0] = uVar11 - uVar14;
      goto LAB_0c229cb2;
    }
    if ((param_6[3] == 3) ||
       (auStack_2c[0] = uVar11,
       iVar7 = FUN_0c222928(param_1,auStack_2c,param_6[2],param_6[3],0,uVar11,0),
       uVar11 = auStack_2c[0], iVar7 == 0)) goto LAB_0c229caa;
LAB_0c229ea8:
    if ((0xfffffff4ffffffff < uVar19) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar8);
    }
    if ((0xfffffff4ffffffff < uVar20) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar9);
    }
  }
  uVar13 = 0;
  uVar5 = 6;
LAB_0c229c72:
  return CONCAT44(uVar5,uVar13);
}


