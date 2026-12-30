// FUN_0c61304c @ 0xc61304c  (thumb)

int FUN_0c61304c(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int aiStack_34 [2];
  int aiStack_2c [2];
  
  aiStack_34[0] = param_3;
  if (*(char *)(param_1 + 6) == '\0') {
    iVar11 = *(int *)(param_1 + 0xc);
    if (*(int **)(param_1 + 0x14) == (int *)(param_1 + 0x34)) {
      iVar8 = iVar11 - (**(int **)(param_1 + 0x14) + 0x10) >> 4;
      if (param_3 == iVar8) {
        piVar7 = (int *)(iVar11 + iVar8 * -0x10);
        *(int **)(param_1 + 0xc) = piVar7;
        iVar11 = FUN_0c61d7cc(param_1,0x2cc04e3c);
        *piVar7 = iVar11;
        *(byte *)(piVar7 + 2) = *(byte *)(iVar11 + 4) | 0x40;
        iVar11 = *(int *)(param_1 + 0xc);
        goto LAB_0c6130ba;
      }
LAB_0c613084:
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x60) = 0xa0;
LAB_0c6130da:
        iVar11 = FUN_0c612438(param_1,&UNK_0c6d2fbd,aiStack_34);
        do {
          if (iVar11 < 2) {
            piVar7 = *(int **)(param_1 + 0x14);
            if (iVar11 == 1) {
              iVar8 = piVar7[7];
            }
            else {
LAB_0c6131aa:
              iVar8 = *(int *)(param_1 + 0xc) - (*piVar7 + 0x10) >> 4;
            }
            *param_4 = iVar8;
            return iVar11;
          }
          iVar8 = *(int *)(param_1 + 0x14);
          while( true ) {
            aiStack_2c[0] = iVar11;
            if (iVar8 == 0) {
              piVar7 = *(int **)(param_1 + 0xc);
              *(char *)(param_1 + 6) = (char)iVar11;
              if (iVar11 == 4) {
                iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0xa4);
                *piVar7 = iVar8;
                bVar4 = *(byte *)(iVar8 + 4) | 0x40;
              }
              else if (iVar11 == 5) {
                iVar8 = FUN_0c61d670(param_1,0x2cc04dd0,0x17);
                *piVar7 = iVar8;
                bVar4 = *(byte *)(iVar8 + 4) | 0x40;
              }
              else {
                *piVar7 = piVar7[-4];
                piVar7[1] = piVar7[-3];
                bVar4 = *(byte *)(piVar7 + -2);
              }
              *(byte *)(piVar7 + 2) = bVar4;
              *(int **)(param_1 + 0xc) = piVar7 + 4;
              *(int **)(*(int *)(param_1 + 0x14) + 4) = piVar7 + 4;
              piVar7 = *(int **)(param_1 + 0x14);
              goto LAB_0c6131aa;
            }
            if ((int)((uint)*(ushort *)(iVar8 + 0x22) << 0x1c) < 0) break;
            iVar8 = *(int *)(iVar8 + 8);
          }
          FUN_0c614648(param_1,*(int *)(param_1 + 0x20) + *(int *)(iVar8 + 0x1c),iVar11);
          iVar6 = *(int *)(param_1 + 0x20);
          iVar10 = *(int *)(iVar8 + 0x1c);
          puVar9 = (undefined4 *)(iVar6 + iVar10);
          if (iVar11 == 4) {
            iVar11 = *(int *)(*(int *)(param_1 + 0x10) + 0xa4);
            *(int *)(iVar6 + iVar10) = iVar11;
            bVar4 = *(byte *)(iVar11 + 4);
LAB_0c613206:
            *(byte *)(puVar9 + 2) = bVar4 | 0x40;
            *(undefined4 **)(param_1 + 0xc) = puVar9 + 4;
            *(int *)(param_1 + 0x14) = iVar8;
            bVar4 = (byte)*(undefined2 *)(iVar8 + 0x22);
          }
          else {
            if (iVar11 == 5) {
              iVar11 = FUN_0c61d670(param_1,0x2cc04dd0,0x17);
              *(int *)(iVar6 + iVar10) = iVar11;
              bVar4 = *(byte *)(iVar11 + 4);
              goto LAB_0c613206;
            }
            iVar11 = *(int *)(param_1 + 0xc);
            uVar2 = *(undefined4 *)(iVar11 + -0xc);
            *puVar9 = *(undefined4 *)(iVar11 + -0x10);
            puVar9[1] = uVar2;
            *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(iVar11 + -8);
            *(undefined4 **)(param_1 + 0xc) = puVar9 + 4;
            *(int *)(param_1 + 0x14) = iVar8;
            bVar4 = (byte)*(undefined2 *)(iVar8 + 0x22);
          }
          puVar9 = puVar9 + 4;
          *(byte *)(param_1 + 7) = bVar4 & 1;
          iVar11 = iVar8;
          do {
            puVar1 = (undefined4 *)(iVar11 + 4);
            iVar11 = *(int *)(iVar11 + 8);
            if (puVar9 < (undefined4 *)*puVar1) {
              puVar9 = (undefined4 *)*puVar1;
            }
          } while (iVar11 != 0);
          iVar11 = (int)puVar9 - *(int *)(param_1 + 0x20) >> 4;
          iVar6 = iVar11 + 1;
          if (iVar6 < 0xf423c) {
            iVar10 = iVar6;
            if (iVar6 < 0) {
              iVar10 = iVar11 + 8;
            }
            iVar11 = iVar6 + (iVar10 >> 3) + 10;
            if (999999 < iVar11) {
              iVar11 = 1000000;
            }
            if (iVar11 < *(int *)(param_1 + 100)) {
              iVar10 = iVar11 * 0x10;
              iVar6 = FUN_0c6188e0(param_1,*(int *)(param_1 + 0x20),*(int *)(param_1 + 100) << 4,
                                   iVar10);
              if (iVar6 != 0) {
                iVar12 = *(int *)(param_1 + 0x20);
                if (iVar6 != iVar12) {
                  iVar3 = *(int *)(param_1 + 0x24);
                  *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar12) + iVar6;
                  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
                    *(int *)(iVar3 + 8) = (*(int *)(iVar3 + 8) - iVar12) + iVar6;
                  }
                  piVar7 = *(int **)(param_1 + 0x14);
                  if (piVar7 != (int *)0x0) {
                    do {
                      while( true ) {
                        *piVar7 = (*piVar7 - iVar12) + iVar6;
                        piVar7[1] = (piVar7[1] - iVar12) + iVar6;
                        if ((*(ushort *)((int)piVar7 + 0x22) & 2) != 0) break;
                        piVar7[5] = 1;
                        piVar7 = (int *)piVar7[2];
                        if (piVar7 == (int *)0x0) goto LAB_0c613294;
                      }
                      piVar7 = (int *)piVar7[2];
                    } while (piVar7 != (int *)0x0);
                    *(int *)(param_1 + 0x1c) = iVar6 + iVar10 + -0x50;
                    *(int *)(param_1 + 0x20) = iVar6;
                    *(int *)(param_1 + 100) = iVar11;
                    goto LAB_0c613184;
                  }
                }
LAB_0c613294:
                *(int *)(param_1 + 0x1c) = iVar6 + iVar10 + -0x50;
                *(int *)(param_1 + 0x20) = iVar6;
                *(int *)(param_1 + 100) = iVar11;
              }
            }
          }
LAB_0c613184:
          haptic_timer_func(param_1);
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar8 + 0x14);
          iVar11 = FUN_0c612b90(param_1,aiStack_2c);
        } while( true );
      }
      uVar5 = ((uint)*(ushort *)(param_2 + 0x60) + (uint)*(ushort *)(param_2 + 8) + -10) -
              (uint)*(ushort *)(param_1 + 8);
      *(uint *)(param_1 + 0x60) = uVar5;
      if (0x50 < uVar5) goto LAB_0c6130da;
      uVar2 = 0x2cc04e5c;
      piVar7 = (int *)(*(int *)(param_1 + 0xc) + param_3 * -0x10);
    }
    else {
      uVar2 = 0x2cc04e14;
      piVar7 = (int *)(iVar11 + param_3 * -0x10);
    }
  }
  else {
    if (*(char *)(param_1 + 6) == '\x01') goto LAB_0c613084;
    uVar2 = 0x2cc04e3c;
    piVar7 = (int *)(*(int *)(param_1 + 0xc) + param_3 * -0x10);
  }
  *(int **)(param_1 + 0xc) = piVar7;
  iVar11 = FUN_0c61d7cc(param_1,uVar2);
  *piVar7 = iVar11;
  *(byte *)(piVar7 + 2) = *(byte *)(iVar11 + 4) | 0x40;
  iVar11 = *(int *)(param_1 + 0xc);
LAB_0c6130ba:
  *(int *)(param_1 + 0xc) = iVar11 + 0x10;
  return 2;
}


