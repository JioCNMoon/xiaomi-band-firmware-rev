// FUN_0c9b9824 @ 0xc9b9824  (thumb)

int * FUN_0c9b9824(undefined4 param_1,int *param_2,int *param_3,int param_4,uint *param_5,
                  short *param_6)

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
  short sVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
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
  int aiStack_c8 [42];
  
  uVar8 = *(uint *)(param_4 + 4) & 0x4a;
  if (uVar8 == 0x40) {
    iVar13 = 8;
  }
  else if (uVar8 == 8) {
    iVar13 = 0x10;
  }
  else if (uVar8 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = 10;
  }
  FUN_0c9b8188(&uStack_fc,param_4,auStack_e4,&bStack_101);
  iVar9 = 0;
  uStack_ec = 0;
  pcStack_e8 = (char *)0x0;
  uStack_f0 = 0x14;
  if (param_2 != (int *)0x0) {
    pcVar7 = (char *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    pcVar11 = pcVar7;
    goto LAB_0c9b9412;
  }
  if (param_3 != (int *)0x0) {
    pcVar7 = (char *)((int)&uStack_f0 + 1);
    piStack_10c = aiStack_c8;
    iVar9 = 0;
    pcVar11 = pcVar7;
LAB_0c9b936c:
    if ((param_3[3] != param_3[4]) || (iVar2 = (**(code **)(*param_3 + 0x24))(param_3), iVar2 != -1)
       ) {
      param_2 = (int *)0x0;
      do {
        uVar8 = uStack_ec;
        pcStack_114 = (char *)((int)&uStack_f0 + 1);
        if ((uStack_f0 & 1) == 0) {
          uVar8 = (uint)((byte)uStack_f0 >> 1);
          if (pcVar7 == pcVar11 + ((byte)uStack_f0 >> 1)) {
            uVar15 = uVar8 * 2;
            if (uVar8 < uVar8 << 1) {
              if (10 - uVar8 < uVar8) {
                iVar2 = 10;
                goto LAB_0c9b97c2;
              }
LAB_0c9b9790:
              pcVar11 = pcStack_114 + uVar8;
              pcStack_114 = (char *)((int)&uStack_f0 + 1);
              goto LAB_0c9b9764;
            }
            uStack_f0 = CONCAT31(uStack_f0._1_3_,
                                 (char)((int)(short)(ushort)((byte)uStack_f0 >> 1) << 2));
LAB_0c9b9530:
            pcStack_114[uVar15] = '\0';
            uVar15 = uStack_f0 & 0xff;
            if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c9b964a;
LAB_0c9b953e:
            uVar12 = (uStack_f0 & 0xfffffffe) - 1;
            pcVar11 = pcStack_e8;
            if (uStack_ec < uVar12) {
              iVar2 = uVar12 - uStack_ec;
              pcStack_114 = pcStack_e8 + uStack_ec;
              goto LAB_0c9b9732;
            }
LAB_0c9b9550:
            uStack_ec = uVar12;
            goto LAB_0c9b9552;
          }
LAB_0c9b9396:
          pbVar6 = (byte *)param_2[3];
          if (pbVar6 != (byte *)param_2[4]) goto LAB_0c9b93a0;
LAB_0c9b9572:
          bVar1 = (**(code **)(*param_2 + 0x24))(param_2);
          pcVar14 = pcVar7;
          if (pcVar11 == pcVar7) goto LAB_0c9b9588;
LAB_0c9b93ae:
          piStack_110 = aiStack_c8;
          uVar8 = uStack_fc & 1;
          uVar15 = uStack_fc & 1;
          uVar12 = uStack_f8;
          if ((uStack_fc & 1) == 0) {
            uVar12 = (uStack_fc & 0xff) >> 1;
          }
          if ((uVar12 == 0) || (bStack_101 != bVar1)) {
            iVar2 = func_0x0cbbb0f0(auStack_e4,bVar1,0x1a);
            piVar4 = piStack_10c;
            if ((iVar2 == 0) || (iVar2 = iVar2 - (int)auStack_e4, 0x17 < iVar2))
            goto joined_r0x0c9b95b6;
            if (iVar13 == 10) {
LAB_0c9b95ac:
              uVar15 = uVar8;
              if (iVar13 <= iVar2) goto joined_r0x0c9b95b6;
            }
            else if (iVar13 == 0x10) {
              if (0x15 < iVar2) {
                if (((pcVar11 != pcVar7) && ((int)pcVar7 - (int)pcVar11 < 3)) && (pcVar7[-1] == '0')
                   ) {
                  iVar9 = 0;
                  *pcVar7 = *(char *)(iVar2 + 0x2ce12fe0);
                  pcVar7 = pcVar7 + 1;
                  goto LAB_0c9b9404;
                }
                goto joined_r0x0c9b95b6;
              }
            }
            else if (iVar13 == 8) goto LAB_0c9b95ac;
            iVar9 = iVar9 + 1;
            *pcVar7 = *(char *)(iVar2 + 0x2ce12fe0);
            pcVar7 = pcVar7 + 1;
          }
          else if ((int)piStack_10c - (int)piStack_110 < 0x9d) {
            *piStack_10c = iVar9;
            iVar9 = 0;
            piStack_10c = piStack_10c + 1;
          }
        }
        else {
          if (pcVar7 != pcVar11 + uStack_ec) goto LAB_0c9b9396;
          uVar15 = uStack_ec * 2;
          if (uStack_ec < uStack_ec << 1) {
            iVar2 = (uStack_f0 & 0xfffffffe) - 1;
            if (iVar2 - uStack_ec < uStack_ec) {
LAB_0c9b97c2:
              FUN_0c9c2924(&uStack_f0,iVar2,uVar15 - iVar2,uVar8,uVar8,0,0);
              uStack_ec = uVar8;
              if (-1 < (int)(uStack_f0 << 0x1f)) goto LAB_0c9b9790;
            }
            pcVar11 = pcStack_e8 + uStack_ec;
            pcStack_114 = pcStack_e8;
            uVar8 = uStack_ec;
LAB_0c9b9764:
            func_0x0cbbb510(pcVar11,0,uVar8);
            if ((uStack_f0 & 1) == 0) {
              uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar15 << 1));
            }
            else {
              uStack_ec = uVar15;
            }
            goto LAB_0c9b9530;
          }
          uStack_ec = uVar15;
          pcStack_e8[uVar15] = '\0';
          uVar15 = uStack_f0 & 0xff;
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c9b953e;
LAB_0c9b964a:
          pcStack_114 = (char *)((int)&uStack_f0 + 1);
          if (uVar15 < 0x14) {
            pcStack_114 = pcStack_114 + (uVar15 >> 1);
            uVar12 = 10;
            iVar2 = 10 - (uVar15 >> 1);
            pcVar11 = (char *)((int)&uStack_f0 + 1);
LAB_0c9b9732:
            func_0x0cbbb510(pcStack_114,0,iVar2);
            if ((int)(uStack_f0 << 0x1f) < 0) goto LAB_0c9b9550;
            uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar12 << 1));
          }
          else {
            uVar12 = 10;
            uStack_f0 = CONCAT31(uStack_f0._1_3_,0x14);
            pcVar11 = pcStack_114;
          }
LAB_0c9b9552:
          pcStack_114 = (char *)((int)&uStack_f0 + 1);
          pcVar11[uVar12] = '\0';
          pcVar11 = pcStack_e8;
          if (-1 < (int)(uStack_f0 << 0x1f)) {
            pcVar11 = pcStack_114;
          }
          pbVar6 = (byte *)param_2[3];
          pcVar7 = pcVar11 + uVar8;
          if (pbVar6 == (byte *)param_2[4]) goto LAB_0c9b9572;
LAB_0c9b93a0:
          bVar1 = *pbVar6;
          pcVar14 = pcVar7;
          if (pcVar11 != pcVar7) goto LAB_0c9b93ae;
LAB_0c9b9588:
          if (bStack_cc == bVar1) {
            cVar5 = '+';
          }
          else {
            pcVar7 = pcVar14;
            if (bStack_cb != bVar1) goto LAB_0c9b93ae;
            cVar5 = '-';
          }
          iVar9 = 0;
          pcVar7 = pcVar14 + 1;
          *pcVar14 = cVar5;
        }
LAB_0c9b9404:
        if (param_2[3] == param_2[4]) {
          (**(code **)(*param_2 + 0x28))(param_2);
        }
        else {
          param_2[3] = param_2[3] + 1;
        }
LAB_0c9b9412:
        if ((param_2[3] == param_2[4]) &&
           (iVar2 = (**(code **)(*param_2 + 0x24))(param_2), iVar2 == -1)) goto code_r0x0c9b9500;
        if ((param_3 != (int *)0x0) &&
           ((param_3[3] != param_3[4] ||
            (iVar2 = (**(code **)(*param_3 + 0x24))(param_3), iVar2 != -1)))) goto LAB_0c9b943a;
        param_3 = (int *)0x0;
      } while( true );
    }
    param_2 = (int *)0x0;
    param_3 = param_2;
LAB_0c9b943a:
    uVar15 = uStack_fc & 1;
    piVar4 = piStack_10c;
    goto joined_r0x0c9b95b6;
  }
  piVar4 = aiStack_c8;
  pcVar11 = (char *)((int)&uStack_f0 + 1);
  uVar15 = uStack_fc & 1;
  iVar9 = 0;
  param_2 = (int *)0x0;
  pcVar7 = pcVar11;
joined_r0x0c9b95b6:
  if (uVar15 == 0) {
    uStack_f8 = uStack_fc >> 1 & 0x7f;
  }
  piStack_110 = aiStack_c8;
  piStack_10c = piVar4;
  if ((uStack_f8 != 0) && ((int)piVar4 - (int)piStack_110 < 0x9d)) {
    piStack_10c = piVar4 + 1;
    *piVar4 = iVar9;
  }
  if ((pcVar11 == pcVar7) ||
     ((cVar5 = *pcVar11, cVar5 == '-' && (pcVar11 = pcVar11 + 1, pcVar11 == pcVar7)))) {
LAB_0c9b94a4:
    sVar10 = 0;
    *param_5 = 4;
  }
  else {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar16 = *puVar3;
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0;
    uVar17 = FUN_0ca48748(pcVar11,&pcStack_100,iVar13);
    uVar8 = (uint)((ulonglong)uVar17 >> 0x20);
    piVar4 = (int *)FUN_0ca40254();
    if (*piVar4 == 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      *puVar3 = uVar16;
      if (pcStack_100 != pcVar7) goto LAB_0c9b94a4;
LAB_0c9b96f0:
      if (uVar8 != 0 || uVar8 < (0xffff < (uint)uVar17)) goto LAB_0c9b97b4;
      sVar10 = (short)uVar17;
      if (cVar5 == '-') {
        sVar10 = -sVar10;
      }
    }
    else {
      if (pcStack_100 != pcVar7) goto LAB_0c9b94a4;
      if (*piVar4 != 0x22) goto LAB_0c9b96f0;
LAB_0c9b97b4:
      sVar10 = -1;
      *param_5 = 4;
    }
  }
  *param_6 = sVar10;
  FUN_0c9b6d74(&uStack_fc,piStack_110,piStack_10c,param_5);
  if ((param_2 == (int *)0x0) ||
     ((param_2[3] == param_2[4] && (iVar13 = (**(code **)(*param_2 + 0x24))(param_2), iVar13 == -1))
     )) {
    if ((param_3 != (int *)0x0) &&
       ((param_3[3] != param_3[4] ||
        (iVar13 = (**(code **)(*param_3 + 0x24))(param_3), iVar13 != -1)))) {
      param_2 = (int *)0x0;
      goto LAB_0c9b96b2;
    }
    param_2 = (int *)0x0;
  }
  else if ((param_3 == (int *)0x0) ||
          ((param_3[3] == param_3[4] &&
           (iVar13 = (**(code **)(*param_3 + 0x24))(param_3), iVar13 == -1)))) goto LAB_0c9b96b2;
  *param_5 = *param_5 | 2;
LAB_0c9b96b2:
  if ((int)(uStack_f0 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_e8,uStack_f0 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_fc << 0x1f)) {
    return param_2;
  }
  FUN_0c9c1eac(uStack_f4,uStack_fc & 0xfffffffe);
  return param_2;
code_r0x0c9b9500:
  if (param_3 == (int *)0x0) goto LAB_0c9b96cc;
  goto LAB_0c9b936c;
LAB_0c9b96cc:
  uVar15 = uStack_fc & 1;
  param_2 = (int *)0x0;
  piVar4 = piStack_10c;
  goto joined_r0x0c9b95b6;
}


