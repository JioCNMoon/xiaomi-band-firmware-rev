// FUN_0c5795b0 @ 0xc5795b0  (thumb)

undefined4 FUN_0c5795b0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  char *extraout_r1;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  code *pcVar13;
  char *pcVar14;
  byte *unaff_r9;
  byte *pbVar15;
  char *pcStack_128;
  char *pcStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  byte *pbStack_118;
  char *pcStack_114;
  undefined1 uStack_110;
  char *pcStack_10c;
  char *pcStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  char *pcStack_fc;
  int iStack_f8;
  undefined1 uStack_f4;
  char *apcStack_f0 [2];
  uint uStack_e8;
  char *pcStack_88;
  char *pcStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 uStack_70;
  undefined4 uStack_20;
  
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_0ca4ef40(3,0,0x2cc33a78,0x2cc331a8);
    return 0xffffffff;
  }
  iVar2 = FUN_0ca284b8(pcRam200eb89c,0x427,0x1b6);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uStack_20 = *puVar4;
    FUN_0ca4ef40(3,0,0x2cc33a90,0x2cc331a8);
    return 0xffffffff;
  }
  iVar3 = FUN_0c5794f0(param_1,iVar2,param_1);
  if (iVar3 != 0) {
    FUN_0ca2661c(iVar2);
    return 0xffffffff;
  }
  FUN_0ca2661c(iVar2);
  pcVar14 = pcRam2ce07f0c;
  pcVar6 = pcRam200eb89c;
  if ((((pcRam200eb89c == (char *)0x0) || (*pcRam200eb89c == '\0')) ||
      (pcRam2ce07f0c == (char *)0x0)) || (*pcRam2ce07f0c == '\0')) {
LAB_0ca2923c:
    iVar2 = 2;
    goto LAB_0ca290fc;
  }
  uVar11 = 1;
  pcStack_128 = pcRam200eb89c;
  pcStack_124 = (char *)0x0;
  uStack_120 = 0;
  uStack_11c = 0;
  pbStack_118 = (byte *)0x0;
  pcStack_114 = (char *)0x0;
  uStack_110 = 1;
  uVar5 = FUN_0ca0fa00(&pcStack_128);
  pbVar15 = pbStack_118;
  pcVar1 = pcStack_124;
  if ((int)uVar5 < 0) {
    pcVar6 = pcStack_114;
    if (pcStack_114 != (char *)0x0) {
      pcVar6 = (char *)FUN_0ca42c48();
      pcStack_114 = (char *)0x0;
    }
  }
  else {
    if (pcStack_124 == (char *)0x0) {
      pcVar10 = pcStack_124;
      uVar8 = FUN_0ca3dfe4(0x2ccf9fc8,0x271);
LAB_0ca291aa:
      if (uVar8 == 3) {
LAB_0ca292b2:
        FUN_0ca10174(pcVar10);
        uVar5 = 0xffffffee;
        iVar2 = iStack_74;
      }
      else {
        if (*(int *)(pcVar10 + 0x14) != 0) {
LAB_0ca2901c:
          if (*(int *)(pcVar10 + 8) == 0) {
LAB_0ca29050:
            if (uVar5 == 0) {
              uVar5 = 0xffffffec;
              iVar2 = iStack_74;
              goto joined_r0x0ca290c6;
            }
          }
          else {
LAB_0ca29020:
            if (uVar11 != 0) goto LAB_0ca291b8;
            iVar2 = iStack_74;
            if (*(int *)(pcVar10 + 8) != 0) {
              uVar5 = 0xffffffd9;
              goto joined_r0x0ca290c6;
            }
            do {
              if (pcVar1 == pcVar10) {
                uVar5 = 0xffffffea;
                goto joined_r0x0ca290c6;
              }
              pcVar10 = *(char **)pcVar10;
            } while (pcVar10 != (char *)0x0);
          }
          FUN_0ca101b8(pcVar14);
          FUN_0ca10174(apcStack_f0[0]);
          goto LAB_0ca29062;
        }
LAB_0ca291b8:
        uVar5 = 0xffffffeb;
        iVar2 = iStack_74;
      }
    }
    else {
      uVar5 = *(ushort *)(pcStack_124 + 0x10) & 0xf;
      if ((uVar5 == 3) &&
         (pcVar12 = (char *)(uint)*pbStack_118, unaff_r9 = pbStack_118, pcVar12 != (char *)0x0)) {
        if (*(int *)(pcStack_124 + 0x14) == 0) {
LAB_0ca29260:
          FUN_0ca3dfe4(0x2ccf9fc8,0x15a);
LAB_0ca2926a:
          pcVar13 = *(code **)(pcVar12 + 0x68);
          if (pcVar13 == (code *)0x0) goto LAB_0ca29226;
LAB_0ca291d6:
          uVar5 = (*pcVar13)(pcVar1,pbVar15,apcStack_f0);
          if (-1 < (int)uVar5) {
            pcVar13 = *(code **)(*(int *)(pcVar1 + 0x14) + 0x80);
            if (pcVar13 == (code *)0x0) {
              pcVar13 = *(code **)(*(int *)(pcVar1 + 0x14) + 0x68);
            }
            iVar2 = (*pcVar13)(pcVar1,pcVar6,&pcStack_88);
            if (iVar2 < 0) {
LAB_0ca29224:
              pcVar12 = *(char **)(pcVar1 + 0x14);
LAB_0ca29226:
              uVar5 = (**(code **)(pcVar12 + 100))(pcVar1,pbVar15,pcVar6);
            }
            else if ((uStack_80 & 0xf000) == 0x4000) {
              if ((uStack_e8 & 0xf000) == 0x4000) {
                pcVar12 = *(char **)(pcVar1 + 0x14);
                if (*(code **)(pcVar12 + 0x60) == (code *)0x0) goto LAB_0ca29226;
                uVar5 = (**(code **)(pcVar12 + 0x60))(pcVar1,pcVar6);
                if (-1 < (int)uVar5) goto LAB_0ca29224;
              }
              else {
                uVar5 = 0xffffffeb;
              }
            }
            else {
              if ((uStack_e8 & 0xf000) != 0x4000) {
                pcVar12 = *(char **)(pcVar1 + 0x14);
                if (*(code **)(pcVar12 + 0x58) != (code *)0x0) {
                  (**(code **)(pcVar12 + 0x58))(pcVar1,pcVar6);
                  goto LAB_0ca29224;
                }
                goto LAB_0ca29226;
              }
              uVar5 = 0xffffffec;
            }
          }
        }
        else {
          if (*(int *)(*(int *)(pcStack_124 + 0x14) + 100) == 0) {
            FUN_0ca10174(pcStack_124);
            pcVar6 = pcStack_114;
            if (pcStack_114 != (char *)0x0) {
              pcVar6 = (char *)FUN_0ca42c48();
              pcStack_114 = (char *)0x0;
            }
            iVar2 = 0x26;
            goto LAB_0ca290fc;
          }
          pcVar12 = (char *)0x0;
          pcStack_108 = (char *)0x0;
          uStack_104 = 0;
          uStack_100 = 0;
          pcStack_fc = (char *)0x0;
          pcStack_10c = pcVar14;
          iStack_f8 = 0;
          uStack_f4 = 1;
          uVar5 = FUN_0ca0fa00(&pcStack_10c);
          pcVar6 = pcStack_fc;
          pcVar14 = pcStack_108;
          iVar2 = iStack_f8;
          if ((int)uVar5 < 0) goto joined_r0x0ca290c6;
          if ((pcStack_108 == (char *)0x0) || (pcStack_fc == (char *)0x0)) {
            FUN_0ca3dfe4(0x2ccf9fc8,0x178,0);
            pcVar9 = extraout_r1;
LAB_0ca2924c:
            FUN_0ca3dfe4(0x2ccf9fc8,0x7c,pcVar9);
LAB_0ca29256:
            FUN_0ca3dfe4(0x2ccf9fc8,0x82,pcVar12);
            goto LAB_0ca29260;
          }
          if (pcVar1 == pcStack_108) {
            uVar5 = func_0x0cbbb310(pbVar15,pcStack_fc);
            if (uVar5 != 0) {
              pcVar12 = *(char **)(pcVar1 + 0x14);
              pcVar13 = *(code **)(pcVar12 + 0x80);
              if (pcVar13 == (code *)0x0) goto LAB_0ca2926a;
              goto LAB_0ca291d6;
            }
          }
          else {
            uVar5 = 0xffffffee;
          }
        }
        FUN_0ca10174(pcVar14);
        iVar2 = iStack_f8;
      }
      else {
        pcStack_84 = (char *)0x0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        pcStack_88 = pcVar14;
        uStack_70 = 1;
        iStack_74 = 0;
        iVar2 = FUN_0ca0fa00(&pcStack_88);
        if (-1 < iVar2) {
          apcStack_f0[0] = pcStack_84;
          if (pcStack_84 == (char *)0x0) {
            pcVar6 = (char *)FUN_0ca3dfe4(0x2ccf9fc8,0x73);
            goto LAB_0ca2923c;
          }
          uVar11 = *(ushort *)(pcVar1 + 0x10) & 0xf;
          pbVar15 = unaff_r9;
          pcVar10 = pcStack_84;
          if (uVar11 == 0xc) {
            pcVar9 = *(char **)(pcVar1 + 0x20);
            pcVar12 = (char *)0xc;
            if (pcVar9 == (char *)0x0) goto LAB_0ca2924c;
            uVar8 = *(ushort *)(pcStack_84 + 0x10) & 0xf;
            if (uVar8 == 0xc) goto LAB_0ca2903c;
            if ((pcVar1 != pcStack_84) && (pcStack_84 != pcVar9)) goto LAB_0ca291aa;
          }
          else {
            pcVar9 = pcVar1;
            if ((*(ushort *)(pcStack_84 + 0x10) & 0xf) == 0xc) {
LAB_0ca2903c:
              pcVar12 = *(char **)(pcStack_84 + 0x20);
              if (pcVar12 == (char *)0x0) goto LAB_0ca29256;
              if ((pcVar1 != pcStack_84) && (pcVar12 != pcVar9)) goto LAB_0ca29050;
            }
            else if (pcVar1 != pcStack_84) {
              if ((*(ushort *)(pcStack_84 + 0x10) & 0xf) != 3) {
                if (*(int *)(pcStack_84 + 0x14) != 0) goto LAB_0ca2901c;
                goto LAB_0ca29020;
              }
              goto LAB_0ca292b2;
            }
          }
          FUN_0ca10174(pcStack_84);
          uVar5 = 0;
          iVar2 = iStack_74;
          goto joined_r0x0ca290c6;
        }
LAB_0ca29062:
        FUN_0ca0f990();
        uVar5 = FUN_0ca102ec(pcVar14,0x1ff,apcStack_f0);
        pcVar10 = apcStack_f0[0];
        if (-1 < (int)uVar5) {
          for (; pcVar10 != (char *)0x0; pcVar10 = *(char **)pcVar10) {
            if (pcVar1 == pcVar10) {
              FUN_0ca101b8(pcVar14);
              uVar5 = 0xffffffea;
              goto LAB_0ca290be;
            }
          }
          *(undefined4 *)(apcStack_f0[0] + 8) = *(undefined4 *)(pcVar1 + 8);
          *(undefined2 *)(apcStack_f0[0] + 0x10) = *(undefined2 *)(pcVar1 + 0x10);
          *(undefined4 *)(apcStack_f0[0] + 0x14) = *(undefined4 *)(pcVar1 + 0x14);
          *(undefined2 *)(apcStack_f0[0] + 0x18) = *(undefined2 *)(pcVar1 + 0x18);
          *(undefined4 *)(apcStack_f0[0] + 0x1c) = *(undefined4 *)(pcVar1 + 0x1c);
          *(undefined4 *)(apcStack_f0[0] + 0x20) = *(undefined4 *)(pcVar1 + 0x20);
          pcVar1[0x14] = '\0';
          pcVar1[0x15] = '\0';
          pcVar1[0x16] = '\0';
          pcVar1[0x17] = '\0';
          uVar5 = FUN_0ca101b8(pcVar6);
          if (((int)uVar5 < 0) && (uVar5 != 0xfffffff0)) {
            FUN_0ca101b8(pcVar14);
          }
          else {
            uVar5 = 0;
            pcVar1[8] = '\0';
            pcVar1[9] = '\0';
            pcVar1[10] = '\0';
            pcVar1[0xb] = '\0';
            pcVar1[0] = '\0';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
          }
        }
LAB_0ca290be:
        FUN_0ca0f9b8();
        iVar2 = iStack_74;
      }
    }
joined_r0x0ca290c6:
    if (iVar2 != 0) {
      FUN_0ca42c48();
    }
    FUN_0ca10174(pcVar1);
    pcVar6 = pcStack_114;
    if (pcStack_114 != (char *)0x0) {
      pcVar6 = (char *)FUN_0ca42c48();
      pcStack_114 = (char *)0x0;
    }
    if (-1 < (int)uVar5) {
      return 0;
    }
  }
  iVar2 = -uVar5;
LAB_0ca290fc:
  piVar7 = (int *)FUN_0ca40254(pcVar6);
  *piVar7 = iVar2;
  return 0xffffffff;
}


