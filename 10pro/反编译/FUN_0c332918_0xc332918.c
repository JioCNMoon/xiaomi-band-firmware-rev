// FUN_0c332918 @ 0xc332918  (thumb)

void FUN_0c332918(int param_1)

{
  uint3 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int aiStack_108 [2];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined1 uStack_c2;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined1 uStack_92;
  
  iVar4 = pause_algo();
  iVar5 = FUN_0c325ba0();
  if ((iVar5 == 0) || (iVar4 == 0)) {
    FUN_0c130d20(3,0x2cb61404,0x2cb7af00);
    return;
  }
  iVar6 = FUN_0c3249b4(param_1);
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cb6262c,0x2cb7af00);
    return;
  }
  FUN_0c130d20(1,0x2cb62654,0x2cb7af00,param_1);
  uVar1 = *(uint3 *)(param_1 + 5);
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_118 = (uint)uVar1;
  uStack_10c = 0;
  if ((((*(ushort *)(param_1 + 5) & 0xff) == 0x4d) &&
      (uStack_118._1_1_ = (char)(uVar1 >> 8), uStack_118._1_1_ == 'S')) &&
     (*(char *)(param_1 + 7) == 'G')) {
    iVar6 = FUN_0c332880(param_1,1);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = FUN_0c12bcd8();
    FUN_0c130d20(1,0x2cb62670,0x2cb7af00,iVar6);
    if (iVar6 == 1) {
      iVar5 = FUN_0c332880(param_1,4);
      if (iVar5 == 0) {
        return;
      }
      uVar12 = FUN_0c12bccc();
      fVar11 = (float)FUN_0c67e49c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      *(float *)(iVar4 + 0xe8) = fVar11 / 1000.0;
      FUN_0c67ddfc(fVar11 / 1000.0);
      FUN_0c130d20(1,0x2cb6268c,0x2cb7af00);
      iRam20105820 = 1;
      return;
    }
    if (iVar6 != 2) {
      return;
    }
    if (iRam20105820 == 0) {
      return;
    }
    iRam20105820 = 0;
    iVar6 = FUN_0c332880(param_1,6);
    if (iVar6 == 0) {
      return;
    }
    uVar7 = FUN_0c12bcd8();
    uVar2 = uRam2cb61450;
    *(undefined4 *)(iVar4 + (uint)bRam20105838 * 8 + 0x108) = uVar7;
    *(undefined2 *)(iVar4 + 0xec) = uVar2;
    FUN_0c130d20(1,0x2cb626ac,0x2cb7af00);
    func_0x0c4c8980(&uStack_e0,0,0x30);
LAB_0c332c24:
    (**(code **)(iVar5 + 0x20))(*(undefined4 *)(iVar5 + 0x2c),iVar4,0x128);
    AlgoSkiing(0xf);
    FUN_0c130d20(1,0x2cb62838,0x2cb7af00);
    func_0x0c4c8980(iVar4,0,0x128);
    return;
  }
  iVar6 = FUN_0c12bcd8(&uStack_118);
  func_0x0c4c8980(&uStack_e0,0,0x30);
  if (iVar6 == 0x14) {
    uVar9 = *(undefined4 *)(param_1 + 0xd);
    uVar10 = *(undefined4 *)(param_1 + 0x11);
    uVar7 = *(undefined4 *)(param_1 + 0x15);
    *(undefined4 *)(iVar4 + 200) = *(undefined4 *)(param_1 + 9);
    *(undefined4 *)(iVar4 + 0xcc) = uVar9;
    *(undefined4 *)(iVar4 + 0xd0) = uVar10;
    *(undefined4 *)(iVar4 + 0xd4) = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x1d);
    uVar9 = *(undefined4 *)(param_1 + 0x21);
    *(undefined4 *)(iVar4 + 0xd8) = *(undefined4 *)(param_1 + 0x19);
    *(undefined4 *)(iVar4 + 0xdc) = uVar7;
    *(undefined4 *)(iVar4 + 0xe0) = uVar9;
    *(undefined1 *)(iVar4 + 0xe4) = *(undefined1 *)(param_1 + 0x25);
    uStack_e0 = *(undefined4 *)(param_1 + 9);
    uStack_dc = *(undefined4 *)(param_1 + 0xd);
    uStack_d8 = *(undefined4 *)(param_1 + 0x11);
    uStack_d4 = *(undefined4 *)(param_1 + 0x15);
    uStack_d0 = *(undefined4 *)(param_1 + 0x19);
    uStack_cc = *(undefined4 *)(param_1 + 0x1d);
    uStack_c8 = *(undefined4 *)(param_1 + 0x21);
    uStack_c2 = *(undefined1 *)(param_1 + 0x27);
    uStack_c4 = *(undefined2 *)(param_1 + 0x25);
    AlgoAP(iVar4 + 200);
    iVar6 = FUN_0c324984();
    if (iVar6 != 0) {
      FUN_0c32499c(0);
      func_0x0c4c8980(&iStack_b0,0,0x30);
      iStack_b0 = iRam2cb627e4;
      uStack_ac = uRam2cb627e8;
      uStack_a8 = uRam2cb627ec;
      uStack_a4 = uRam2cb627f0;
      uStack_a0 = uRam2cb627f4;
      uStack_9c = uRam2cb627f8;
      uStack_98 = uRam2cb627fc;
      uStack_94 = (undefined2)uRam2cb62800;
      uStack_92 = (undefined1)((uint)uRam2cb62800 >> 0x10);
      FUN_0c130d20(1,0x2cb614c0,0x2cb7af00,&iStack_b0);
      FUN_0c130d20(1,0x2cb614dc,0x2cb7af00,&uStack_e0);
      iVar6 = FUN_0c130c48(&uStack_e0,&iStack_b0,0x1f);
      if (iVar6 == 0) {
        CAPTURE_EVENT_MSG_SEND();
        FUN_0c130d20(1,0x2cb61520,0x2cb7af00);
      }
      else {
        CAPTURE_EVENT_MSG_SEND(1);
        FUN_0c130d20(1,0x2cb614f8,0x2cb7af00);
      }
      CAPTURE_EVENT_FILE_SEND();
    }
    FUN_0c130d20(1,0x2cb62804,0x2cb7af00,iVar4 + 200);
    goto LAB_0c332c24;
  }
  if (0x14 < iVar6) {
    if (iVar6 != 0x189) {
      return;
    }
    xcE(param_1,0x2cb62828,iVar4 + 0x110,iVar4 + 0xe8);
    *(undefined2 *)(iVar4 + 0xec) = uRam2cb61450;
    goto LAB_0c332c24;
  }
  if (iVar6 == 1) {
    aiStack_108[0] = 0;
    iStack_b0 = 0;
    xcE(param_1,0x2cb626c8,aiStack_108,&iStack_b0);
    if (aiStack_108[0] != 2) {
      return;
    }
    if (iStack_b0 != 0) {
      return;
    }
    if (iRam200cb310 == 0) {
      Algoactigraphy(0x2cb626f4);
      FUN_0c130d20(1,0x2cb62700,0x2cb7af00);
      return;
    }
    iRam200cb310 = iStack_b0;
    CAPTURE_EVENT_FILE_SEND();
    FUN_0c130d20(1,0x2cb626d8,0x2cb7af00);
    return;
  }
  if (iVar6 != 10) {
    return;
  }
  piVar8 = (int *)async_complete_screen_state_change(0x10,1);
  if (piVar8 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb62724,0x2cb7af00);
    return;
  }
  xcE(param_1,0x2cb6273c,piVar8,piVar8 + 1,piVar8 + 2,piVar8 + 3);
  if (*piVar8 == 1) {
    AlgoOffBody(&iStack_b0);
    Algoactigraphy(0x2cb62754,uStack_9c,uStack_a0,uStack_a4,uStack_a8,uStack_ac,iStack_b0);
    FUN_0c130d20(1,0x2cb62770,0x2cb7af00);
    goto LAB_0c332b6e;
  }
  if (*piVar8 != 2) goto LAB_0c332b6e;
  func_0x0c4c8980(&iStack_b0,0,0x80);
  FUN_0c31adb0(0x2cb616f8,&iStack_b0,0x2cc171b4);
  FUN_0c130d20(1,0x2cb6170c,0x2cb7af00,&iStack_b0);
  iVar4 = func_0x0c4c9518(0x2cc171b4,&iStack_b0);
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb61728,0x2cb7af00);
  }
  else {
    func_0x0c4c8980(aiStack_108,0,0x28);
    xcE(&iStack_b0,0x2cb61748,aiStack_108,&uStack_100,&uStack_f8,auStack_f0,&uStack_e8);
    uVar9 = uStack_fc;
    uVar7 = uStack_100;
    iVar4 = FUN_0c67e37c(uStack_100,uStack_fc,0,0);
    uVar3 = uStack_f4;
    uVar10 = uStack_f8;
    if (iVar4 == 0) {
      uVar12 = fusion_center_subscribe_all(uVar7,uVar9,0,0x40590000);
      iVar4 = FUN_0c67e390((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xe0000000,0x3f50624d);
      if (iVar4 != 0) {
        uVar12 = fusion_center_subscribe_all(uVar10,uVar3,0,0x40590000);
        iVar4 = FUN_0c67e390((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xe0000000,0x3f50624d);
        if (iVar4 != 0) {
          FUN_0c130d20(3,0x2cb6177c,0x2cb7af00);
          goto LAB_0c332b64;
        }
      }
    }
    else {
      iVar4 = FUN_0c67e37c(uStack_f8,uStack_f4,0,0);
      if ((iVar4 != 0) && (iVar4 = FUN_0c67e37c(uStack_e8,uStack_e4,0,0), iVar4 != 0)) {
        FUN_0c130d20(3,0x2cb6175c,0x2cb7af00);
        goto LAB_0c332b64;
      }
    }
    Algoactigraphy(0x2cb62794,0,uVar10,uVar3,uVar7,uVar9,uStack_e8,uStack_e4,0,0x40490000,0,
                   0x40490000,0);
    uVar7 = FUN_0c324028();
    uVar9 = FUN_0c67e49c(uStack_100,uStack_fc);
    uVar10 = FUN_0c67e49c(uStack_f8,uStack_f4);
    FUN_0c326f24(uVar10,uVar9,uVar7);
  }
LAB_0c332b64:
  FUN_0c130d20(1,0x2cb627bc,0x2cb7af00);
LAB_0c332b6e:
  aod_alarm_cb(piVar8);
  return;
}


