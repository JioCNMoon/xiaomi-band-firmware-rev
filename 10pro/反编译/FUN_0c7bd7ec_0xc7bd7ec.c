// FUN_0c7bd7ec @ 0xc7bd7ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7bd7ec(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 *puVar9;
  int *unaff_r8;
  int *piVar10;
  code *pcVar11;
  byte *pbVar12;
  undefined4 in_cr2;
  undefined4 in_stack_00000000;
  int in_stack_00000180;
  byte *pbStack_12c;
  byte *pbStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  code *pcStack_114;
  int iStack_110;
  byte *pbStack_10c;
  byte *pbStack_108;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char cStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  byte bStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  code *pcStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  code *pcStack_98;
  int iStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  byte *pbStack_7c;
  undefined2 uStack_78;
  undefined4 uStack_76;
  undefined4 uStack_6c;
  int *piStack_68;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  
  piVar1 = (int *)FUN_0c7a1f1c(param_1,0x2cb99b74);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 0x3c) == (code *)&UNK_0c8780dd) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(**(code **)(*piVar1 + 0x3c))();
    }
    uVar2 = app_weather_get_local_icon(param_1);
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_50 = 0;
    uStack_44 = 0;
    uStack_38 = 0;
    uStack_2c = 0;
    uStack_20 = 0;
    FUN_0c15d974(&uStack_2c,0x2cc8eda0);
    uStack_20 = 0;
    uStack_1e = 0;
    iVar3 = FUN_0c7bca2c(&uStack_50,uVar2,in_stack_00000000,0);
    if (iVar3 == 0) {
      uVar7 = uStack_4c;
      if (-1 < (int)((uStack_50 & 0xff) << 0x1f)) {
        uVar7 = (uStack_50 & 0xff) >> 1;
      }
      if (uVar7 == 0) {
        uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
        FUN_0c15d974(&uStack_50,uVar2);
      }
      (**(code **)(*piVar10 + 0xc))(piVar10,&uStack_50);
    }
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
    }
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
    }
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c688864(uStack_3c,uStack_44 & 0xfffffffe);
    }
    if (-1 < (int)(uStack_50 << 0x1f)) {
      return;
    }
    FUN_0c688864(uStack_48,uStack_50 & 0xfffffffe);
    return;
  }
  iVar3 = FUN_0c124180(0x2cc8eb18,0x132,0);
  *(undefined2 *)(in_stack_00000180 + 6) = 0;
  pcVar4 = (code *)(iVar3 + 800);
  coprocessor_store(0xc,in_cr2,pcVar4);
  uStack_6c = param_1;
  piStack_68 = piVar1;
  pcVar5 = (code *)FUN_0c7a1f1c(pcVar4,0x2cb99b74);
  if (pcVar5 == (code *)0x0) {
    pcVar5 = (code *)FUN_0c124180(0x2cc8eb18,0xe9,0);
    goto LAB_0c7bdcf2;
  }
  pcVar8 = *(code **)(*(int *)pcVar5 + 0x3c);
  if (pcVar8 != (code *)&UNK_0c8780dd) goto LAB_0c7bdcdc;
  unaff_r8 = (int *)0x0;
  while( true ) {
    uVar2 = app_weather_get_local_icon(pcVar4);
    uStack_120 = 0;
    iStack_11c = 0;
    pcStack_a4 = (code *)0x0;
    iStack_a0 = 0;
    pcStack_98 = (code *)0x0;
    iStack_94 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    pbStack_7c = (byte *)0x0;
    uStack_124 = 0;
    uStack_a8 = 0;
    uStack_9c = 0;
    uStack_90 = 0;
    uStack_84 = 0;
    uStack_78 = 0;
    FUN_0c15d974(&uStack_84,0x2cc8eda0);
    uStack_78 = 0;
    uStack_76 = 0;
    iVar3 = FUN_0c7bca2c(&uStack_a8,uVar2,uStack_50,&uStack_124);
    if (iVar3 != 0) break;
    pcVar8 = pcStack_a4;
    if (-1 < (int)((uStack_a8 & 0xff) << 0x1f)) {
      pcVar8 = (code *)((uStack_a8 & 0xff) >> 1);
    }
    if (pcVar8 == (code *)0x0) {
      uVar2 = (**(code **)(*(int *)pcVar5 + 0x40))();
      FUN_0c15d974(&uStack_a8,uVar2);
LAB_0c7bd9b4:
      (**(code **)(*unaff_r8 + 8))(unaff_r8,&uStack_a8);
      break;
    }
    pcVar4 = (code *)(**(code **)(*(int *)pcVar5 + 0x40))(pcVar5);
    pcVar5 = (code *)func_0x0c4c85b0();
    uVar7 = uStack_a8 & 0xff;
    if (-1 < (int)(uVar7 << 0x1f)) {
      if (pcVar5 == (code *)(uint)((byte)uStack_a8 >> 1)) goto LAB_0c7bdcf2;
LAB_0c7bda18:
      pcVar5 = (code *)(uint)((byte)uStack_a8 >> 1);
      pcVar4 = pcStack_98;
      if ((uStack_9c & 1) != 0) goto LAB_0c7bdccc;
      pcVar4 = (code *)(uint)((byte)uStack_9c >> 1);
      pcVar11 = pcVar5 + ((byte)uStack_9c >> 1);
LAB_0c7bda2c:
      if (pcVar11 < (code *)0xb) {
        pcStack_114 = (code *)0x0;
        iStack_110 = 0;
        uStack_118 = ((uint)pcVar11 & 0x7f) << 1;
      }
      else {
        iStack_110 = FUN_0c689664((uint)(pcVar11 + 0x10) & 0xfffffff0);
        uStack_118 = (uint)(pcVar11 + 0x10) & 0xfffffff0 | 1;
        uVar7 = uStack_a8 & 0xff;
        pcStack_114 = pcVar11;
      }
      iVar3 = iStack_110;
      if (-1 < (int)(uStack_118 << 0x1f)) {
        iVar3 = (int)&uStack_118 + 1;
      }
      iVar6 = iStack_a0;
      if (-1 < (int)(uVar7 << 0x1f)) {
        iVar6 = (int)&uStack_a8 + 1;
      }
      if (pcVar5 != (code *)0x0) {
        func_0x0c4c7d80(iVar3,iVar6,pcVar5);
      }
      iVar6 = iStack_94;
      if (-1 < (int)(uStack_9c << 0x1f)) {
        iVar6 = (int)&uStack_9c + 1;
      }
      if (pcVar4 != (code *)0x0) {
        func_0x0c4c7d80(pcVar5 + iVar3,iVar6,pcVar4);
      }
      pcVar11[iVar3] = (code)0x0;
      uStack_e0 = 0;
      piStack_d0 = (int *)0x0;
      piStack_cc = (int *)0x0;
      uStack_d4 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_c8 = 0;
      iStack_c4 = 0;
      iStack_c0 = 0;
      puStack_bc = (undefined4 *)0x0;
      uStack_b8 = 0;
      uStack_b4 = 0x400;
      bStack_b0 = 0;
      iStack_ac = 0;
      piStack_d0 = (int *)FUN_0c689664(0x14);
      if (piStack_d0 != (int *)0x0) {
        piStack_d0[2] = 0;
        piStack_d0[3] = 0;
        *piStack_d0 = 0;
        piStack_d0[4] = 0;
        piStack_d0[1] = 0x10000;
      }
      pbStack_128 = pbStack_7c;
      if (-1 < (int)(uStack_84 << 0x1f)) {
        pbStack_128 = (byte *)((int)&uStack_84 + 1);
      }
      uStack_100 = uStack_c8;
      iStack_fc = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0x100;
      cStack_e8 = '\0';
      iStack_e4 = 0;
      pbVar12 = pbStack_128;
      goto LAB_0c7bdb02;
    }
    if (pcVar5 == pcStack_a4) {
LAB_0c7bdcf2:
      pcVar8 = pcVar4;
      iVar3 = FUN_0c15da8c(&uStack_a8,0,0xffffffff,pcVar8,pcVar5);
      if (iVar3 == 0) goto LAB_0c7bd9b4;
      uVar7 = uStack_a8 & 0xff;
      if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c7bda18;
    }
    pcVar4 = pcStack_98;
    pcVar5 = pcStack_a4;
    if (-1 < (int)(uStack_9c << 0x1f)) {
      pcVar4 = (code *)(uStack_9c >> 1 & 0x7f);
    }
LAB_0c7bdccc:
    pcVar11 = pcVar4 + (int)pcVar5;
    if (pcVar11 < (code *)0xfffffff0) goto LAB_0c7bda2c;
    heapcheck();
LAB_0c7bdcdc:
    unaff_r8 = (int *)(*pcVar8)();
  }
  goto LAB_0c7bd9c2;
  while (pbVar12 = pbStack_12c + 1, (int)((0x800013U >> uVar7) << 0x1f) < 0) {
LAB_0c7bdb02:
    pbStack_12c = pbVar12;
    uVar7 = *pbStack_12c - 9 & 0xff;
    if (0x17 < uVar7) break;
  }
  pbStack_10c = pbStack_12c;
  pbStack_108 = pbStack_128;
  piStack_cc = piStack_d0;
  if (*pbStack_12c == 0) {
    iStack_ac = (int)pbStack_12c - (int)pbStack_128;
    cStack_e8 = '\x01';
    bStack_b0 = '\x01';
    uStack_f4 = 0;
  }
  else {
    FUN_0c797140(&uStack_100,&pbStack_12c,&uStack_e0);
    if (cStack_e8 == '\0') {
      pbStack_108 = pbStack_128;
      do {
        pbVar12 = pbStack_12c;
        uVar7 = *pbVar12 - 9 & 0xff;
        if (0x17 < uVar7) break;
        pbStack_12c = pbVar12 + 1;
      } while ((int)((0x800013U >> uVar7) << 0x1f) < 0);
      bStack_b0 = *pbVar12;
      pbStack_12c = pbVar12;
      pbStack_10c = pbVar12;
      if (bStack_b0 == 0) {
        iStack_ac = iStack_e4;
        uStack_f4 = uStack_f8;
        if ((int)puStack_bc - iStack_c0 == 0x10) {
          puVar9 = puStack_bc + -4;
          if (puVar9 == &uStack_e0) {
            puStack_bc = puVar9;
            FUN_0c124180(0x2cc8ead4,0x2f5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uStack_e0 = *puVar9;
          uStack_dc = puStack_bc[-3];
          uStack_d8 = puStack_bc[-2];
          uStack_d4 = puStack_bc[-1];
          *(undefined2 *)((int)puStack_bc + -2) = 0;
          bStack_b0 = '\0';
          puStack_bc = puVar9;
          goto LAB_0c7bdbb2;
        }
        FUN_0c124180(0x2cc8ead4,0x872,0);
      }
      uStack_f4 = uStack_f8;
      iStack_ac = (int)pbVar12 - (int)pbStack_128;
      cStack_e8 = '\x02';
      bStack_b0 = '\x02';
    }
    else {
      bStack_b0 = cStack_e8;
      uStack_f4 = uStack_f8;
      iStack_ac = iStack_e4;
    }
  }
LAB_0c7bdbb2:
  uStack_f8 = uStack_f4;
  iStack_e4 = iStack_ac;
  aod_alarm_cb(iStack_c0);
  iStack_c0 = 0;
  puStack_bc = (undefined4 *)0x0;
  uStack_b8 = 0;
  aod_alarm_cb(uStack_f8);
  if (iStack_fc != 0) {
    FUN_0c688864(iStack_fc,1);
  }
  FUN_0c7bbee4(&uStack_e0,&uStack_124);
  iVar3 = iStack_110;
  if (-1 < (int)(uStack_118 << 0x1f)) {
    iVar3 = (int)&uStack_118 + 1;
  }
  iVar6 = iStack_11c;
  if (-1 < (int)(uStack_124 << 0x1f)) {
    iVar6 = (int)&uStack_124 + 1;
  }
  FUN_0c488538(iVar3,iVar6);
  piVar1 = piStack_cc;
  if (piStack_cc != (int *)0x0) {
    iVar3 = *piStack_cc;
    while (iVar3 != 0) {
      if (iVar3 == piVar1[2]) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      aod_alarm_cb();
      *piVar1 = iVar3;
    }
    if (piVar1[4] != 0) {
      FUN_0c688864(piVar1[4],1);
    }
    FUN_0c688864(piVar1,0x14);
  }
  aod_alarm_cb(iStack_c0);
  if (iStack_c4 != 0) {
    FUN_0c688864(iStack_c4,1);
  }
  if ((int)(uStack_118 << 0x1f) < 0) {
    FUN_0c688864(iStack_110,uStack_118 & 0xfffffffe);
  }
LAB_0c7bd9c2:
  if ((int)(uStack_84 << 0x1f) < 0) {
    FUN_0c688864(pbStack_7c,uStack_84 & 0xfffffffe);
  }
  if ((int)(uStack_90 << 0x1f) < 0) {
    FUN_0c688864(uStack_88,uStack_90 & 0xfffffffe);
  }
  if ((int)(uStack_9c << 0x1f) < 0) {
    FUN_0c688864(iStack_94,uStack_9c & 0xfffffffe);
  }
  if ((int)(uStack_a8 << 0x1f) < 0) {
    FUN_0c688864(iStack_a0,uStack_a8 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_124 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_11c,uStack_124 & 0xfffffffe);
  return;
}


