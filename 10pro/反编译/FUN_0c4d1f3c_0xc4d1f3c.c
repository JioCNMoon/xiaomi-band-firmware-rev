// FUN_0c4d1f3c @ 0xc4d1f3c  (thumb)

void FUN_0c4d1f3c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined1 auStack_4c [4];
  int iStack_48;
  undefined *puStack_3c;
  undefined4 *puStack_34;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c8210(param_1);
  puVar9 = *(undefined4 **)(iVar1 + 0x18);
  if (iVar2 != 4) {
    if (iVar2 != 0x24) {
      return;
    }
    aod_alarm_cb(puVar9);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  uVar3 = func_0x0c4c8928(param_1);
  uStack_58 = 0;
  uStack_54 = 0;
  func_0x0c4c7b50(uVar3,&uStack_58);
  if (*(int **)(iVar1 + 0x18) == (int *)0x0) {
    if (*(char *)(puVar9 + 1) == '\n') goto LAB_0c4d2004;
    iVar2 = 1;
  }
  else {
    iVar2 = **(int **)(iVar1 + 0x18);
    if (*(char *)(puVar9 + 1) == '\n') {
      if (iVar2 - 9U < 2) {
        iVar4 = FUN_0c4a5fac();
        if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) {
          uVar3 = func_0x0c4c8ce8(param_1);
          uVar5 = func_0x0c4c9578();
          func_0x0c4c86d8(uVar5,0x2cd1ac18);
          func_0x0c4c79e0(param_1);
          puVar6 = (undefined4 *)report_screen_on_count_power_event(0x1c);
          if (puVar6 != (undefined4 *)0x0) {
            uVar5 = param_1[1];
            uVar7 = param_1[2];
            uVar8 = param_1[3];
            *puVar6 = *param_1;
            puVar6[1] = uVar5;
            puVar6[2] = uVar7;
            puVar6[3] = uVar8;
            uVar5 = param_1[5];
            uVar7 = param_1[6];
            puVar6[4] = param_1[4];
            puVar6[5] = uVar5;
            puVar6[6] = uVar7;
            func_0x0c4c9578(uVar3);
            func_0x0c4c9578();
            uVar3 = func_0x0c4c9578();
            uVar5 = FUN_0c125c38(uRam2cd242f4);
            iVar1 = defineProperties(uVar3,0);
            FUN_0c9b6f1c(0);
            func_0x0c4c8980(auStack_4c,0,0x24);
            puStack_3c = &UNK_0c592251;
            puStack_50 = &UNK_0c590899;
            iStack_48 = iVar1;
            puStack_34 = puVar6;
            FUN_0c40a130(iVar1,5,0,uVar5,0,&puStack_50,2);
            func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x54),0x144);
            func_0x0c4c83f0(iVar1,&UNK_0c590889,0x24,puVar6);
            return;
          }
          FUN_0c130d20(3,0x2cbb75c8,0x2cb7aa24,0x2cd290c4);
        }
        if (*(char *)(puVar9 + 1) != '\n') goto LAB_0c4d1f9e;
        if (iVar2 == 9) {
          FUN_0c4ca728(0xb);
          FUN_0c503164(1);
          FUN_0c130d20(6,0x2cbb760c,0x2cb7aa24,0x2cd290ac,9);
          CURLOPT_TIMEOUT_MS(0xb,9);
          uRam20114a5c = 9;
          iRam20114a60 = iVar1;
          return;
        }
      }
      else if (iVar2 == 0xd0) {
        CURLOPT_TIMEOUT_MS(4,0);
        return;
      }
LAB_0c4d2004:
      uVar3 = *puVar9;
      FUN_0c130d20(6,0x2cbb760c,0x2cb7aa24,0x2cd29094,uVar3);
      FUN_0c4d1da0(uVar3);
      iRam20114a60 = iVar1;
      uRam20114a5c = uVar3;
      return;
    }
  }
LAB_0c4d1f9e:
  if (*(char *)((int)puVar9 + 5) == '\0') {
    iVar1 = FUN_0c4ce408();
    if (iVar1 == 0) {
      pad_hor();
      uVar3 = 0x2cbb726c;
    }
    else {
      scan_fast_interval_min(*puVar9);
      uRam201149a8 = FUN_0c4cd780(iVar2);
      uRam20114a4c = 1;
      FUN_0c4ca728(1);
      FUN_0c4ca728(2);
      pad_hor();
      uVar3 = 0x2cbb75f8;
    }
  }
  else {
    pad_hor();
    uVar3 = 0x2cbb75e4;
  }
  uVar3 = FUN_0c125c38(uVar3);
  FUN_0c403b88(&UNK_0c590f79,2000,0,uVar3);
  return;
}


