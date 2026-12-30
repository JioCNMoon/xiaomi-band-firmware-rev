// FUN_0c143608 @ 0xc143608  (thumb)

uint FUN_0c143608(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,int *param_8)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int iStack_53c;
  byte *pbStack_538;
  byte *pbStack_534;
  int iStack_530;
  int iStack_52c;
  int iStack_528;
  byte *pbStack_524;
  byte *pbStack_520;
  byte *pbStack_51c;
  undefined4 uStack_518;
  undefined1 auStack_514 [124];
  undefined4 uStack_498;
  undefined1 auStack_494 [123];
  byte bStack_419;
  undefined4 uStack_418;
  undefined1 auStack_414 [1000];
  
  pbStack_51c = (byte *)*param_3;
  uStack_498 = 0;
  func_0x0c4349c0(auStack_494,0,0x7c);
  uStack_518 = 0;
  func_0x0c4349c0(auStack_514,0,0x7c);
  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  *param_8 = 0;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  for (; (pbVar10 = pbStack_51c, *pbStack_51c == 0x20 || (*pbStack_51c - 9 < 5));
      pbStack_51c = pbStack_51c + 1) {
  }
  pbVar3 = (byte *)FUN_0c142c8c(param_1,&pbStack_51c,&pbStack_520,param_2);
  *param_4 = pbVar3;
  if (pbVar10 == pbVar3) {
    while ((pbVar3 < pbStack_520 && ((pbStack_520[-1] == 0x20 || (pbStack_520[-1] - 9 < 5))))) {
      pbStack_520 = pbStack_520 + -1;
    }
  }
  uVar11 = (uint)*pbStack_51c;
  pbVar10 = (byte *)0x0;
  pbStack_538 = (byte *)0x0;
  pbStack_534 = (byte *)0x0;
  *pbStack_520 = 0;
  pbStack_524 = (byte *)0x0;
  iVar8 = 0;
LAB_0c14369a:
  iVar15 = iVar8;
  if (uVar11 != 0x3b) {
LAB_0c14369e:
    if (pbVar10 != (byte *)0x0) {
      *pbVar10 = 0;
    }
    *param_5 = pbStack_524;
    if (param_6 == (undefined4 *)0x0) {
      if (pbStack_538 != (byte *)0x0) {
        battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c65961a,pbStack_538);
      }
    }
    else {
      *param_6 = pbStack_538;
    }
    if (param_7 == (undefined4 *)0x0) {
      if (pbStack_534 != (byte *)0x0) {
        battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c659640,pbStack_534);
      }
    }
    else {
      *param_7 = pbStack_534;
    }
    *param_8 = iVar15;
    *param_3 = pbStack_51c;
    return uVar11;
  }
LAB_0c1436ec:
  pbVar3 = pbStack_51c;
  pbVar12 = pbStack_51c + 1;
  if (pbStack_51c != (byte *)0x0) goto code_r0x0c1436f4;
  goto LAB_0c143700;
code_r0x0c1436f4:
  pbVar1 = pbStack_51c + 1;
  pbStack_51c = pbVar12;
  if ((*pbVar1 == 0x20) || (*pbVar1 - 9 < 5)) goto LAB_0c1436ec;
LAB_0c143700:
  pbStack_51c = pbVar12;
  iVar8 = iVar15;
  if ((pbVar10 == (byte *)0x0) && (iVar4 = alarm_del_cb(pbVar12,0x2c656258,5), iVar4 != 0)) {
    for (pbStack_524 = pbVar3 + 6; (*pbStack_524 == 0x20 || (*pbStack_524 - 9 < 5));
        pbStack_524 = pbStack_524 + 1) {
    }
    pbStack_51c = pbStack_524;
    iVar4 = CURL_SSLVERSION_TLSv1_2(pbStack_524,0x2c659503,&uStack_498,&uStack_518);
    if (iVar4 != 2) {
      battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c659519);
      goto LAB_0c143744;
    }
    iVar4 = func_0x0c434888(&uStack_498);
    iVar5 = func_0x0c434888(&uStack_518);
    pbStack_51c = pbStack_524 + iVar4 + iVar5 + 1;
    pbVar10 = pbStack_51c;
    while( true ) {
      uVar11 = (uint)*pbStack_51c;
      if (uVar11 == 0) goto LAB_0c14369e;
      if (uVar11 == 0x3b) break;
      if (uVar11 == param_2) goto LAB_0c14369a;
      pbStack_51c = pbStack_51c + 1;
      if (uVar11 < 0xe) {
        if (uVar11 < 9) {
          pbVar10 = pbStack_51c;
        }
      }
      else if (uVar11 != 0x20) {
        pbVar10 = pbStack_51c;
      }
    }
    goto LAB_0c1436ec;
  }
  iVar4 = alarm_del_cb(pbVar12,0x2c658263,9);
  if (iVar4 == 0) {
    iVar4 = alarm_del_cb(pbVar12,0x2c659542,8);
    if (iVar4 != 0) {
      if (pbVar10 != (byte *)0x0) {
        *pbVar10 = 0;
      }
      pbVar3 = pbStack_51c + 8;
      pbVar10 = pbStack_51c + 8;
      pbStack_51c = pbVar3;
      if ((*pbVar10 == 0x40) || (*pbVar10 == 0x3c)) goto LAB_0c143838;
      for (; (pbVar10 = pbStack_51c, *pbStack_51c == 0x20 || (*pbStack_51c - 9 < 5));
          pbStack_51c = pbStack_51c + 1) {
      }
      pbVar3 = (byte *)FUN_0c142c8c(param_1,&pbStack_51c,&pbStack_520,param_2);
      if (pbVar10 == pbVar3) {
        while ((pbVar3 < pbStack_520 && ((pbStack_520[-1] == 0x20 || (pbStack_520[-1] - 9 < 5))))) {
          pbStack_520 = pbStack_520 + -1;
        }
      }
      pbVar10 = (byte *)0x0;
      uVar11 = (uint)*pbStack_51c;
      *pbStack_520 = 0;
      iVar8 = FUN_0c12428c(iVar15);
      if (iVar8 == 0) {
        FUN_0c1386ec(*(undefined4 *)(*(int *)(param_1 + 0x2c4) + 8),0x2c6595d3);
LAB_0c143744:
        FUN_0c1242c4(iVar15);
        return 0xffffffff;
      }
      goto LAB_0c14369a;
    }
    iVar4 = alarm_del_cb(pbVar12,0x2c6595f4,8);
    if (iVar4 == 0) {
      if (pbVar10 != (byte *)0x0) {
        while( true ) {
          pbVar10 = pbVar12;
          uVar11 = (uint)*pbStack_51c;
          if (uVar11 == 0) goto LAB_0c14369e;
          if (uVar11 == 0x3b) break;
          if (uVar11 == param_2) goto LAB_0c14369a;
          pbStack_51c = pbStack_51c + 1;
          pbVar12 = pbVar10;
          if (uVar11 < 0xe) {
            if (uVar11 < 9) {
              pbVar12 = pbStack_51c;
            }
          }
          else if (uVar11 != 0x20) {
            pbVar12 = pbStack_51c;
          }
        }
        goto LAB_0c1436ec;
      }
      pcVar9 = (char *)FUN_0c142c8c(param_1,&pbStack_51c,&pbStack_520,param_2);
      uVar11 = (uint)*pbStack_51c;
      *pbStack_520 = 0;
      if (*pcVar9 != '\0') {
        battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c6595fd,pcVar9);
      }
      goto LAB_0c14369a;
    }
    if (pbVar10 != (byte *)0x0) {
      *pbVar10 = 0;
    }
    for (pbVar10 = pbStack_51c + 8; (*pbVar10 == 0x20 || (*pbVar10 - 9 < 5)); pbVar10 = pbVar10 + 1)
    {
    }
    pbStack_51c = pbVar10;
    pbStack_534 = (byte *)FUN_0c142c8c(param_1,&pbStack_51c,&pbStack_520,param_2);
    if (pbStack_534 == pbVar10) {
      while ((pbVar10 < pbStack_520 && ((pbStack_520[-1] == 0x20 || (pbStack_520[-1] - 9 < 5))))) {
        pbStack_520 = pbStack_520 + -1;
      }
    }
  }
  else {
    if (pbVar10 != (byte *)0x0) {
      *pbVar10 = 0;
    }
    for (pbVar10 = pbStack_51c + 9; (*pbVar10 == 0x20 || (*pbVar10 - 9 < 5)); pbVar10 = pbVar10 + 1)
    {
    }
    pbStack_51c = pbVar10;
    pbStack_538 = (byte *)FUN_0c142c8c(param_1,&pbStack_51c,&pbStack_520,param_2);
    if (pbStack_538 == pbVar10) {
      while ((pbVar10 < pbStack_520 && ((pbStack_520[-1] == 0x20 || (pbStack_520[-1] - 9 < 5))))) {
        pbStack_520 = pbStack_520 + -1;
      }
    }
  }
  pbVar10 = (byte *)0x0;
  uVar11 = (uint)*pbStack_51c;
  *pbStack_520 = 0;
  goto LAB_0c14369a;
LAB_0c143838:
  do {
    do {
      pbVar3 = pbStack_51c + 1;
      pbVar10 = pbStack_51c + 1;
      pbStack_51c = pbVar3;
    } while (*pbVar10 == 0x20);
  } while (*pbVar10 - 9 < 5);
  pbVar10 = (byte *)FUN_0c142c8c(param_1,&pbStack_51c,&pbStack_520,param_2);
  if (pbVar3 == pbVar10) {
    while ((pbVar10 < pbStack_520 && ((pbStack_520[-1] == 0x20 || (pbStack_520[-1] - 9 < 5))))) {
      pbStack_520 = pbStack_520 + -1;
    }
  }
  uVar11 = (uint)*pbStack_51c;
  *pbStack_520 = 0;
  iVar4 = FUN_0c064ea8(pbVar10,0x2c65c306);
  if (iVar4 == 0) {
    uVar13 = *(undefined4 *)(param_1 + 0x2c4);
    puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = CURL_SSLVERSION_TLSv1_3(*puVar6);
    battery_aod_mode(uVar13,0x2c65954b,pbVar10,uVar7);
    pbVar10 = (byte *)0x0;
  }
  else {
    uStack_418 = 0;
    func_0x0c4349c0(auStack_414,0,0x3e3);
    uVar14 = 0;
    iStack_53c = 1;
    iStack_528 = 0;
    iStack_530 = 0;
LAB_0c1438d2:
    while( true ) {
      iVar5 = FUN_0c069f52(iVar4);
      uVar2 = uVar14;
      iVar8 = iVar15;
      if (iVar5 == -1) goto LAB_0c143958;
      if (iStack_530 == 0) break;
      if (iVar5 == 10) {
LAB_0c1439f8:
        iStack_53c = iStack_53c + 1;
        iStack_530 = 0;
        iStack_528 = iStack_530;
      }
      else if (iVar5 != 0xd) goto LAB_0c1438fa;
    }
    if (iVar5 < 0xe) {
      if (iVar5 < 9) goto LAB_0c143958;
    }
    else {
      if (iVar5 == 0x20) goto LAB_0c1438fa;
LAB_0c143958:
      do {
        uVar14 = uVar2;
        if (uVar14 == 0) goto LAB_0c1438ee;
        uVar2 = uVar14 - 1;
      } while (((&bStack_419)[uVar14] == 0x20) || ((&bStack_419)[uVar14] - 9 < 5));
      *(undefined1 *)((int)&uStack_418 + uVar14) = 0;
      iVar8 = FUN_0c12428c(iVar15,&uStack_418);
      uVar14 = 0;
      if (iVar8 == 0) {
        FUN_0c1386ec(*(undefined4 *)(*(int *)(param_1 + 0x2c4) + 8),0x2c659564);
        iStack_52c = -1;
        goto LAB_0c14399a;
      }
    }
LAB_0c1438ee:
    iVar15 = iVar8;
    if (iVar5 == 10) goto LAB_0c1439f8;
    if (10 < iVar5) goto LAB_0c1439b6;
    if (iVar5 != -1) goto LAB_0c1438fa;
    iStack_52c = 0;
    if ((int)((uint)*(byte *)(iVar4 + 0x6e) << 0x1e) < 0) {
      uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x2c4) + 8);
      puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar7 = CURL_SSLVERSION_TLSv1_3(*puVar6);
      FUN_0c1386ec(uVar13,0x2c659586,pbVar10,uVar7);
      iStack_52c = -1;
    }
LAB_0c14399a:
    FUN_0c06a1e0(iVar4);
    if (iStack_52c != 0) goto LAB_0c143744;
    pbVar10 = (byte *)0x0;
    iVar8 = iVar15;
  }
  goto LAB_0c14369a;
LAB_0c1439b6:
  if (iVar5 != 0xd) {
    if ((iVar5 == 0x23) && (iStack_530 == 0)) {
      iStack_530 = 1;
      iStack_528 = iStack_530;
    }
    else {
LAB_0c1438fa:
      iStack_530 = iStack_530 + 1;
      if (iStack_528 == 0) {
        if (uVar14 == 0x3e6) {
          battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c6595a5,pbVar10,iStack_53c);
          iVar5 = 0x20;
        }
        else if (0x3e6 < uVar14) goto LAB_0c1438d2;
        auStack_414[uVar14 - 4] = (char)iVar5;
        uVar14 = uVar14 + 1;
      }
    }
  }
  goto LAB_0c1438d2;
}


