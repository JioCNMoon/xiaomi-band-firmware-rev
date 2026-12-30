// FUN_0c246508 @ 0xc246508  (thumb)

int FUN_0c246508(int param_1,char *param_2)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_2c [8];
  
  iVar4 = *(int *)(param_1 + 0x18);
  *param_2 = '\0';
  *(byte *)(iVar4 + 0x2e2) = *(byte *)(iVar4 + 0x2e2) & 0xdf;
  iVar4 = (uint)*(byte *)(param_1 + 0xce0) << 0x19;
  if (iVar4 < 0) {
    puVar7 = *(undefined4 **)(param_1 + 0xce8);
    iVar9 = *(int *)(param_1 + 0x18);
    while (uVar5 = (uint)*(byte *)(puVar7 + 8), 1 < uVar5 - 6) {
      uVar8 = (uint)(uVar5 == 0);
      if (uVar5 == 0) break;
      if (uVar5 == 1) {
        puVar11 = *(undefined4 **)(param_1 + 0x11c);
        pcVar2 = (char *)*puVar11;
        iVar4 = FUN_0c130c74(pcVar2,0x2f);
        piVar12 = *(int **)(param_1 + 0xce8);
        if (iVar4 == 0) {
          if (*pcVar2 == '\0') goto LAB_0c246990;
          iVar4 = (*pcRam200c9ae4)(pcVar2);
          piVar12[1] = iVar4;
          if (iVar4 == 0) {
            if (*(char *)(puVar7 + 8) != '\x04') {
              *(undefined1 *)(puVar7 + 8) = 6;
            }
LAB_0c246a26:
            if ((*(byte *)(*(int *)(param_1 + 0xce8) + 0x20) & 0xfd) != 5) {
              return 0x1b;
            }
            return 0;
          }
          *pcVar2 = '\0';
LAB_0c2467b8:
          piVar1 = (int *)(*pcRam200c9ae0)(1,0xc);
          if (piVar1 == (int *)0x0) {
            iVar9 = 0x1b;
          }
          else {
            iVar4 = Jai();
            *piVar1 = iVar4;
            if (iVar4 == 0) {
LAB_0c246724:
              iVar9 = 0x1b;
            }
            else {
              piVar12[6] = (int)piVar1;
              piVar12[7] = (int)&UNK_0c303ded;
              if (*(char *)(param_1 + 0x488) == '\x02') {
                *(undefined1 *)(param_1 + 0x488) = 1;
              }
              iVar9 = FUN_0c243e0c(param_1);
              if (iVar9 == 0) {
                uVar14 = (*pcRam200c9ae4)(*puVar11);
                iVar4 = (int)((ulonglong)uVar14 >> 0x20);
                *piVar12 = (int)uVar14;
                if ((int)uVar14 == 0) goto LAB_0c246724;
                piVar1[1] = *(int *)(param_1 + 0x164);
                *(undefined **)(param_1 + 0x164) = &UNK_0c3071bd;
                piVar1[2] = *(int *)(param_1 + 0x134);
                *(int *)(param_1 + 0x134) = param_1;
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb427e8);
                  iVar4 = extraout_r1_08;
                }
                if (*(char *)(puVar7 + 8) == '\x04') goto LAB_0c24657e;
                goto LAB_0c24683a;
              }
            }
            FUN_0c247188(piVar1);
            (*pcRam200c9aec)(piVar1);
          }
          (*pcRam200c9aec)(piVar12[1]);
          piVar12[6] = 0;
          piVar12[7] = 0;
          piVar12[1] = 0;
          if (*(char *)(puVar7 + 8) == '\x04') goto LAB_0c24675a;
        }
        else if (*(char *)(iVar4 + 1) == '\0') {
LAB_0c246990:
          *(undefined1 *)(piVar12 + 8) = 4;
          uVar14 = FUN_0c243e0c(param_1);
          iVar4 = (int)((ulonglong)uVar14 >> 0x20);
          iVar9 = (int)uVar14;
          if (*(char *)(puVar7 + 8) == '\x04') {
            if ((*(byte *)(*(int *)(param_1 + 0xce8) + 0x20) & 0xfd) == 5) {
              return 0;
            }
            goto joined_r0x0c246a12;
          }
          if (iVar9 == 0) {
LAB_0c24683a:
            uVar3 = 2;
            goto LAB_0c24657a;
          }
        }
        else {
          iVar9 = (*pcRam200c9ae4)(iVar4 + 1);
          piVar12[1] = iVar9;
          if (iVar9 != 0) {
            *(bool *)(iVar4 + 1) = uVar5 == 0;
            goto LAB_0c2467b8;
          }
          if (*(char *)(puVar7 + 8) == '\x04') goto LAB_0c246a26;
          iVar9 = 0x1b;
        }
LAB_0c246754:
        *(undefined1 *)(puVar7 + 8) = 6;
LAB_0c24675a:
        if ((*(byte *)(*(int *)(param_1 + 0xce8) + 0x20) & 0xfd) == 5) {
          return 0;
        }
        return iVar9;
      }
      if (uVar5 == 2) {
        puVar11 = (undefined4 *)puVar7[6];
        *(undefined4 *)(param_1 + 0x164) = puVar11[1];
        *(undefined4 *)(param_1 + 0x134) = puVar11[2];
        puVar11[1] = uVar8;
        puVar11[2] = uVar8;
        *(undefined1 *)(puVar7 + 8) = 3;
        uVar14 = FUN_0c2471ac(*puVar11);
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 == 0) {
          if (puVar7[5] == 0) {
            *(undefined1 *)(puVar7 + 8) = 4;
            if ((*(byte *)(*(int *)(param_1 + 0xce8) + 0x20) & 0xfd) == 5) {
              return 0;
            }
            return 0x4e;
          }
        }
        else {
          *(undefined1 *)(puVar7 + 8) = 4;
        }
      }
      else if (uVar5 == 3) {
        puVar11 = *(undefined4 **)puVar7[2];
        piVar12 = *(int **)(param_1 + 0x11c);
        iVar4 = FUN_0c254e04(0x2cb4c494,*puVar7,*puVar11);
        if (iVar4 == 0) {
          iVar9 = 0x1b;
          goto LAB_0c24675a;
        }
        (*pcRam200c9aec)(piVar12[1]);
        *piVar12 = iVar4;
        piVar12[1] = iVar4;
        iVar4 = extraout_r1_03;
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42804,*puVar11);
          iVar4 = extraout_r1_07;
        }
        if (*(int *)(param_1 + 0x610) == 0) {
LAB_0c2468c8:
          if (*(char *)(puVar11 + 1) == '\0') {
            if ((int)(puVar11[0x10] << 0x19) < 0) {
              uVar6 = puVar11[9];
              *(undefined4 *)(iVar9 + 0x2c0) = puVar11[8];
              *(undefined4 *)(iVar9 + 0x2c4) = uVar6;
            }
            iVar9 = FUN_0c243e0c(param_1);
            if (iVar9 != 0) goto LAB_0c24675a;
            FUN_0c250450(puVar7 + 2,puVar7[2],0);
            iVar4 = extraout_r1_06;
            if (puVar7[5] == 0) {
              uVar3 = 4;
              goto LAB_0c24657a;
            }
            goto LAB_0c24657e;
          }
        }
        else {
          FUN_0c2592d8(param_1,1);
          iVar10 = (**(code **)(param_1 + 0x610))
                             (puVar11,*(undefined4 *)(param_1 + 0x620),puVar7[5]);
          FUN_0c2592d8(param_1,0);
          if (iVar10 == 1) {
            iVar9 = 0x58;
            goto LAB_0c24675a;
          }
          iVar4 = extraout_r1_04;
          if (iVar10 != 2) goto LAB_0c2468c8;
          iVar4 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
          if (iVar4 < 0) {
            FUN_0c23f820(param_1,0x2cb42820,*puVar11);
            iVar4 = extraout_r1_09;
          }
        }
        *(undefined1 *)(puVar7 + 8) = 5;
      }
      else {
        if (uVar5 == 4) {
          if ((undefined4 *)puVar7[6] != (undefined4 *)0x0) {
            uVar14 = FUN_0c2471ac(*(undefined4 *)puVar7[6]);
            iVar4 = (int)((ulonglong)uVar14 >> 0x20);
            iVar9 = (int)uVar14;
            if (iVar9 != 0) goto LAB_0c246754;
          }
          uVar3 = 7;
LAB_0c24657a:
          *(undefined1 *)(puVar7 + 8) = uVar3;
          goto LAB_0c24657e;
        }
        do {
        } while (uVar5 != 5);
        if (*(int *)(param_1 + 0x614) != 0) {
          FUN_0c2592d8(param_1,1);
          (**(code **)(param_1 + 0x614))(*(undefined4 *)(param_1 + 0x620));
          FUN_0c2592d8(param_1,0);
        }
        FUN_0c250450(puVar7 + 2,puVar7[2],0);
        iVar4 = puVar7[5];
        bVar13 = iVar4 != 0;
        if (bVar13) {
          iVar4 = 3;
        }
        uVar3 = (undefined1)iVar4;
        if (!bVar13) {
          uVar3 = 4;
        }
        *(undefined1 *)(puVar7 + 8) = uVar3;
        iVar4 = extraout_r1_02;
      }
    }
    if ((code *)puVar7[7] != (code *)0x0) {
      (*(code *)puVar7[7])(puVar7[6]);
      puVar7[6] = 0;
      iVar4 = extraout_r1_05;
    }
LAB_0c24657e:
    if ((*(byte *)(*(int *)(param_1 + 0xce8) + 0x20) & 0xfd) == 5) {
      return 0;
    }
  }
  else {
    uVar14 = FUN_0c243e0c();
    iVar9 = (int)uVar14;
joined_r0x0c246a12:
    iVar4 = (int)((ulonglong)uVar14 >> 0x20);
    if (iVar9 != 0) {
      return (int)uVar14;
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  iVar9 = *(int *)(param_1 + 0x18);
  FUN_0c25b0f8(param_1,iVar4,0,0);
  FUN_0c25b004(param_1,extraout_r1,0,0);
  FUN_0c25b13c(param_1,extraout_r1_00,0xffffffff,0xffffffff);
  FUN_0c25b10c(param_1,extraout_r1_01,0xffffffff,0xffffffff);
  *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) | 4;
  if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x11c) + 8) = 1;
  }
  *param_2 = '\0';
  iVar4 = FUN_0c244658(param_1,1,0xc);
  if (iVar4 != 0) {
LAB_0c2465f2:
    FUN_0c242ef8(iVar9 + 0x240);
    return iVar4;
  }
  iVar10 = *(int *)(param_1 + 0x18);
  iVar4 = FUN_0c25a29c(param_1,iVar10 + 0x240,0,0);
  *param_2 = *(char *)(iVar10 + 0x2de) == '\0';
  iVar10 = FUN_0c239a18(*(undefined4 *)(param_1 + 0x18),1);
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb42840,iVar10);
  }
  if (iVar4 != 0) goto LAB_0c2465f2;
  if (*param_2 == '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  iVar9 = *(int *)(param_1 + 0x11c);
  if (iVar10 == 0) {
    if (*(char *)(iVar9 + 8) == '\0') {
      *(byte *)(iVar4 + 0x1c1) = *(byte *)(iVar4 + 0x1c1) | 0x20;
      goto LAB_0c2466be;
    }
  }
  else {
    iVar10 = FUN_0c2462c4(param_1,auStack_2c);
    if (iVar10 != 0) {
      FUN_0c23973c(param_1,1);
      FUN_0c2396f8(param_1,iVar4,1);
      return iVar10;
    }
    if (*(char *)(iVar9 + 8) == '\0') goto LAB_0c2466be;
  }
  FUN_0c263344(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
LAB_0c2466be:
  *(byte *)(iVar4 + 0x2e2) = *(byte *)(iVar4 + 0x2e2) | 4;
  return 0;
}


