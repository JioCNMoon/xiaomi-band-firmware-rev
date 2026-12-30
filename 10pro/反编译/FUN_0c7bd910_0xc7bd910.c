// FUN_0c7bd910 @ 0xc7bd910  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7bd910(code *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *unaff_r8;
  code *pcVar9;
  byte *pbVar10;
  undefined4 in_stack_00000000;
  byte *pbStack_dc;
  byte *pbStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  code *pcStack_c4;
  int iStack_c0;
  byte *pbStack_bc;
  byte *pbStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char cStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  byte bStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_26;
  
  pcVar2 = (code *)FUN_0c7a1f1c(param_1,0x2cb99b74);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)FUN_0c124180(0x2cc8eb18,0xe9,0);
    goto LAB_0c7bdcf2;
  }
  pcVar7 = *(code **)(*(int *)pcVar2 + 0x3c);
  if (pcVar7 != (code *)&UNK_0c8780dd) goto LAB_0c7bdcdc;
  unaff_r8 = (int *)0x0;
  while( true ) {
    uVar3 = app_weather_get_local_icon(param_1);
    uStack_d0 = 0;
    iStack_cc = 0;
    pcStack_54 = (code *)0x0;
    iStack_50 = 0;
    pcStack_48 = (code *)0x0;
    iStack_44 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    pbStack_2c = (byte *)0x0;
    uStack_d4 = 0;
    uStack_58 = 0;
    uStack_4c = 0;
    uStack_40 = 0;
    uStack_34 = 0;
    uStack_28 = 0;
    FUN_0c15d974(&uStack_34,0x2cc8eda0);
    uStack_28 = 0;
    uStack_26 = 0;
    iVar4 = FUN_0c7bca2c(&uStack_58,uVar3,in_stack_00000000,&uStack_d4);
    if (iVar4 != 0) break;
    pcVar7 = pcStack_54;
    if (-1 < (int)((uStack_58 & 0xff) << 0x1f)) {
      pcVar7 = (code *)((uStack_58 & 0xff) >> 1);
    }
    if (pcVar7 == (code *)0x0) {
      uVar3 = (**(code **)(*(int *)pcVar2 + 0x40))();
      FUN_0c15d974(&uStack_58,uVar3);
LAB_0c7bd9b4:
      (**(code **)(*unaff_r8 + 8))(unaff_r8,&uStack_58);
      break;
    }
    param_1 = (code *)(**(code **)(*(int *)pcVar2 + 0x40))(pcVar2);
    pcVar2 = (code *)func_0x0c4c85b0();
    uVar6 = uStack_58 & 0xff;
    if (-1 < (int)(uVar6 << 0x1f)) {
      if (pcVar2 == (code *)(uint)((byte)uStack_58 >> 1)) goto LAB_0c7bdcf2;
LAB_0c7bda18:
      pcVar2 = (code *)(uint)((byte)uStack_58 >> 1);
      param_1 = pcStack_48;
      if ((uStack_4c & 1) != 0) goto LAB_0c7bdccc;
      param_1 = (code *)(uint)((byte)uStack_4c >> 1);
      pcVar9 = pcVar2 + ((byte)uStack_4c >> 1);
LAB_0c7bda2c:
      if (pcVar9 < (code *)0xb) {
        pcStack_c4 = (code *)0x0;
        iStack_c0 = 0;
        uStack_c8 = ((uint)pcVar9 & 0x7f) << 1;
      }
      else {
        iStack_c0 = FUN_0c689664((uint)(pcVar9 + 0x10) & 0xfffffff0);
        uStack_c8 = (uint)(pcVar9 + 0x10) & 0xfffffff0 | 1;
        uVar6 = uStack_58 & 0xff;
        pcStack_c4 = pcVar9;
      }
      iVar4 = iStack_c0;
      if (-1 < (int)(uStack_c8 << 0x1f)) {
        iVar4 = (int)&uStack_c8 + 1;
      }
      iVar5 = iStack_50;
      if (-1 < (int)(uVar6 << 0x1f)) {
        iVar5 = (int)&uStack_58 + 1;
      }
      if (pcVar2 != (code *)0x0) {
        func_0x0c4c7d80(iVar4,iVar5,pcVar2);
      }
      iVar5 = iStack_44;
      if (-1 < (int)(uStack_4c << 0x1f)) {
        iVar5 = (int)&uStack_4c + 1;
      }
      if (param_1 != (code *)0x0) {
        func_0x0c4c7d80(pcVar2 + iVar4,iVar5,param_1);
      }
      pcVar9[iVar4] = (code)0x0;
      uStack_90 = 0;
      piStack_80 = (int *)0x0;
      piStack_7c = (int *)0x0;
      uStack_84 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_78 = 0;
      iStack_74 = 0;
      iStack_70 = 0;
      puStack_6c = (undefined4 *)0x0;
      uStack_68 = 0;
      uStack_64 = 0x400;
      bStack_60 = 0;
      iStack_5c = 0;
      piStack_80 = (int *)FUN_0c689664(0x14);
      if (piStack_80 != (int *)0x0) {
        piStack_80[2] = 0;
        piStack_80[3] = 0;
        *piStack_80 = 0;
        piStack_80[4] = 0;
        piStack_80[1] = 0x10000;
      }
      pbStack_d8 = pbStack_2c;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        pbStack_d8 = (byte *)((int)&uStack_34 + 1);
      }
      uStack_b0 = uStack_78;
      iStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_9c = 0x100;
      cStack_98 = '\0';
      iStack_94 = 0;
      pbVar10 = pbStack_d8;
      goto LAB_0c7bdb02;
    }
    if (pcVar2 == pcStack_54) {
LAB_0c7bdcf2:
      pcVar7 = param_1;
      iVar4 = FUN_0c15da8c(&uStack_58,0,0xffffffff,pcVar7,pcVar2);
      if (iVar4 == 0) goto LAB_0c7bd9b4;
      uVar6 = uStack_58 & 0xff;
      if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c7bda18;
    }
    param_1 = pcStack_48;
    pcVar2 = pcStack_54;
    if (-1 < (int)(uStack_4c << 0x1f)) {
      param_1 = (code *)(uStack_4c >> 1 & 0x7f);
    }
LAB_0c7bdccc:
    pcVar9 = param_1 + (int)pcVar2;
    if (pcVar9 < (code *)0xfffffff0) goto LAB_0c7bda2c;
    heapcheck();
LAB_0c7bdcdc:
    unaff_r8 = (int *)(*pcVar7)();
  }
  goto LAB_0c7bd9c2;
  while (pbVar10 = pbStack_dc + 1, (int)((0x800013U >> uVar6) << 0x1f) < 0) {
LAB_0c7bdb02:
    pbStack_dc = pbVar10;
    uVar6 = *pbStack_dc - 9 & 0xff;
    if (0x17 < uVar6) break;
  }
  pbStack_bc = pbStack_dc;
  pbStack_b8 = pbStack_d8;
  piStack_7c = piStack_80;
  if (*pbStack_dc == 0) {
    iStack_5c = (int)pbStack_dc - (int)pbStack_d8;
    cStack_98 = '\x01';
    bStack_60 = '\x01';
    uStack_a4 = 0;
  }
  else {
    FUN_0c797140(&uStack_b0,&pbStack_dc,&uStack_90);
    if (cStack_98 == '\0') {
      pbStack_b8 = pbStack_d8;
      do {
        pbVar10 = pbStack_dc;
        uVar6 = *pbVar10 - 9 & 0xff;
        if (0x17 < uVar6) break;
        pbStack_dc = pbVar10 + 1;
      } while ((int)((0x800013U >> uVar6) << 0x1f) < 0);
      bStack_60 = *pbVar10;
      pbStack_dc = pbVar10;
      pbStack_bc = pbVar10;
      if (bStack_60 == 0) {
        iStack_5c = iStack_94;
        uStack_a4 = uStack_a8;
        if ((int)puStack_6c - iStack_70 == 0x10) {
          puVar8 = puStack_6c + -4;
          if (puVar8 == &uStack_90) {
            puStack_6c = puVar8;
            FUN_0c124180(0x2cc8ead4,0x2f5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uStack_90 = *puVar8;
          uStack_8c = puStack_6c[-3];
          uStack_88 = puStack_6c[-2];
          uStack_84 = puStack_6c[-1];
          *(undefined2 *)((int)puStack_6c + -2) = 0;
          bStack_60 = '\0';
          puStack_6c = puVar8;
          goto LAB_0c7bdbb2;
        }
        FUN_0c124180(0x2cc8ead4,0x872,0);
      }
      uStack_a4 = uStack_a8;
      iStack_5c = (int)pbVar10 - (int)pbStack_d8;
      cStack_98 = '\x02';
      bStack_60 = '\x02';
    }
    else {
      bStack_60 = cStack_98;
      uStack_a4 = uStack_a8;
      iStack_5c = iStack_94;
    }
  }
LAB_0c7bdbb2:
  uStack_a8 = uStack_a4;
  iStack_94 = iStack_5c;
  aod_alarm_cb(iStack_70);
  iStack_70 = 0;
  puStack_6c = (undefined4 *)0x0;
  uStack_68 = 0;
  aod_alarm_cb(uStack_a8);
  if (iStack_ac != 0) {
    FUN_0c688864(iStack_ac,1);
  }
  FUN_0c7bbee4(&uStack_90,&uStack_d4);
  iVar4 = iStack_c0;
  if (-1 < (int)(uStack_c8 << 0x1f)) {
    iVar4 = (int)&uStack_c8 + 1;
  }
  iVar5 = iStack_cc;
  if (-1 < (int)(uStack_d4 << 0x1f)) {
    iVar5 = (int)&uStack_d4 + 1;
  }
  FUN_0c488538(iVar4,iVar5);
  piVar1 = piStack_7c;
  if (piStack_7c != (int *)0x0) {
    iVar4 = *piStack_7c;
    while (iVar4 != 0) {
      if (iVar4 == piVar1[2]) {
        *(undefined4 *)(iVar4 + 4) = 0;
        break;
      }
      iVar4 = *(int *)(iVar4 + 8);
      aod_alarm_cb();
      *piVar1 = iVar4;
    }
    if (piVar1[4] != 0) {
      FUN_0c688864(piVar1[4],1);
    }
    FUN_0c688864(piVar1,0x14);
  }
  aod_alarm_cb(iStack_70);
  if (iStack_74 != 0) {
    FUN_0c688864(iStack_74,1);
  }
  if ((int)(uStack_c8 << 0x1f) < 0) {
    FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
  }
LAB_0c7bd9c2:
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
  }
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
  }
  if ((int)(uStack_d4 << 0x1f) < 0) {
    FUN_0c688864(iStack_cc,uStack_d4 & 0xfffffffe);
    return;
  }
  return;
}


