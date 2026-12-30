// FUN_0c7b2948 @ 0xc7b2948  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c7b2948(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint ******ppppppuVar7;
  uint *******pppppppuVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  uint ******ppppppuVar9;
  uint *****pppppuVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  uint *******pppppppuVar13;
  uint ******ppppppuVar14;
  undefined4 uVar15;
  undefined4 *unaff_r9;
  undefined4 uVar16;
  bool bVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  uint *******pppppppuStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  uint ******ppppppuStack_70;
  uint ******ppppppuStack_6c;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint *******pppppppuStack_58;
  uint *******pppppppuStack_54;
  uint *******pppppppuStack_50;
  undefined1 auStack_4c [4];
  uint ******ppppppuStack_48;
  uint *******pppppppuStack_44;
  undefined1 auStack_40 [4];
  uint ******ppppppuStack_3c;
  uint *******pppppppuStack_38;
  
  puVar11 = (undefined4 *)param_2[4];
  if (puVar11 == (undefined4 *)0x0) {
    iVar3 = FUN_0c7b21a8(3,0x2cc8cd88,0x2cc8cd74,0x14c);
    return iVar3;
  }
  FUN_0c7b21d4(1,0x2cc8cdc8,0x2cc8cd74,0x14d);
  iVar3 = FUN_0c7a291c(puVar11[1]);
  if (iVar3 != 0) {
    FUN_0c7b21d4(1,0x2cc8cdc8,0x2cc8cd74,0x14f);
    goto LAB_0c7b29ee;
  }
  iVar3 = param_2[1];
  if (iVar3 != 0) {
    iVar4 = FUN_0c13083c(iVar3,0x2cc8cdec);
    iVar3 = FUN_0c13083c(iVar3,0x2cc8ce00);
    if ((iVar4 == 0) || (iVar3 != 0)) {
      iVar3 = param_2[2];
      if (iVar3 != 0) {
        iVar3 = func_0x0c4c85b0();
      }
    }
    else {
      iVar3 = sgateway(iVar4 + 0x10,0,10);
      if (0xfffffffd < iVar3 + 0x7fffffffU) goto joined_r0x0c7b29ae;
    }
    param_2[3] = iVar3;
  }
joined_r0x0c7b29ae:
  if (param_1 != 0) {
    if (param_1 == 2) {
      FUN_0c7b21d4(1,0x2cc8cf04,0x2cc8cd74,400);
      FUN_0c85a82c(1);
      FUN_0c226c30(puVar11[10]);
    }
    else {
      iVar3 = param_2[2];
      if (iVar3 == 0) {
        iVar3 = 0x2cbe2a88;
      }
      FUN_0c7b21a8(3,0x2cc8cf38,0x2cc8cd74,0x194,param_1,*param_2,iVar3);
      FUN_0c85a82c(1);
      charger_fault_proc(puVar11[1],puVar11[2],*param_2,param_2[2]);
    }
    goto LAB_0c7b29ee;
  }
  if (399 < *param_2) {
    FUN_0c7b21a8(3,0x2cc8ce14,0x2cc8cd74,0x166,*param_2,param_2[2]);
  }
  iVar3 = param_2[1];
  uVar5 = func_0x0c4c85b0(iVar3);
  if (uVar5 < 0xb) {
    uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uVar5 << 1));
    iVar4 = (int)&uStack_64 + 1;
    if (uVar5 != 0) goto LAB_0c7b2bca;
  }
  else {
    unaff_r9 = (undefined4 *)(uVar5 + 0x10 & 0xfffffff0);
    iVar4 = FUN_0c689664(unaff_r9);
    uStack_64 = (uint)unaff_r9 | 1;
    uStack_60 = uVar5;
    iStack_5c = iVar4;
LAB_0c7b2bca:
    iVar4 = func_0x0c4c7d80(iVar4,iVar3,uVar5);
    iVar3 = param_2[1];
  }
  *(undefined1 *)(iVar4 + uVar5) = 0;
  FUN_0c30aad0(auStack_78,*puVar11,iVar3);
  BLE_DISABLE_TIMEOUT(&ppppppuStack_70,*puVar11);
  KEY_BOARD(&uStack_80,*puVar11,*param_2);
  TurningOn(&uStack_80,*puVar11);
  uVar16 = uStack_7c;
  uVar15 = uStack_80;
  bVar1 = *(byte *)(puVar11 + 7);
  pppppppuVar13 = (uint *******)(uint)bVar1;
  if (pppppppuVar13 == (uint *******)0x0) {
    pppppppuStack_58 = (uint *******)&pppppppuStack_54;
    pppppppuStack_54 = pppppppuVar13;
    pppppppuStack_50 = pppppppuVar13;
    iVar3 = FUN_0c30a884(*puVar11,auStack_78,&pppppppuStack_58);
    if (iVar3 == 0) goto LAB_0c7b2c32;
    unaff_r9 = (undefined4 *)FUN_0c689664(0x10);
    *(byte *)(unaff_r9 + 3) = bVar1;
    uVar2 = uRam2cc8ce60;
    uVar6 = uRam2cc8ce5c;
    *unaff_r9 = uRam2cc8ce58;
    unaff_r9[1] = uVar6;
    unaff_r9[2] = uVar2;
    if (pppppppuStack_54 != (uint *******)0x0) {
      pppppppuStack_84 = (uint *******)&pppppppuStack_54;
      pppppppuVar13 = pppppppuStack_54;
      do {
        if ((int)((uint)*(byte *)(pppppppuVar13 + 4) << 0x1f) < 0) {
          ppppppuVar7 = pppppppuVar13[5];
          ppppppuVar9 = pppppppuVar13[6];
        }
        else {
          ppppppuVar7 = (uint ******)(uint)(*(byte *)(pppppppuVar13 + 4) >> 1);
          ppppppuVar9 = (uint ******)((int)pppppppuVar13 + 0x11);
        }
        ppppppuVar14 = ppppppuVar7;
        if ((uint ******)0xb < ppppppuVar7) {
          ppppppuVar14 = (uint ******)0xc;
        }
        iVar3 = FUN_0c130b48(ppppppuVar9,unaff_r9,ppppppuVar14);
        if (iVar3 == 0) {
          if ((uint ******)0xb < ppppppuVar7) goto LAB_0c7b2d74;
LAB_0c7b2e68:
          pppppppuVar8 = (uint *******)pppppppuVar13[1];
        }
        else {
          if (iVar3 < 0) goto LAB_0c7b2e68;
LAB_0c7b2d74:
          pppppppuVar8 = (uint *******)*pppppppuVar13;
          pppppppuStack_84 = pppppppuVar13;
        }
        pppppppuVar13 = pppppppuVar8;
      } while (pppppppuVar8 != (uint *******)0x0);
      if ((uint ********)pppppppuStack_84 != &pppppppuStack_54) {
        pppppppuVar13 = pppppppuStack_84 + 4;
        if ((int)((uint)*(byte *)(pppppppuStack_84 + 4) << 0x1f) < 0) {
          ppppppuVar7 = pppppppuStack_84[5];
          ppppppuVar9 = pppppppuStack_84[6];
        }
        else {
          ppppppuVar7 = (uint ******)(uint)(*(byte *)(pppppppuStack_84 + 4) >> 1);
          ppppppuVar9 = (uint ******)((int)pppppppuStack_84 + 0x11);
        }
        ppppppuVar14 = ppppppuVar7;
        if ((uint ******)0xb < ppppppuVar7) {
          ppppppuVar14 = (uint ******)0xc;
        }
        iVar3 = FUN_0c130b48(unaff_r9,ppppppuVar9);
        if (iVar3 == 0) {
          if (ppppppuVar7 < (uint ******)0xd) goto LAB_0c7b2dc6;
        }
        else if (-1 < iVar3) goto LAB_0c7b2dc6;
      }
    }
    FUN_0c688864(unaff_r9,0x10);
    unaff_r9 = (undefined4 *)FUN_0c689664(0x10);
    *(undefined1 *)(unaff_r9 + 3) = 0;
    uVar2 = uRam2cb430a0;
    uVar6 = uRam2cb4309c;
    *unaff_r9 = uRam2cb43098;
    unaff_r9[1] = uVar6;
    unaff_r9[2] = uVar2;
    if (pppppppuStack_54 == (uint *******)0x0) goto LAB_0c7b2f40;
    pppppppuStack_84 = (uint *******)&pppppppuStack_54;
    pppppppuVar13 = pppppppuStack_54;
    do {
      if ((int)((uint)*(byte *)(pppppppuVar13 + 4) << 0x1f) < 0) {
        ppppppuVar7 = pppppppuVar13[5];
        ppppppuVar9 = pppppppuVar13[6];
      }
      else {
        ppppppuVar7 = (uint ******)(uint)(*(byte *)(pppppppuVar13 + 4) >> 1);
        ppppppuVar9 = (uint ******)((int)pppppppuVar13 + 0x11);
      }
      ppppppuVar14 = ppppppuVar7;
      if ((uint ******)0xb < ppppppuVar7) {
        ppppppuVar14 = (uint ******)0xc;
      }
      iVar3 = FUN_0c130b48(ppppppuVar9,unaff_r9,ppppppuVar14);
      if (iVar3 == 0) {
        if ((uint ******)0xb < ppppppuVar7) goto LAB_0c7b2eec;
LAB_0c7b2f50:
        pppppppuVar8 = (uint *******)pppppppuVar13[1];
      }
      else {
        if (iVar3 < 0) goto LAB_0c7b2f50;
LAB_0c7b2eec:
        pppppppuVar8 = (uint *******)*pppppppuVar13;
        pppppppuStack_84 = pppppppuVar13;
      }
      pppppppuVar13 = pppppppuVar8;
      if (pppppppuVar8 == (uint *******)0x0) {
        if ((uint ********)pppppppuStack_84 == &pppppppuStack_54) goto LAB_0c7b2f40;
        bVar1 = *(byte *)(pppppppuStack_84 + 4);
        pppppppuVar13 = pppppppuStack_84 + 4;
        bVar17 = (bVar1 & 1) == 0;
        if (bVar17) {
          bVar1 = bVar1 >> 1;
        }
        ppppppuVar7 = (uint ******)(uint)bVar1;
        if (bVar17) {
          ppppppuVar9 = (uint ******)((int)pppppppuStack_84 + 0x11);
        }
        else {
          ppppppuVar7 = pppppppuStack_84[5];
          ppppppuVar9 = pppppppuStack_84[6];
        }
        ppppppuVar14 = ppppppuVar7;
        if ((uint ******)0xb < ppppppuVar7) {
          ppppppuVar14 = (uint ******)0xc;
        }
        iVar3 = FUN_0c130b48(unaff_r9,ppppppuVar9);
        cVar19 = iVar3 < 0;
        cVar18 = '\0';
        if (iVar3 != 0) goto LAB_0c7b3028;
        if (ppppppuVar7 < (uint ******)0xd) goto LAB_0c7b2dc6;
        goto LAB_0c7b2f40;
      }
    } while( true );
  }
  while (ppppppuVar14 = (uint ******)param_2[2], ppppppuVar14 != (uint ******)0x0) {
    if (*(char *)(puVar11 + 7) == '\x02') {
      ALA_SendCallerPackage(&uStack_80,*puVar11,ppppppuVar14,param_2[3],0);
      uVar6 = extraout_r1_08;
      uVar15 = uStack_80;
      uVar16 = uStack_7c;
      goto LAB_0c7b2ac6;
    }
    if (puVar11[6] != 1) {
LAB_0c7b2a84:
      iVar3 = param_2[3];
      if (*(char *)((int)ppppppuVar14 + iVar3 + -1) == '\0') {
        Ala_finalize(&uStack_80,*puVar11,ppppppuVar14);
        uVar6 = extraout_r1_05;
        uVar15 = uStack_80;
        uVar16 = uStack_7c;
      }
      else {
        uVar20 = report_screen_on_count_power_event(iVar3 + 1);
        uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
        iVar4 = (int)uVar20;
        if (iVar4 != 0) {
          func_0x0c4c8db0(iVar4,ppppppuVar14,iVar3);
          *(undefined1 *)(iVar4 + iVar3) = 0;
          Ala_finalize(&uStack_80,*puVar11,iVar4);
          aod_alarm_cb(iVar4);
          uVar6 = extraout_r1;
          uVar15 = uStack_80;
          uVar16 = uStack_7c;
        }
      }
      goto LAB_0c7b2ac6;
    }
    charger_chg_proc(puVar11[1]);
    uVar6 = charger_state_full();
    ppppppuVar14 = (uint ******)FUN_0c30a6e8(uVar6,param_2[2]);
    cVar19 = (int)ppppppuVar14 < 0;
    cVar18 = '\0';
    if (ppppppuVar14 != (uint ******)0x0) {
      iVar3 = func_0x0c4c85b0();
      param_2[3] = iVar3 + 1;
      aod_alarm_cb(param_2[2]);
      param_2[2] = (int)ppppppuVar14;
      goto LAB_0c7b2a84;
    }
    FUN_0c124180(0x2cc8ce68,0x11d);
    pppppppuVar13 = (uint *******)0x0;
LAB_0c7b3028:
    if (cVar19 == cVar18) {
LAB_0c7b2dc6:
      FUN_0c688864(unaff_r9,0x10);
      if ((int)((uint)*(byte *)(pppppppuVar13 + 3) << 0x1f) < 0) {
        ppppppuVar9 = pppppppuVar13[4];
        ppppppuVar7 = pppppppuVar13[5];
        if (ppppppuVar9 < (uint ******)0xb) {
          auStack_4c[0] = (char)((int)ppppppuVar9 << 1);
          pppppppuVar13 = (uint *******)(auStack_4c + 1);
        }
        else {
          if ((uint ******)0xffffffef < ppppppuVar9) goto LAB_0c7b302c;
          unaff_r9 = (undefined4 *)((uint)(ppppppuVar9 + 4) & 0xfffffff0);
          pppppppuVar13 = (uint *******)FUN_0c689664(unaff_r9);
          auStack_4c = (undefined1  [4])((uint)unaff_r9 | 1);
          ppppppuStack_48 = ppppppuVar9;
          pppppppuStack_44 = pppppppuVar13;
        }
        func_0x0c4c7d80(pppppppuVar13,ppppppuVar7,(int)ppppppuVar9 + 1);
      }
      else {
        auStack_4c = (undefined1  [4])pppppppuStack_84[7];
        ppppppuStack_48 = pppppppuStack_84[8];
        pppppppuStack_44 = (uint *******)pppppppuStack_84[9];
      }
      ppppppuVar14 = (uint ******)0x0;
      ppppppuVar7 = (uint ******)FUN_0c15d314(auStack_4c,0x3b);
      if (ppppppuVar7 != (uint ******)0xffffffff) {
        unaff_r9 = (undefined4 *)((uint)auStack_4c & 1);
        if (((uint)auStack_4c & 1) == 0) {
          ppppppuVar9 = (uint ******)((uint)auStack_4c >> 1 & 0x7f);
          if (ppppppuVar9 <= ppppppuVar7) {
            ppppppuVar7 = ppppppuVar9;
          }
          pppppppuVar13 = (uint *******)(auStack_4c + 1);
        }
        else {
          if (ppppppuStack_48 <= ppppppuVar7) {
            ppppppuVar7 = ppppppuStack_48;
          }
          pppppppuVar13 = pppppppuStack_44;
          if ((uint ******)0xffffffef < ppppppuVar7) {
LAB_0c7b302c:
            iVar3 = heapcheck();
            pppppuVar10 = *ppppppuVar7;
            *(uint *******)(iVar3 + 0x98) = ppppppuVar14;
            *(int *)(iVar3 + 0x9c) = (int)pppppuVar10 + 6;
            return iVar3 + 0xa0;
          }
        }
        if (ppppppuVar7 < (uint ******)0xb) {
          auStack_40[0] = (char)((int)ppppppuVar7 << 1);
          pppppppuVar8 = (uint *******)(auStack_40 + 1);
          if (ppppppuVar7 != (uint ******)0x0) goto LAB_0c7b3002;
        }
        else {
          pppppppuVar8 = (uint *******)FUN_0c689664((uint)(ppppppuVar7 + 4) & 0xfffffff0);
          auStack_40 = (undefined1  [4])((uint)(ppppppuVar7 + 4) & 0xfffffff0 | 1);
          unaff_r9 = (undefined4 *)((uint)auStack_4c & 1);
          pppppppuStack_84 = pppppppuVar13;
          ppppppuStack_3c = ppppppuVar7;
          pppppppuStack_38 = pppppppuVar8;
LAB_0c7b3002:
          pppppppuVar8 = (uint *******)func_0x0c4c7d80(pppppppuVar8,pppppppuVar13,ppppppuVar7);
        }
        *(undefined1 *)((int)pppppppuVar8 + (int)ppppppuVar7) = 0;
        if (unaff_r9 != (undefined4 *)0x0) {
          FUN_0c688864(pppppppuStack_44,(uint)auStack_4c & 0xfffffffe);
        }
        auStack_4c = auStack_40;
        ppppppuStack_48 = ppppppuStack_3c;
        pppppppuStack_44 = pppppppuStack_38;
      }
      if ((int)auStack_4c << 0x1f < 0) {
        if (ppppppuStack_48 == (uint ******)0x10) {
LAB_0c7b2f60:
          iVar3 = FUN_0c15da8c(auStack_4c,0,0xffffffff,0x2cb4c014,0x10);
          if (iVar3 == 0) {
            uVar12 = 2;
          }
          else {
            uVar12 = 1;
          }
          if (-1 < (int)auStack_4c << 0x1f) {
            *(undefined1 *)(puVar11 + 7) = uVar12;
            goto LAB_0c7b2c32;
          }
        }
        else {
          uVar12 = 1;
        }
        FUN_0c688864(pppppppuStack_44,(uint)auStack_4c & 0xfffffffe);
        *(undefined1 *)(puVar11 + 7) = uVar12;
      }
      else {
        if (auStack_4c[0] >> 1 == 0x10) goto LAB_0c7b2f60;
        *(undefined1 *)(puVar11 + 7) = 1;
      }
    }
    else {
LAB_0c7b2f40:
      FUN_0c688864(unaff_r9,0x10);
      *(undefined1 *)(puVar11 + 7) = 1;
    }
LAB_0c7b2c32:
    if (pppppppuStack_54 != (uint *******)0x0) {
      FUN_0c7b2330();
    }
  }
  Ala_finalize(&uStack_80,*puVar11,0x2cb31d9c);
  uVar6 = extraout_r1_10;
  uVar15 = uStack_80;
  uVar16 = uStack_7c;
LAB_0c7b2ac6:
  BLE_DISABLE_PROFILE_TIMEOUT(*puVar11,uVar6,ppppppuStack_70,ppppppuStack_6c,0x2cb3c60c);
  BLE_DISABLE_PROFILE_TIMEOUT(*puVar11,extraout_r1_00,ppppppuStack_70,ppppppuStack_6c,0x2cc8d088);
  BLE_DISABLE_PROFILE_TIMEOUT(*puVar11,extraout_r1_01,ppppppuStack_70,ppppppuStack_6c,0x2cb47da8);
  iVar3 = FUN_0c7a0f64(*puVar11,extraout_r1_02,uVar15,uVar16);
  if (iVar3 < 0) {
    charger_fault_proc(puVar11[1],puVar11[2],300,0x2cc8ced8);
    uVar15 = extraout_r1_06;
  }
  else {
    iVar3 = charger_timer_start(puVar11[1],puVar11[2]);
    if (iVar3 == 1) {
      FUN_0c7a21a8(puVar11[1],puVar11[2],&ppppppuStack_70);
      uVar15 = extraout_r1_09;
    }
    else if (iVar3 == 0) {
      BLE_DISABLE_TIMEOUT(auStack_40,*puVar11);
      BLE_DISABLE_PROFILE_TIMEOUT(*puVar11,extraout_r1_03,auStack_40,ppppppuStack_3c,0x2cb47da8);
      FUN_0c7a21a8(puVar11[1],puVar11[2],auStack_40);
      ppppppuStack_70 = (uint ******)auStack_40;
      ppppppuStack_6c = ppppppuStack_3c;
      uVar15 = extraout_r1_04;
    }
    else {
      FUN_0c7b21a8(3,0x2cc8ce9c,0x2cc8cd74,0x187);
      uVar15 = extraout_r1_07;
    }
  }
  BleTurningOff(*puVar11,uVar15,ppppppuStack_70,ppppppuStack_6c);
  uVar15 = puVar11[10];
  uVar20 = FUN_0c85a84c();
  iVar3 = iStack_5c;
  if ((uStack_64 & 1) == 0) {
    iVar3 = (int)&uStack_64 + 1;
  }
  FUN_0c85a814(uVar15,param_2,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),iVar3);
  if ((int)(uStack_64 << 0x1f) < 0) {
    FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
  }
LAB_0c7b29ee:
  iVar3 = FUN_0c7b28d0(puVar11);
  return iVar3;
}


