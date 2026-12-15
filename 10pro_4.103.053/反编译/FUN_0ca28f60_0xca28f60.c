// FUN_0ca28f60 @ 0xca28f60  (thumb)

undefined4 FUN_0ca28f60(char *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  char *extraout_r1;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  code *pcVar10;
  byte *unaff_r9;
  byte *pbVar11;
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
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
LAB_0ca2923c:
    iVar3 = 2;
    goto LAB_0ca290fc;
  }
  uVar8 = 1;
  pcStack_124 = (char *)0x0;
  uStack_120 = 0;
  uStack_11c = 0;
  pbStack_118 = (byte *)0x0;
  pcStack_114 = (char *)0x0;
  uStack_110 = 1;
  pcStack_128 = param_1;
  uVar2 = FUN_0ca0fa00(&pcStack_128);
  pbVar11 = pbStack_118;
  pcVar1 = pcStack_124;
  if ((int)uVar2 < 0) {
    param_1 = pcStack_114;
    if (pcStack_114 != (char *)0x0) {
      param_1 = (char *)FUN_0ca42c48();
      pcStack_114 = (char *)0x0;
    }
  }
  else {
    if (pcStack_124 == (char *)0x0) {
      pcVar7 = pcStack_124;
      uVar5 = FUN_0ca3dfe4(0x2ccf9fc8,0x271);
LAB_0ca291aa:
      if (uVar5 == 3) {
LAB_0ca292b2:
        FUN_0ca10174(pcVar7);
        uVar2 = 0xffffffee;
        iVar3 = iStack_74;
      }
      else {
        if (*(int *)(pcVar7 + 0x14) != 0) {
LAB_0ca2901c:
          if (*(int *)(pcVar7 + 8) == 0) {
LAB_0ca29050:
            if (uVar2 == 0) {
              uVar2 = 0xffffffec;
              iVar3 = iStack_74;
              goto joined_r0x0ca290c6;
            }
          }
          else {
LAB_0ca29020:
            if (uVar8 != 0) goto LAB_0ca291b8;
            iVar3 = iStack_74;
            if (*(int *)(pcVar7 + 8) != 0) {
              uVar2 = 0xffffffd9;
              goto joined_r0x0ca290c6;
            }
            do {
              if (pcVar1 == pcVar7) {
                uVar2 = 0xffffffea;
                goto joined_r0x0ca290c6;
              }
              pcVar7 = *(char **)pcVar7;
            } while (pcVar7 != (char *)0x0);
          }
          FUN_0ca101b8(param_2);
          FUN_0ca10174(apcStack_f0[0]);
          goto LAB_0ca29062;
        }
LAB_0ca291b8:
        uVar2 = 0xffffffeb;
        iVar3 = iStack_74;
      }
    }
    else {
      uVar2 = *(ushort *)(pcStack_124 + 0x10) & 0xf;
      if ((uVar2 == 3) &&
         (pcVar9 = (char *)(uint)*pbStack_118, unaff_r9 = pbStack_118, pcVar9 != (char *)0x0)) {
        if (*(int *)(pcStack_124 + 0x14) == 0) {
LAB_0ca29260:
          FUN_0ca3dfe4(0x2ccf9fc8,0x15a);
LAB_0ca2926a:
          pcVar10 = *(code **)(pcVar9 + 0x68);
          if (pcVar10 == (code *)0x0) goto LAB_0ca29226;
LAB_0ca291d6:
          uVar2 = (*pcVar10)(pcVar1,pbVar11,apcStack_f0);
          if (-1 < (int)uVar2) {
            pcVar10 = *(code **)(*(int *)(pcVar1 + 0x14) + 0x80);
            if (pcVar10 == (code *)0x0) {
              pcVar10 = *(code **)(*(int *)(pcVar1 + 0x14) + 0x68);
            }
            iVar3 = (*pcVar10)(pcVar1,param_1,&pcStack_88);
            if (iVar3 < 0) {
LAB_0ca29224:
              pcVar9 = *(char **)(pcVar1 + 0x14);
LAB_0ca29226:
              uVar2 = (**(code **)(pcVar9 + 100))(pcVar1,pbVar11,param_1);
            }
            else if ((uStack_80 & 0xf000) == 0x4000) {
              if ((uStack_e8 & 0xf000) == 0x4000) {
                pcVar9 = *(char **)(pcVar1 + 0x14);
                if (*(code **)(pcVar9 + 0x60) == (code *)0x0) goto LAB_0ca29226;
                uVar2 = (**(code **)(pcVar9 + 0x60))(pcVar1,param_1);
                if (-1 < (int)uVar2) goto LAB_0ca29224;
              }
              else {
                uVar2 = 0xffffffeb;
              }
            }
            else {
              if ((uStack_e8 & 0xf000) != 0x4000) {
                pcVar9 = *(char **)(pcVar1 + 0x14);
                if (*(code **)(pcVar9 + 0x58) != (code *)0x0) {
                  (**(code **)(pcVar9 + 0x58))(pcVar1,param_1);
                  goto LAB_0ca29224;
                }
                goto LAB_0ca29226;
              }
              uVar2 = 0xffffffec;
            }
          }
        }
        else {
          if (*(int *)(*(int *)(pcStack_124 + 0x14) + 100) == 0) {
            FUN_0ca10174(pcStack_124);
            param_1 = pcStack_114;
            if (pcStack_114 != (char *)0x0) {
              param_1 = (char *)FUN_0ca42c48();
              pcStack_114 = (char *)0x0;
            }
            iVar3 = 0x26;
            goto LAB_0ca290fc;
          }
          pcVar9 = (char *)0x0;
          pcStack_108 = (char *)0x0;
          uStack_104 = 0;
          uStack_100 = 0;
          pcStack_fc = (char *)0x0;
          iStack_f8 = 0;
          uStack_f4 = 1;
          pcStack_10c = param_2;
          uVar2 = FUN_0ca0fa00(&pcStack_10c);
          param_1 = pcStack_fc;
          param_2 = pcStack_108;
          iVar3 = iStack_f8;
          if ((int)uVar2 < 0) goto joined_r0x0ca290c6;
          if ((pcStack_108 == (char *)0x0) || (pcStack_fc == (char *)0x0)) {
            FUN_0ca3dfe4(0x2ccf9fc8,0x178,0);
            pcVar6 = extraout_r1;
LAB_0ca2924c:
            FUN_0ca3dfe4(0x2ccf9fc8,0x7c,pcVar6);
LAB_0ca29256:
            FUN_0ca3dfe4(0x2ccf9fc8,0x82,pcVar9);
            goto LAB_0ca29260;
          }
          if (pcVar1 == pcStack_108) {
            uVar2 = func_0x0cbbb310(pbVar11,pcStack_fc);
            if (uVar2 != 0) {
              pcVar9 = *(char **)(pcVar1 + 0x14);
              pcVar10 = *(code **)(pcVar9 + 0x80);
              if (pcVar10 == (code *)0x0) goto LAB_0ca2926a;
              goto LAB_0ca291d6;
            }
          }
          else {
            uVar2 = 0xffffffee;
          }
        }
        FUN_0ca10174(param_2);
        iVar3 = iStack_f8;
      }
      else {
        pcStack_84 = (char *)0x0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_70 = 1;
        iStack_74 = 0;
        pcStack_88 = param_2;
        iVar3 = FUN_0ca0fa00(&pcStack_88);
        if (-1 < iVar3) {
          apcStack_f0[0] = pcStack_84;
          if (pcStack_84 == (char *)0x0) {
            param_1 = (char *)FUN_0ca3dfe4(0x2ccf9fc8,0x73);
            goto LAB_0ca2923c;
          }
          uVar8 = *(ushort *)(pcVar1 + 0x10) & 0xf;
          pbVar11 = unaff_r9;
          pcVar7 = pcStack_84;
          if (uVar8 == 0xc) {
            pcVar6 = *(char **)(pcVar1 + 0x20);
            pcVar9 = (char *)0xc;
            if (pcVar6 == (char *)0x0) goto LAB_0ca2924c;
            uVar5 = *(ushort *)(pcStack_84 + 0x10) & 0xf;
            if (uVar5 == 0xc) goto LAB_0ca2903c;
            if ((pcVar1 != pcStack_84) && (pcStack_84 != pcVar6)) goto LAB_0ca291aa;
          }
          else {
            pcVar6 = pcVar1;
            if ((*(ushort *)(pcStack_84 + 0x10) & 0xf) == 0xc) {
LAB_0ca2903c:
              pcVar9 = *(char **)(pcStack_84 + 0x20);
              if (pcVar9 == (char *)0x0) goto LAB_0ca29256;
              if ((pcVar1 != pcStack_84) && (pcVar9 != pcVar6)) goto LAB_0ca29050;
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
          uVar2 = 0;
          iVar3 = iStack_74;
          goto joined_r0x0ca290c6;
        }
LAB_0ca29062:
        FUN_0ca0f990();
        uVar2 = FUN_0ca102ec(param_2,0x1ff,apcStack_f0);
        pcVar7 = apcStack_f0[0];
        if (-1 < (int)uVar2) {
          for (; pcVar7 != (char *)0x0; pcVar7 = *(char **)pcVar7) {
            if (pcVar1 == pcVar7) {
              FUN_0ca101b8(param_2);
              uVar2 = 0xffffffea;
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
          uVar2 = FUN_0ca101b8(param_1);
          if (((int)uVar2 < 0) && (uVar2 != 0xfffffff0)) {
            FUN_0ca101b8(param_2);
          }
          else {
            uVar2 = 0;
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
        iVar3 = iStack_74;
      }
    }
joined_r0x0ca290c6:
    if (iVar3 != 0) {
      FUN_0ca42c48();
    }
    FUN_0ca10174(pcVar1);
    param_1 = pcStack_114;
    if (pcStack_114 != (char *)0x0) {
      param_1 = (char *)FUN_0ca42c48();
      pcStack_114 = (char *)0x0;
    }
    if (-1 < (int)uVar2) {
      return 0;
    }
  }
  iVar3 = -uVar2;
LAB_0ca290fc:
  piVar4 = (int *)FUN_0ca40254(param_1);
  *piVar4 = iVar3;
  return 0xffffffff;
}


