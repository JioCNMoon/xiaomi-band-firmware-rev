// FUN_0c3edb94 @ 0xc3edb94  (thumb)

char * FUN_0c3edb94(byte *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  int extraout_r1;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  bool bVar15;
  char *pcStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_28;
  char *pcStack_24;
  
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    uVar5 = param_3[1];
    uVar13 = param_3[2];
    if (uVar5 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar5 << 1));
      pcVar2 = (char *)((int)&uStack_2c + 1);
    }
    else {
      if (0xffffffef < uVar5) {
        iVar7 = heapcheck();
        pbStack_54 = param_1;
        iStack_50 = param_2;
        uStack_4c = uVar5;
        puStack_48 = auStack_30;
        if (*(int *)(iVar7 + 0x160) != 0) {
          puStack_48 = auStack_30;
          do {
            piVar10 = *(int **)(iVar7 + 0x158);
            if (piVar10[8] != piVar10[9]) {
LAB_0c3eddfe:
              if ((int)((uint)*(byte *)(piVar10 + 2) << 0x1f) < 0) {
                uVar5 = piVar10[3];
                iVar9 = piVar10[4];
                if (uVar5 < 0xb) {
                  uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uVar5 << 1));
                  iVar3 = (int)&uStack_64 + 1;
                }
                else {
                  if (0xffffffef < uVar5) {
                    heapcheck();
                    return pcStack_68;
                  }
                  uVar13 = uVar5 + 0x10 & 0xfffffff0;
                  iVar3 = FUN_0c689664(uVar13);
                  uStack_64 = uVar13 | 1;
                  uStack_60 = uVar5;
                  iStack_5c = iVar3;
                }
                func_0x0c4c7d80(iVar3,iVar9,uVar5 + 1);
              }
              else {
                uStack_64 = piVar10[2];
                uStack_60 = piVar10[3];
                iStack_5c = piVar10[4];
              }
              if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) {
                uVar5 = piVar10[6];
              }
              else {
                uVar5 = (uint)(*(byte *)(piVar10 + 5) >> 1);
              }
              if (uVar5 == 0) {
                FUN_0c3edb94(&uStack_64,0,piVar10[9] + -0xc);
                iVar9 = piVar10[9];
                if ((int)((uint)*(byte *)(iVar9 + -0xc) << 0x1f) < 0) {
                  FUN_0c688864(*(undefined4 *)(iVar9 + -4),*(uint *)(iVar9 + -0xc) & 0xfffffffe);
                }
                piVar10[9] = iVar9 + -0xc;
              }
              else {
                FUN_0c3edb94(&uStack_64,0,piVar10 + 5);
                if ((*(byte *)(piVar10 + 5) & 1) == 0) {
                  *(ushort *)(piVar10 + 5) = *(byte *)(piVar10 + 5) & 1;
                }
                else {
                  *(undefined1 *)piVar10[7] = 0;
                  piVar10[6] = 0;
                }
                bVar15 = (int)((uint)*(byte *)(piVar10 + 2) << 0x1f) < 0;
                iVar9 = extraout_r1;
                if (bVar15) {
                  iVar9 = piVar10[4];
                }
                if (!bVar15) {
                  iVar9 = (int)piVar10 + 9;
                }
                FUN_0c130bd8(iVar7 + 0x20,iVar9,0x7f);
              }
              iVar9 = iStack_5c;
              if (-1 < (int)(uStack_64 << 0x1f)) {
                iVar9 = (int)&uStack_64 + 1;
              }
              FUN_0c3ee284(iVar7,iVar9);
              if ((int)(uStack_64 << 0x1f) < 0) {
                FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
              }
              return (char *)0x0;
            }
            if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) {
              uVar5 = piVar10[6];
            }
            else {
              uVar5 = (uint)(*(byte *)(piVar10 + 5) >> 1);
            }
            if (uVar5 != 0) goto LAB_0c3eddfe;
            if ((int)((uint)*(byte *)(piVar10 + 2) << 0x1f) < 0) {
              pcVar2 = (char *)piVar10[4];
              if ((char *)piVar10[4] == (char *)0x0) {
                pcVar2 = (char *)(iVar7 + 0x20);
              }
            }
            else {
              pcVar2 = (char *)((int)piVar10 + 9);
            }
            if (*pcVar2 != '\0') {
              FUN_0c36f73c(pcVar2,&UNK_0c4abd65,0,1);
              FUN_0c130d20(3,0x2cb81708,pcVar2);
              hostname(pcVar2);
              piVar10 = *(int **)(iVar7 + 0x158);
            }
            piVar8 = (int *)piVar10[1];
            *(int **)(*piVar10 + 4) = piVar8;
            *piVar8 = *piVar10;
            *(int *)(iVar7 + 0x160) = *(int *)(iVar7 + 0x160) + -1;
            puVar14 = (uint *)piVar10[8];
            if (puVar14 != (uint *)0x0) {
              puVar11 = (uint *)piVar10[9];
              if (puVar14 != puVar11) {
                do {
                  while (puVar1 = puVar11 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
                    FUN_0c688864(puVar11[-1],*puVar1 & 0xfffffffe);
                    puVar11 = puVar1;
                    if (puVar14 == puVar1) goto LAB_0c3edd90;
                  }
                  puVar11 = puVar1;
                } while (puVar14 != puVar1);
LAB_0c3edd90:
                puVar11 = (uint *)piVar10[8];
              }
              piVar10[9] = (int)puVar14;
              FUN_0c688864(puVar11,piVar10[10] - (int)puVar11);
            }
            if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) {
              FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(piVar10 + 2) << 0x1f) < 0) {
              FUN_0c688864(piVar10[4],piVar10[2] & 0xfffffffe);
            }
            FUN_0c688864(piVar10,0x2c);
          } while (*(int *)(iVar7 + 0x160) != 0);
        }
        FUN_0c3ed4e4(iVar7);
        return (char *)0x2;
      }
      uVar12 = uVar5 + 0x10 & 0xfffffff0;
      pcVar2 = (char *)FUN_0c689664(uVar12);
      uStack_2c = uVar12 | 1;
      uStack_28 = uVar5;
      pcStack_24 = pcVar2;
    }
    func_0x0c4c7d80(pcVar2,uVar13,uVar5 + 1);
  }
  else {
    uStack_2c = *param_3;
    uStack_28 = param_3[1];
    pcStack_24 = (char *)param_3[2];
  }
  FUN_0c36fdac(param_1);
  pcVar2 = (char *)(uStack_2c << 0x1f);
  if ((int)pcVar2 < 0) {
    if (uStack_28 != 0) {
      if (uStack_28 == 1) {
        pcVar2 = pcStack_24;
        if (*pcStack_24 == '/') goto LAB_0c3edc96;
      }
      else if (*pcStack_24 == '/') {
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          iVar7 = *(int *)(param_1 + 4);
          if (iVar7 != 0) goto LAB_0c3edc54;
        }
        else {
          uVar5 = (uint)(*param_1 >> 1);
          if (uVar5 != 0) goto LAB_0c3edbd4;
        }
      }
LAB_0c3edbf0:
      pcVar2 = (char *)FUN_0c15d1c0(param_1,pcStack_24,uStack_28);
      goto joined_r0x0c3edbfa;
    }
LAB_0c3edc96:
    if (param_2 != 0) goto LAB_0c3edc9a;
LAB_0c3edc14:
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar4 = *(byte **)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 4) + -1;
      *(int *)(param_1 + 4) = iVar7;
    }
    else {
      iVar7 = (*param_1 >> 1) - 1;
      pbVar4 = param_1 + 1;
      *param_1 = (char)iVar7 * '\x02';
    }
    pbVar4[iVar7] = 0;
  }
  else {
    if ((byte)uStack_2c >> 1 == 0) {
LAB_0c3edcc0:
      if (param_2 != 0) {
        return pcVar2;
      }
      goto LAB_0c3edc14;
    }
    if ((byte)uStack_2c >> 1 == 1) {
      if (uStack_2c._1_1_ == '/') goto LAB_0c3edcc0;
    }
    else if (uStack_2c._1_1_ == '/') {
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        iVar7 = *(int *)(param_1 + 4);
        if (iVar7 != 0) {
LAB_0c3edc54:
          iVar7 = iVar7 + -1;
          pbVar4 = *(byte **)(param_1 + 8);
          *(int *)(param_1 + 4) = iVar7;
          goto LAB_0c3edbde;
        }
      }
      else {
        uVar5 = (uint)(*param_1 >> 1);
        if (uVar5 != 0) {
LAB_0c3edbd4:
          iVar7 = uVar5 - 1;
          pbVar4 = param_1 + 1;
          *param_1 = (char)iVar7 * '\x02';
LAB_0c3edbde:
          pbVar4[iVar7] = 0;
          if ((int)(uStack_2c << 0x1f) < 0) goto LAB_0c3edbf0;
        }
      }
    }
    pcVar2 = (char *)FUN_0c15d1c0(param_1,(int)&uStack_2c + 1,(byte)uStack_2c >> 1);
joined_r0x0c3edbfa:
    pcVar6 = pcStack_24;
    uVar5 = uStack_28;
    if (-1 < (int)((uStack_2c & 0xff) << 0x1f)) {
      pcVar6 = (char *)((int)&uStack_2c + 1);
      uVar5 = (uStack_2c & 0xff) >> 1;
    }
    if (pcVar6[uVar5 - 1] != '/') {
      pcVar2 = (char *)FUN_0c15d6e0(param_1,0x2f);
    }
    if (param_2 == 0) goto LAB_0c3edc14;
  }
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return pcVar2;
  }
LAB_0c3edc9a:
  pcVar2 = (char *)FUN_0c688864(pcStack_24,uStack_2c & 0xfffffffe);
  return pcVar2;
}


