// FUN_0c4bb1aa @ 0xc4bb1aa  (thumb)

void FUN_0c4bb1aa(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [6];
  undefined2 uStack_7a;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  
  uVar3 = (uint)param_9;
  param_5 = param_3;
  param_6 = param_4;
  iStack_88 = param_1;
  switch(param_1) {
  case 0:
    iVar1 = FUN_0c4cd81c(param_2);
    if (iVar1 != 0) {
      FUN_0c4bebec(param_2);
    }
    uVar4 = 0;
    FUN_0c130d20(6,0x2cbb0f5c,0x2cb7aa24,0x2cd26880,0);
    iStack_88 = 1;
    goto LAB_0c4bb262;
  case 1:
    if (uVar3 == 2) {
      FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,2,param_2);
      uVar4 = 0;
      uStack_84 = 0;
      uVar5 = 0;
    }
    else {
      if (uVar3 == 3) {
        FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,3,param_2);
        FUN_0c4bec1c(param_2,0);
        uVar4 = 0;
        uVar5 = 0;
        uStack_84 = 0;
        goto LAB_0c4bb2ce;
      }
      if (uVar3 == 0) {
        uVar4 = (uint)(param_2 == 0x32b);
      }
      else {
        uVar4 = 0;
      }
      FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,uVar3,param_2);
      FUN_0c4bec1c(param_2,0);
      uStack_84 = 0;
      uVar5 = 0;
    }
    break;
  case 2:
    FUN_0c4d2cbc();
    if (uVar3 == 0) {
      uStack_84 = 1;
      goto code_r0x0c4bb388;
    }
    uStack_84 = 1;
code_r0x0c4bb448:
    uVar4 = 0;
    uVar5 = 0;
    goto code_r0x0c4bb2c8;
  case 3:
    if (uVar3 != 0) {
      uStack_84 = 2;
      goto code_r0x0c4bb448;
    }
    uStack_84 = 2;
code_r0x0c4bb388:
    uVar4 = (uint)(param_2 == 0x32b);
    uVar5 = uVar3;
    goto code_r0x0c4bb2c8;
  case 4:
  case 5:
    FUN_0c4d2cbc();
    iVar1 = FUN_0c459b60();
    if (iVar1 == 2) {
      FUN_0c45bb70(4,0);
    }
    if (uVar3 == 0) {
      uVar4 = (uint)(param_2 == 0x32b);
      iStack_88 = 4;
      uStack_84 = 3;
      uVar5 = 1;
    }
    else {
      uVar4 = 0;
      iStack_88 = 4;
      uStack_84 = 3;
      uVar5 = 1;
    }
code_r0x0c4bb2c8:
    FUN_0c4bec1c(param_2,uStack_84);
LAB_0c4bb2ce:
    start_firmware_update(param_2,uStack_84);
    break;
  default:
    FUN_0c130d20(6,0x2cbb0f34,0x2cb7aa24,0x2cd26880,param_1);
    uVar4 = 0;
    iStack_88 = 1;
    uStack_84 = 0;
    uVar5 = 0;
    break;
  case 10:
    FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,uVar3,param_2);
    if (uVar3 != 3) {
      uVar4 = 0;
      uVar5 = 0;
      iStack_88 = 1;
      uStack_84 = 0;
      goto LAB_0c4bb2ce;
    }
    uVar4 = 0;
    iStack_88 = 1;
    uStack_84 = 0;
    uVar5 = 1;
    break;
  case 0xb:
  case 0xc:
    if (uVar3 == 3) {
      if (param_1 == 0xb) {
        uVar4 = 0;
        iStack_88 = 1;
        uStack_84 = 1;
        uVar5 = 1;
      }
      else {
        uVar4 = 0;
        iStack_88 = 1;
        uStack_84 = 2;
        uVar5 = 1;
      }
      break;
    }
    if (param_1 == 0xb) {
      uVar4 = 0;
      iStack_88 = 1;
      uStack_84 = 1;
      uVar5 = uVar4;
      if (uVar3 == 4) goto LAB_0c4bb2ce;
      break;
    }
    uVar4 = 0;
    uVar5 = 0;
    iStack_88 = 1;
    uStack_84 = 2;
    if (uVar3 != 4) break;
    goto LAB_0c4bb2ce;
  }
  FUN_0c4c1cd4(param_1,param_2,param_5,param_6,param_7,param_8,uVar3);
  FUN_0c130d20(6,0x2cbb0f5c,0x2cb7aa24,0x2cd26880,uVar5);
  if (uVar5 != 0) {
    FUN_0c4c0218(param_2,uStack_84);
  }
LAB_0c4bb262:
  uVar3 = uVar4;
  FUN_0c130d20(6,0x2cbb0f78,0x2cb7aa24,0x2cd26880,uVar4);
  if (uVar4 != 0) {
    FUN_0c4bf95c(iStack_88);
  }
  if ((param_1 - 4U < 2) && (9 < (param_5 & 0xff) - 1)) {
    iVar1 = FUN_0c4a5fac();
    bVar2 = *(byte *)(iVar1 + 0x14) & 9;
    if (bVar2 == 9) {
      FUN_0c130d20(6,0x2cbb0f9c,0x2cbace98,0x2cd26860,uVar3);
      FUN_0c981584(0x16001b,0);
    }
    else if ((bVar2 == 1) && (param_1 == 5)) {
      func_0x0c4c8980(auStack_80,0,0x2c);
      uStack_7a = 0xf;
      (*pcRam200eb6e0)(auStack_80);
      func_0x0c4c8980(auStack_54,0,0x2c);
      uStack_50 = 0x160038;
      (*pcRam200eb6ec)(auStack_54);
    }
  }
  return;
}


