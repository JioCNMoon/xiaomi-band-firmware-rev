// FUN_0c15335c @ 0xc15335c  (thumb)

int * FUN_0c15335c(int *param_1,int *param_2,int param_3,uint *param_4,undefined8 *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  char *pcStack_114;
  int *piStack_110;
  int *piStack_10c;
  byte bStack_101;
  char *pcStack_100;
  uint uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  char *pcStack_e8;
  undefined1 auStack_e4 [24];
  byte bStack_cc;
  byte bStack_cb;
  int aiStack_c8 [41];
  
  uVar8 = *(uint *)(param_3 + 4) & 0x4a;
  if (uVar8 == 0x40) {
    iVar12 = 8;
  }
  else if (uVar8 == 8) {
    iVar12 = 0x10;
  }
  else if (uVar8 == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = 10;
  }
  FUN_0c1531b4(&uStack_fc,param_3,auStack_e4,&bStack_101);
  iVar9 = 0;
  uStack_ec = 0;
  pcStack_e8 = (char *)0x0;
  uStack_f0 = 0x14;
  if (param_1 != (int *)0x0) {
    pcVar7 = (char *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    pcVar10 = pcVar7;
    goto LAB_0c153476;
  }
  if (param_2 != (int *)0x0) {
    pcVar7 = (char *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    iVar9 = 0;
    pcVar10 = pcVar7;
LAB_0c1533d0:
    if ((param_2[3] != param_2[4]) || (iVar2 = (**(code **)(*param_2 + 0x24))(param_2), iVar2 != -1)
       ) {
      param_1 = (int *)0x0;
      do {
        uVar8 = uStack_ec;
        pcStack_114 = (char *)((int)&uStack_f0 + 1);
        if ((uStack_f0 & 1) == 0) {
          uVar8 = (uint)((byte)uStack_f0 >> 1);
          if (pcVar7 == pcVar10 + ((byte)uStack_f0 >> 1)) {
            uVar14 = uVar8 * 2;
            if (uVar8 < uVar8 << 1) {
              if (10 - uVar8 < uVar8) {
                iVar2 = 10;
                goto LAB_0c15381e;
              }
LAB_0c153800:
              pcVar10 = pcStack_114 + uVar8;
              pcStack_114 = (char *)((int)&uStack_f0 + 1);
              goto LAB_0c15379c;
            }
            uStack_f0 = CONCAT31(uStack_f0._1_3_,
                                 (char)((int)(short)(ushort)((byte)uStack_f0 >> 1) << 2));
LAB_0c1535ba:
            pcStack_114[uVar14] = '\0';
            uVar14 = uStack_f0 & 0xff;
            if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c1536d2;
LAB_0c1535c8:
            uVar11 = (uStack_f0 & 0xfffffffe) - 1;
            pcVar10 = pcStack_e8;
            if (uStack_ec < uVar11) {
              iVar2 = uVar11 - uStack_ec;
              pcStack_114 = pcStack_e8 + uStack_ec;
              goto LAB_0c15376a;
            }
LAB_0c1535da:
            uStack_ec = uVar11;
            goto LAB_0c1535dc;
          }
LAB_0c1533fa:
          pbVar6 = (byte *)param_1[3];
          if (pbVar6 != (byte *)param_1[4]) goto LAB_0c153404;
LAB_0c1535fc:
          bVar1 = (**(code **)(*param_1 + 0x24))(param_1);
          pcVar13 = pcVar7;
          if (pcVar10 == pcVar7) goto LAB_0c153612;
LAB_0c153412:
          piStack_110 = aiStack_c8;
          uVar8 = uStack_fc & 1;
          uVar14 = uStack_fc & 1;
          uVar11 = uStack_f8;
          if ((uStack_fc & 1) == 0) {
            uVar11 = (uStack_fc & 0xff) >> 1;
          }
          if ((uVar11 == 0) || (bStack_101 != bVar1)) {
            iVar2 = func_0x0c4c8538(auStack_e4,bVar1,0x1a);
            piVar4 = piStack_10c;
            if ((iVar2 == 0) || (iVar2 = iVar2 - (int)auStack_e4, 0x17 < iVar2))
            goto joined_r0x0c153670;
            if (iVar12 == 10) {
LAB_0c153666:
              uVar14 = uVar8;
              if (iVar12 <= iVar2) goto joined_r0x0c153670;
            }
            else if (iVar12 == 0x10) {
              if (0x15 < iVar2) {
                if (((pcVar10 != pcVar7) && ((int)pcVar7 - (int)pcVar10 < 3)) && (pcVar7[-1] == '0')
                   ) {
                  iVar9 = 0;
                  *pcVar7 = *(char *)(iVar2 + 0x2cccaa60);
                  pcVar7 = pcVar7 + 1;
                  goto LAB_0c153468;
                }
                goto joined_r0x0c153670;
              }
            }
            else if (iVar12 == 8) goto LAB_0c153666;
            iVar9 = iVar9 + 1;
            *pcVar7 = *(char *)(iVar2 + 0x2cccaa60);
            pcVar7 = pcVar7 + 1;
          }
          else if ((int)piStack_10c - (int)piStack_110 < 0x9d) {
            *piStack_10c = iVar9;
            iVar9 = 0;
            piStack_10c = piStack_10c + 1;
          }
        }
        else {
          if (pcVar7 != pcVar10 + uStack_ec) goto LAB_0c1533fa;
          uVar14 = uStack_ec * 2;
          if (uStack_ec < uStack_ec << 1) {
            iVar2 = (uStack_f0 & 0xfffffffe) - 1;
            if (iVar2 - uStack_ec < uStack_ec) {
LAB_0c15381e:
              FUN_0c15d528(&uStack_f0,iVar2,uVar14 - iVar2,uVar8,uVar8,0,0);
              uStack_ec = uVar8;
              if (-1 < (int)(uStack_f0 << 0x1f)) goto LAB_0c153800;
            }
            pcVar10 = pcStack_e8 + uStack_ec;
            pcStack_114 = pcStack_e8;
            uVar8 = uStack_ec;
LAB_0c15379c:
            func_0x0c4c8980(pcVar10,0,uVar8);
            if ((uStack_f0 & 1) == 0) {
              uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar14 << 1));
            }
            else {
              uStack_ec = uVar14;
            }
            goto LAB_0c1535ba;
          }
          uStack_ec = uVar14;
          pcStack_e8[uVar14] = '\0';
          uVar14 = uStack_f0 & 0xff;
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c1535c8;
LAB_0c1536d2:
          pcStack_114 = (char *)((int)&uStack_f0 + 1);
          if (uVar14 < 0x14) {
            pcStack_114 = pcStack_114 + (uVar14 >> 1);
            uVar11 = 10;
            iVar2 = 10 - (uVar14 >> 1);
            pcVar10 = (char *)((int)&uStack_f0 + 1);
LAB_0c15376a:
            func_0x0c4c8980(pcStack_114,0,iVar2);
            if ((int)(uStack_f0 << 0x1f) < 0) goto LAB_0c1535da;
            uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar11 << 1));
          }
          else {
            uVar11 = 10;
            uStack_f0 = CONCAT31(uStack_f0._1_3_,0x14);
            pcVar10 = pcStack_114;
          }
LAB_0c1535dc:
          pcStack_114 = (char *)((int)&uStack_f0 + 1);
          pcVar10[uVar11] = '\0';
          pcVar10 = pcStack_e8;
          if (-1 < (int)(uStack_f0 << 0x1f)) {
            pcVar10 = pcStack_114;
          }
          pbVar6 = (byte *)param_1[3];
          pcVar7 = pcVar10 + uVar8;
          if (pbVar6 == (byte *)param_1[4]) goto LAB_0c1535fc;
LAB_0c153404:
          bVar1 = *pbVar6;
          pcVar13 = pcVar7;
          if (pcVar10 != pcVar7) goto LAB_0c153412;
LAB_0c153612:
          if (bStack_cc == bVar1) {
            cVar5 = '+';
          }
          else {
            pcVar7 = pcVar13;
            if (bStack_cb != bVar1) goto LAB_0c153412;
            cVar5 = '-';
          }
          iVar9 = 0;
          pcVar7 = pcVar13 + 1;
          *pcVar13 = cVar5;
        }
LAB_0c153468:
        if (param_1[3] == param_1[4]) {
          (**(code **)(*param_1 + 0x28))(param_1);
        }
        else {
          param_1[3] = param_1[3] + 1;
        }
LAB_0c153476:
        if ((param_1[3] == param_1[4]) &&
           (iVar2 = (**(code **)(*param_1 + 0x24))(param_1), iVar2 == -1)) goto code_r0x0c15358a;
        if ((param_2 != (int *)0x0) &&
           ((param_2[3] != param_2[4] ||
            (iVar2 = (**(code **)(*param_2 + 0x24))(param_2), iVar2 != -1)))) goto LAB_0c15349e;
        param_2 = (int *)0x0;
      } while( true );
    }
    param_1 = (int *)0x0;
    param_2 = param_1;
LAB_0c15349e:
    uVar14 = uStack_fc & 1;
    piVar4 = piStack_10c;
    goto joined_r0x0c153670;
  }
  piVar4 = aiStack_c8;
  pcVar10 = (char *)((int)&uStack_f0 + 1);
  uVar14 = uStack_fc & 1;
  iVar9 = 0;
  param_1 = (int *)0x0;
  pcVar7 = pcVar10;
joined_r0x0c153670:
  if (uVar14 == 0) {
    uStack_f8 = uStack_fc >> 1 & 0x7f;
  }
  piStack_110 = aiStack_c8;
  if ((uStack_f8 == 0) || (0x9c < (int)piVar4 - (int)piStack_110)) {
    piStack_10c = piVar4;
    if (pcVar10 != pcVar7) goto LAB_0c1534c6;
LAB_0c15370a:
    uVar16 = 0;
    *param_4 = 4;
  }
  else {
    piStack_10c = piVar4 + 1;
    *piVar4 = iVar9;
    if (pcVar10 == pcVar7) goto LAB_0c15370a;
LAB_0c1534c6:
    cVar5 = *pcVar10;
    if ((cVar5 == '-') && (pcVar10 = pcVar10 + 1, pcVar10 == pcVar7)) {
LAB_0c15350a:
      uVar16 = 0;
      *param_4 = 4;
    }
    else {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar15 = *puVar3;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0;
      uVar16 = FUN_0c12c404(pcVar10,&pcStack_100,iVar12);
      piVar4 = (int *)FUN_0c1245bc();
      if (*piVar4 == 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        *puVar3 = uVar15;
        if (pcStack_100 != pcVar7) goto LAB_0c15350a;
LAB_0c153734:
        if (cVar5 == '-') {
          uVar16 = CONCAT44(-(int)((ulonglong)uVar16 >> 0x20) - (uint)((int)uVar16 != 0),
                            -(int)uVar16);
        }
      }
      else {
        if (pcStack_100 != pcVar7) goto LAB_0c15350a;
        if (*piVar4 != 0x22) goto LAB_0c153734;
        uVar16 = 0xffffffffffffffff;
        *param_4 = 4;
      }
    }
  }
  *param_5 = uVar16;
  FUN_0c151db8(&uStack_fc,piStack_110,piStack_10c,param_4);
  if ((param_1 == (int *)0x0) ||
     ((param_1[3] == param_1[4] && (iVar12 = (**(code **)(*param_1 + 0x24))(param_1), iVar12 == -1))
     )) {
    if ((param_2 != (int *)0x0) &&
       ((param_2[3] != param_2[4] ||
        (iVar12 = (**(code **)(*param_2 + 0x24))(param_2), iVar12 != -1)))) {
      param_1 = (int *)0x0;
      goto LAB_0c15355a;
    }
    param_1 = (int *)0x0;
  }
  else if ((param_2 == (int *)0x0) ||
          ((param_2[3] == param_2[4] &&
           (iVar12 = (**(code **)(*param_2 + 0x24))(param_2), iVar12 == -1)))) goto LAB_0c15355a;
  *param_4 = *param_4 | 2;
LAB_0c15355a:
  if ((int)(uStack_f0 << 0x1f) < 0) {
    FUN_0c688864(pcStack_e8,uStack_f0 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_fc << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
  return param_1;
code_r0x0c15358a:
  if (param_2 == (int *)0x0) goto LAB_0c153716;
  goto LAB_0c1533d0;
LAB_0c153716:
  uVar14 = uStack_fc & 1;
  param_1 = (int *)0x0;
  piVar4 = piStack_10c;
  goto joined_r0x0c153670;
}


