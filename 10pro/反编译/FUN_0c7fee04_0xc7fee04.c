// FUN_0c7fee04 @ 0xc7fee04  (thumb)

undefined4 *
FUN_0c7fee04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,char param_7)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  if (param_7 != '\0') {
    iVar2 = FUN_0c7d63b8(param_2,param_2,param_5,param_6);
    if (iVar2 == 0) {
      *param_1 = 0;
      return param_1;
    }
    FUN_0c85475c(1,0x2cc9a018,0x2cc99fd8,0x32);
    uVar6 = FUN_0c689664(0x30);
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    puVar5 = (undefined4 *)uVar6;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0x2cda7614;
      uVar6 = FUN_0c7ff068();
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      puVar5[6] = 0;
      *puVar5 = 0x2cda7724;
      puVar5[1] = (int)uVar6;
      puVar5[10] = 0;
      puVar5[4] = 0;
      puVar5[5] = 3;
      puVar5[8] = 0;
      puVar5[9] = 3;
      puVar5[2] = param_2;
    }
    uVar7 = common_settings_ecb(param_2,uVar1,param_3,param_4);
    uVar4 = (undefined4)(uVar7 >> 0x20);
    piVar3 = (int *)uVar7;
    uVar1 = uVar4;
    if (0xfffffff4 < (uint)puVar5[9]) {
      FUN_0c7d63f8(puVar5[10],uVar4,puVar5[8]);
      uVar1 = extraout_r1_05;
    }
    *(ulonglong *)(puVar5 + 8) = uVar7;
    if (uVar7 < 0xfffffff500000000) {
      puVar5[10] = param_2;
    }
    else {
      *piVar3 = *piVar3 + 1;
      puVar5[10] = param_2;
      FUN_0c7d63f8(param_2,uVar1,piVar3,uVar4);
      uVar1 = extraout_r1_01;
    }
    uVar7 = common_settings_ecb(param_2,uVar1,param_5,param_6);
    uVar4 = (undefined4)(uVar7 >> 0x20);
    piVar3 = (int *)uVar7;
    uVar1 = uVar4;
    if (0xfffffff4 < (uint)puVar5[5]) {
      FUN_0c7d63f8(puVar5[6],uVar4,puVar5[4]);
      uVar1 = extraout_r1_04;
    }
    *(ulonglong *)(puVar5 + 4) = uVar7;
    if (uVar7 < 0xfffffff500000000) {
      puVar5[6] = param_2;
    }
    else {
      *piVar3 = *piVar3 + 1;
      puVar5[6] = param_2;
      FUN_0c7d63f8(param_2,uVar1,piVar3,uVar4);
    }
    goto LAB_0c7feece;
  }
  FUN_0c85475c(1,0x2cc99fec,0x2cc99fd8,0x2d);
  uVar6 = FUN_0c689664(0x60);
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  puVar5 = (undefined4 *)uVar6;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0x2cda7614;
    uVar1 = FUN_0c7ff068();
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    *puVar5 = 0x2cda7940;
    puVar5[1] = uVar1;
    puVar5[2] = param_2;
    puVar5[4] = 0;
    puVar5[5] = 3;
    puVar5[8] = 0;
    puVar5[9] = 3;
    puVar5[0xc] = 0;
    puVar5[0xd] = 3;
    puVar5[6] = 0;
    puVar5[10] = 0;
    puVar5[0xe] = 0;
    FUN_0c7fa9bc(puVar5 + 0x12);
    uVar1 = extraout_r1;
  }
  uVar7 = common_settings_ecb(param_2,uVar1,param_3,param_4);
  uVar1 = (undefined4)(uVar7 >> 0x20);
  piVar3 = (int *)uVar7;
  if ((uint)puVar5[9] < 0xfffffff5) {
    *(ulonglong *)(puVar5 + 8) = uVar7;
    uVar4 = uVar1;
    if (0xfffffff4ffffffff < uVar7) goto LAB_0c7feeea;
LAB_0c7fee92:
    puVar5[10] = param_2;
  }
  else {
    FUN_0c7d63f8(puVar5[10],uVar1,puVar5[8]);
    *(ulonglong *)(puVar5 + 8) = uVar7;
    uVar4 = extraout_r1_02;
    if (uVar7 < 0xfffffff500000000) goto LAB_0c7fee92;
LAB_0c7feeea:
    *piVar3 = *piVar3 + 1;
    puVar5[10] = param_2;
    FUN_0c7d63f8(param_2,uVar4,piVar3,uVar1);
    uVar4 = extraout_r1_00;
  }
  uVar7 = common_settings_ecb(param_2,uVar4,param_5,param_6);
  uVar4 = (undefined4)(uVar7 >> 0x20);
  piVar3 = (int *)uVar7;
  uVar1 = uVar4;
  if (0xfffffff4 < (uint)puVar5[0xd]) {
    FUN_0c7d63f8(puVar5[0xe],uVar4,puVar5[0xc]);
    uVar1 = extraout_r1_03;
  }
  *(ulonglong *)(puVar5 + 0xc) = uVar7;
  if (uVar7 < 0xfffffff500000000) {
    puVar5[0xe] = param_2;
  }
  else {
    *piVar3 = *piVar3 + 1;
    puVar5[0xe] = param_2;
    FUN_0c7d63f8(param_2,uVar1,piVar3,uVar4);
  }
LAB_0c7feece:
  *param_1 = puVar5;
  return param_1;
}


