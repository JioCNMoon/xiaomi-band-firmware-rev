// FUN_0c53f16c @ 0xc53f16c  (thumb)

void FUN_0c53f16c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined1 uStack_170;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = iRam20119ce0;
  if (iRam20119ce0 == 0) {
    return;
  }
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  func_0x0c4c8980(auStack_180,0,0x150);
  do {
    iVar4 = *(int *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      iVar4 = 0x2cd2fb24;
      goto LAB_0c53f1b4;
    }
    iVar1 = func_0x0c4c9518(&uStack_10,iVar4);
  } while (iVar1 != 0);
  FUN_0c130d20(6,0x2cbcd978,0x2cbcdc44,0x2cd2f9e8);
  goto LAB_0c53f270;
  while (iVar4 = iVar4 + 100, iVar4 != 0x2cd30fd8) {
LAB_0c53f1b4:
    iVar1 = func_0x0c4c9518(&uStack_10,iVar4);
    if (iVar1 == 0) {
      FUN_0c53e8f0(0,&uStack_10,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                   *(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x40),
                   *(undefined4 *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 0x48));
      break;
    }
  }
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c53e8d0();
  }
  else {
    puVar2[0xc] = 0;
  }
  *puVar2 = uStack_10;
  puVar2[1] = uStack_c;
  puVar2[2] = uStack_8;
  puVar2[3] = uStack_4;
  puVar2[4] = param_5;
  puVar2[5] = param_6;
  puVar2[6] = param_7;
  puVar2[7] = param_8;
  iVar4 = iRam20119ce0;
  puVar2[8] = param_9;
  puVar2[9] = param_10;
  puVar2[10] = param_11;
  puVar2[0xb] = param_12;
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
  }
  else {
    puVar2[0xc] = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 **)(iVar4 + 0x30) = puVar2;
  }
  FUN_0c53e638();
  iVar1 = iRam20119ce4;
  for (iVar4 = *(int *)(iRam20119ce4 + 0x30); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
    iVar3 = func_0x0c4c9518(&uStack_10,iVar4);
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c53e8d0();
        iVar1 = iRam20119ce4;
      }
      else {
        puVar2[0xc] = 0;
      }
      *puVar2 = uStack_10;
      puVar2[1] = uStack_c;
      puVar2[2] = uStack_8;
      puVar2[3] = uStack_4;
      puVar2[4] = param_5;
      puVar2[5] = param_6;
      puVar2[6] = param_7;
      puVar2[7] = param_8;
      puVar2[8] = param_9;
      puVar2[9] = param_10;
      puVar2[10] = param_11;
      puVar2[0xb] = param_12;
      FUN_0c53eb84(iVar1,puVar2);
      aod_alarm_cb(puVar2);
      goto LAB_0c53f270;
    }
  }
  FUN_0c130d20(6,0x2cbcd998,0x2cbcdc44,0x2cd2f9e8,&uStack_10,(int)&uStack_8 + 2);
LAB_0c53f270:
  auStack_180[0] = 0x130b11;
  uStack_178 = 0xd;
  uStack_170 = 0;
  FUN_0c9e5204(auStack_180,0);
  return;
}


