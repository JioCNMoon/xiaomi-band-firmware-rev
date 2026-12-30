// FUN_0c8292a0 @ 0xc8292a0  (thumb)

void FUN_0c8292a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 uStack_3c;
  int iStack_34;
  
  uVar18 = FUN_0c7d7604(*(undefined4 *)(param_1 + 0x14));
  uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar1 = (int)uVar18;
  if (iVar1 != 0) {
    iVar16 = 0;
    piVar10 = (int *)(param_1 + 0x2c);
LAB_0c8292ce:
    do {
      uVar18 = render_sport_list(*(undefined4 *)(param_1 + 0x14),uVar2,param_3,param_4,iVar16);
      uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar2 = FUN_0c7d6d04(*(undefined4 *)(param_1 + 0x14),uVar6,(int)uVar18,uVar6);
      FUN_0c8598f8(&uStack_3c,uVar2);
      uVar13 = uRam2013cfb8 & 1;
      if ((uVar13 == 0) && (iVar3 = FUN_0c6895dc(0x2013cfb8), iVar3 != 0)) {
        uRam2013cfbc = 0x2013cfc0;
        uRam2013cfc0 = uVar13;
        uRam2013cfc4 = uVar13;
        uRam2013cfc8 = uVar13;
        uRam2013cfcc = uVar13;
        uRam2013cfd0 = uVar13;
        FUN_0c68871c(0x2013cfbc,&UNK_0c8e86d1,0x200c8944);
        FUN_0c689614(0x2013cfb8);
      }
      iVar3 = iStack_34;
      if (-1 < (int)(uStack_3c << 0x1f)) {
        iVar3 = (int)&uStack_3c + 1;
      }
      iVar3 = FUN_0c828b84(0x2013cfbc,iVar3);
      piVar4 = (int *)async_complete_screen_state_change(1,0x18);
      piVar14 = *(int **)(param_1 + 0x2c);
      piVar4[2] = 0;
      piVar4[3] = 3;
      *piVar4 = iVar3;
      piVar11 = piVar10;
      piVar12 = piVar10;
      if (piVar14 != (int *)0x0) {
        piVar7 = (int *)piVar14[4];
        do {
          piVar12 = piVar14;
          if (iVar3 < (int)piVar7) {
            piVar8 = (int *)*piVar14;
            piVar11 = piVar14;
            if (piVar8 == (int *)0x0) break;
          }
          else {
            if (iVar3 <= (int)piVar7) {
              if (*piVar11 != 0) {
                piVar14 = (int *)(*piVar11 + 0x10);
                goto LAB_0c82946e;
              }
              break;
            }
            piVar8 = (int *)piVar14[1];
            piVar11 = piVar14 + 1;
            if (piVar8 == (int *)0x0) {
              piVar11 = piVar14 + 1;
              break;
            }
          }
          piVar7 = (int *)piVar8[4];
          piVar14 = piVar8;
        } while( true );
      }
      piVar8 = (int *)FUN_0c689664(0x18);
      piVar14 = piVar8 + 4;
      if (piVar14 != (int *)0x0) {
        piVar8[4] = iVar3;
        piVar8[5] = 0;
      }
      piVar8[2] = (int)piVar12;
      *piVar8 = 0;
      piVar8[1] = 0;
      *piVar11 = (int)piVar8;
      if (**(int **)(param_1 + 0x28) != 0) {
        *(int *)(param_1 + 0x28) = **(int **)(param_1 + 0x28);
        piVar8 = (int *)*piVar11;
      }
      piVar7 = *(int **)(param_1 + 0x2c);
      bVar17 = piVar7 == piVar8;
      if (bVar17) {
        piVar11 = (int *)0x1;
      }
      uVar9 = SUB41(piVar11,0);
      if (!bVar17) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar9;
      if (bVar17) {
LAB_0c82942a:
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      }
      else {
        do {
          piVar11 = (int *)piVar8[2];
          if ((char)piVar11[3] != '\0') break;
          piVar15 = (int *)piVar11[2];
          piVar12 = (int *)*piVar15;
          if (piVar11 == piVar12) {
            piVar12 = (int *)piVar15[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if (piVar8 != (int *)*piVar11) {
                piVar12 = (int *)piVar11[1];
                iVar3 = *piVar12;
                piVar11[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar11;
                  piVar15 = (int *)piVar11[2];
                }
                piVar12[2] = (int)piVar15;
                piVar7 = (int *)*piVar15;
                if (piVar11 == piVar7) {
                  *piVar15 = (int)piVar12;
                }
                if (piVar11 != piVar7) {
                  piVar15[1] = (int)piVar12;
                }
                *piVar12 = (int)piVar11;
                piVar11[2] = (int)piVar12;
                piVar15 = (int *)piVar12[2];
                piVar11 = piVar12;
              }
              *(undefined1 *)(piVar11 + 3) = 1;
              piVar7 = (int *)*piVar15;
              *(undefined1 *)(piVar15 + 3) = 0;
              iVar3 = piVar7[1];
              *piVar15 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
              }
              puVar5 = (undefined4 *)piVar15[2];
              piVar7[2] = (int)puVar5;
              piVar11 = (int *)*puVar5;
              if (piVar11 == piVar15) {
                *puVar5 = piVar7;
              }
              if (piVar11 != piVar15) {
                puVar5[1] = piVar7;
              }
              piVar7[1] = (int)piVar15;
              piVar15[2] = (int)piVar7;
              goto LAB_0c82942a;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            piVar12 = (int *)*piVar11;
            if (piVar8 == piVar12) {
              iVar3 = piVar12[1];
              *piVar11 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
                piVar15 = (int *)piVar11[2];
              }
              piVar12[2] = (int)piVar15;
              piVar7 = (int *)*piVar15;
              if (piVar11 == piVar7) {
                *piVar15 = (int)piVar12;
              }
              if (piVar11 != piVar7) {
                piVar15[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar11;
              piVar11[2] = (int)piVar12;
              piVar15 = (int *)piVar12[2];
              piVar11 = piVar12;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar7 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar3 = *piVar7;
            piVar15[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
            }
            puVar5 = (undefined4 *)piVar15[2];
            piVar7[2] = (int)puVar5;
            piVar11 = (int *)*puVar5;
            if (piVar11 == piVar15) {
              *puVar5 = piVar7;
            }
            if (piVar11 != piVar15) {
              puVar5[1] = piVar7;
            }
            *piVar7 = (int)piVar15;
            piVar15[2] = (int)piVar7;
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
            goto LAB_0c82946e;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar7 == piVar15;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar8 = piVar15;
        } while (piVar7 != piVar15);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      }
LAB_0c82946e:
      piVar14[1] = (int)piVar4;
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),piVar7,(int)uVar18,uVar6);
      detail_refresh(*(undefined4 *)(param_1 + 0x14),uVar2);
      if ((int)(uStack_3c << 0x1f) < 0) {
        FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
        iVar16 = iVar16 + 1;
        uVar2 = extraout_r1_00;
        if (iVar1 == iVar16) {
          return;
        }
        goto LAB_0c8292ce;
      }
      iVar16 = iVar16 + 1;
      uVar2 = extraout_r1;
    } while (iVar1 != iVar16);
  }
  return;
}


