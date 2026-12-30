// FUN_0c840e64 @ 0xc840e64  (thumb)

int * FUN_0c840e64(int *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar10;
  ushort *puVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  uint uStack_23c;
  int *piStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  int iStack_22c;
  undefined1 auStack_228 [88];
  int iStack_1d0;
  byte *pbVar9;
  
  piVar14 = *(int **)(param_2 + 0xc);
  piVar2 = param_1;
  do {
    if (piVar14 == (int *)0x0) {
      return piVar2;
    }
    if ((int)((uint)*(byte *)(piVar14 + 2) << 0x1f) < 0) {
      iVar16 = piVar14[4];
    }
    else {
      iVar16 = (int)piVar14 + 9;
    }
    FUN_0c85475c(1,0x2cca32d0,0x2cb81714,0x18a,iVar16);
    bVar1 = *(byte *)(piVar14 + 2);
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 0) goto LAB_0c84104e;
      uVar5 = (uint)*(ushort *)((int)piVar14 + 0x1a);
      if (uVar5 != 0) goto LAB_0c840eb8;
LAB_0c841034:
      iVar16 = (int)piVar14 + 9;
LAB_0c841036:
      piVar2 = (int *)FUN_0c85475c(3,0x2cca332c,0x2cb81714,0x1ab,iVar16);
    }
    else {
      if (piVar14[3] == 0) {
LAB_0c84104e:
        piVar2 = (int *)FUN_0c85475c(3,0x2cca32f8,0x2cb81714,0x18c,iVar16);
        goto LAB_0c841000;
      }
      uVar5 = (uint)*(ushort *)((int)piVar14 + 0x1a);
      if (uVar5 == 0) {
LAB_0c84106c:
        iVar16 = piVar14[4];
        goto LAB_0c841036;
      }
LAB_0c840eb8:
      pcVar17 = (char *)0x0;
      puVar11 = (ushort *)piVar14[5];
      iVar16 = 0;
      puVar6 = puVar11 + uVar5 * 4;
      do {
        while( true ) {
          uVar5 = *puVar11 & 0xfff;
          iVar4 = (int)(uint)*puVar11 >> 0xc;
          if (uVar5 == 0x41) break;
          if (uVar5 == 0x97) {
            if (iVar4 == 5) {
              pcVar17 = (char *)(*(int *)(puVar11 + 2) + 4);
            }
            else if (iVar4 == 4) {
              pcVar17 = *(char **)(puVar11 + 2);
            }
            else {
              pcVar17 = (char *)0x0;
            }
          }
LAB_0c840ecc:
          puVar11 = puVar11 + 4;
          if (puVar6 == puVar11) goto LAB_0c840ef6;
        }
        if (iVar4 == 5) {
          iVar16 = *(int *)(puVar11 + 2) + 4;
          goto LAB_0c840ecc;
        }
        if (iVar4 != 4) {
          iVar16 = 0;
          goto LAB_0c840ecc;
        }
        iVar16 = *(int *)(puVar11 + 2);
        puVar11 = puVar11 + 4;
      } while (puVar6 != puVar11);
LAB_0c840ef6:
      if ((pcVar17 == (char *)0x0) || (iVar16 == 0)) {
        if ((bVar1 & 1) == 0) goto LAB_0c841034;
        goto LAB_0c84106c;
      }
      FUN_0c12a8bc(auStack_228,0x200,0x2cca3320,param_3,*(undefined4 *)(param_1[1] + 8),iVar16);
      uStack_23c = 0xb45041;
      iVar16 = func_0x0c4c85b0(auStack_228);
      piVar2 = (int *)report_screen_on_count_power_event(iVar16 + 5);
      *piVar2 = 1;
      func_0x0c4c8db0(piVar2 + 1,auStack_228,iVar16 + 1);
      piStack_238 = piVar2;
      FUN_0c840d20(piVar14 + 5,&uStack_23c);
      piVar3 = (int *)param_1[1];
      if (*(code **)(*piVar3 + 0x48) == (code *)&UNK_0c89bf49) {
        if ((int)((uint)*(byte *)(piVar3 + 0x13) << 0x1f) < 0) {
          iVar16 = piVar3[0x15];
        }
        else {
          iVar16 = (int)piVar3 + 0x4d;
        }
      }
      else {
        iVar16 = (**(code **)(*piVar3 + 0x48))();
      }
      uVar5 = func_0x0c4c85b0(iVar16);
      if (uVar5 < 0xb) {
        uStack_234 = CONCAT31(uStack_234._1_3_,(char)(uVar5 << 1));
        iVar4 = (int)&uStack_234 + 1;
        if (uVar5 != 0) goto LAB_0c8410d2;
      }
      else {
        uVar18 = uVar5 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar18);
        uStack_234 = uVar18 | 1;
        uStack_230 = uVar5;
        iStack_22c = iVar4;
LAB_0c8410d2:
        iVar4 = func_0x0c4c7d80(iVar4,iVar16);
      }
      *(undefined1 *)(iVar4 + uVar5) = 0;
      iVar16 = iStack_22c;
      uVar5 = uStack_230;
      if (-1 < (int)(uStack_234 << 0x1f)) {
        iVar16 = (int)&uStack_234 + 1;
        uVar5 = uStack_234 >> 1 & 0x7f;
      }
      if (*(char *)(iVar16 + (uVar5 - 1)) == '/') {
        if (*pcVar17 != '/') goto LAB_0c840fc6;
        FUN_0c15d810(&uStack_234,uVar5 - 1,0xffffffff);
        FUN_0c15dc40(&uStack_234,pcVar17);
      }
      else {
        if (*pcVar17 != '/') {
          FUN_0c15d6e0(&uStack_234,0x2f);
        }
LAB_0c840fc6:
        FUN_0c15dc40(&uStack_234,pcVar17);
      }
      pcVar12 = *(code **)(*(int *)param_1[1] + 0x6c);
      if (pcVar12 == (code *)&UNK_0c898889) {
        iVar16 = ((int *)param_1[1])[0x1b];
      }
      else {
        iVar16 = (*pcVar12)();
      }
      iVar4 = iStack_22c;
      if (-1 < (int)(uStack_234 << 0x1f)) {
        iVar4 = (int)&uStack_234 + 1;
      }
      piVar2 = (int *)FUN_0c862158(iVar16,piVar2 + 1,iVar4);
      if ((int)(uStack_234 << 0x1f) < 0) {
        piVar2 = (int *)FUN_0c688864(iStack_22c,uStack_234 & 0xfffffffe);
      }
      if (((int)(uStack_23c & 0xffff) >> 0xc == 5) &&
         (piVar2 = piStack_238, piStack_238 != (int *)0x0)) {
        iVar16 = *piStack_238;
        if (iVar16 == 0) {
          iVar13 = 0x60;
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc9c53c,0x2cc98148,0x2cb343d8,0x2cc967c4);
          uVar22 = FUN_0c124180(0x2cc9c574,0x60);
          iVar4 = (int)((ulonglong)uVar22 >> 0x20);
          uVar5 = iVar13 + 0x20;
          *(int *)((int)uVar22 + iVar4) = iVar4;
          iStack_1d0 = (int)&uStack_234 * 4;
          if (iStack_1d0 < 0) {
            pbVar7 = (byte *)0x0;
            uVar5 = iVar13 + 0x4c;
          }
          else {
            pbVar7 = (byte *)(uint)*(ushort *)(iVar4 + 4);
          }
          iRam00000000 = iVar16 + 0x1c8;
          *(int *)((int)uVar22 + 0x7c) = iStack_1d0;
          uVar5 = ~uVar5;
          *(short *)(pbVar7 + 10) = (short)uVar5;
          *(uint *)(iStack_1d0 + 0xc) = uVar5;
          uRam00000008 = 0;
          if ((int)((uint)*pbVar7 << 0x1f) < 0) {
            uVar18 = *(uint *)(pbVar7 + 4);
            pbVar7 = *(byte **)(pbVar7 + 8);
          }
          else {
            uVar18 = (uint)(*pbVar7 >> 1);
            pbVar7 = pbVar7 + 1;
          }
          uVar19 = uVar18;
          uVar15 = uVar18;
          pbVar9 = pbVar7;
          if (3 < uVar18) {
            do {
              pbVar8 = pbVar9 + 4;
              uVar15 = uVar15 * 0x5bd1e995 ^
                       (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              pbVar9 = pbVar8;
            } while (pbVar8 != pbVar7 + (uVar18 - 4 & 0xfffffffc) + 4);
            uVar19 = uVar18 & 3;
            pbVar9 = pbVar7 + (uVar18 - 4 & 0xfffffffc) + 4;
          }
          if (uVar19 == 2) {
LAB_0c841248:
            uVar15 = uVar15 ^ (uint)pbVar9[1] << 8;
LAB_0c84124e:
            uVar19 = *(uint *)(uVar5 + 8);
            uVar15 = (*pbVar9 ^ uVar15) * 0x5bd1e995;
          }
          else {
            if (uVar19 == 3) {
              uVar15 = uVar15 ^ (uint)pbVar9[2] << 0x10;
              goto LAB_0c841248;
            }
            if (uVar19 == 1) goto LAB_0c84124e;
            uVar19 = *(uint *)(uVar5 + 8);
          }
          if (uVar19 == 0) {
            iRam00000004 = iStack_1d0;
            uRam00000008 = 0;
            puRam0000000c = &uStack_234;
            return (int *)0x0;
          }
          uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
          uVar21 = uVar19 - 1;
          uVar15 = uVar15 ^ uVar15 >> 0xf;
          if ((uVar19 & uVar21) == 0) {
            uVar20 = uVar15 & uVar21;
          }
          else {
            uVar20 = uVar15;
            if (uVar19 <= uVar15) {
              uVar20 = uVar15 - uVar19 * (uVar15 / uVar19);
            }
          }
          piVar14 = *(int **)(*(int *)(uVar5 + 4) + uVar20 * 4);
          if (piVar14 == (int *)0x0) {
            iRam00000004 = iStack_1d0;
            uRam00000008 = 0;
            puRam0000000c = &uStack_234;
            return (int *)0x0;
          }
          piVar14 = (int *)*piVar14;
          iRam00000004 = iStack_1d0;
          puRam0000000c = &uStack_234;
          if (piVar14 == (int *)0x0) {
            uRam00000008 = 0;
            return (int *)0x0;
          }
          do {
            uVar5 = piVar14[1];
            if (uVar15 == uVar5) {
LAB_0c841218:
              uVar5 = (uint)*(byte *)(piVar14 + 2);
              pbVar9 = (byte *)(piVar14 + 2);
              if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c841222;
LAB_0c84128c:
              if (uVar18 == uVar5 >> 1) {
                if (uVar18 == 0) goto LAB_0c8412b4;
                pbVar10 = pbVar7 + -1;
                pbVar8 = pbVar9;
                while( true ) {
                  pbVar8 = pbVar8 + 1;
                  pbVar10 = pbVar10 + 1;
                  if (*pbVar8 != *pbVar10) break;
                  if (pbVar9 + ((uVar5 >> 1) - (int)pbVar8) == (byte *)0x0) goto LAB_0c8412b4;
                }
              }
            }
            else {
              if ((uVar19 & uVar21) != 0) {
                do {
                  if (uVar19 <= uVar5) {
                    uVar5 = uVar5 - uVar19 * (uVar5 / uVar19);
                  }
                  if (uVar20 != uVar5) {
                    return (int *)0x0;
                  }
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) {
                    return (int *)0x0;
                  }
                  uVar5 = piVar14[1];
                } while (uVar15 != uVar5);
                goto LAB_0c841218;
              }
              do {
                if (uVar20 != (uVar21 & uVar5)) {
                  return (int *)0x0;
                }
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
                  return (int *)0x0;
                }
                uVar5 = piVar14[1];
              } while (uVar15 != uVar5);
              uVar5 = (uint)*(byte *)(piVar14 + 2);
              pbVar9 = (byte *)(piVar14 + 2);
              if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c84128c;
LAB_0c841222:
              if ((*(uint *)(pbVar9 + 4) == uVar18) &&
                 (iVar16 = FUN_0c130b48(*(undefined4 *)(pbVar9 + 8),pbVar7,uVar18), iVar16 == 0)) {
LAB_0c8412b4:
                return piVar14 + 5;
              }
            }
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) {
              return (int *)0x0;
            }
          } while( true );
        }
        *piStack_238 = iVar16 + -1;
        if (iVar16 + -1 < 1) {
          piVar2 = (int *)aod_alarm_cb();
        }
      }
    }
LAB_0c841000:
    piVar14 = (int *)*piVar14;
  } while( true );
}


