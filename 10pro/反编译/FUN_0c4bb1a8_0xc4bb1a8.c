// FUN_0c4bb1a8 @ 0xc4bb1a8  (thumb)

void FUN_0c4bb1a8(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,byte param_7)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [6];
  undefined2 uStack_82;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  
  uVar3 = (uint)param_7;
  iStack_90 = param_1;
  switch(param_1) {
  case 0:
    iVar1 = FUN_0c4cd81c(param_2);
    if (iVar1 != 0) {
      FUN_0c4bebec(param_2);
    }
    uVar4 = 0;
    FUN_0c130d20(6,0x2cbb0f5c,0x2cb7aa24,0x2cd26880,0);
    iStack_90 = 1;
    goto LAB_0c4bb262;
  case 1:
    if (uVar3 == 2) {
      FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,2,param_2);
      uVar4 = 0;
      uStack_8c = 0;
      uVar5 = 0;
    }
    else {
      if (uVar3 == 3) {
        FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,3,param_2);
        FUN_0c4bec1c(param_2,0);
        uVar4 = 0;
        uVar5 = 0;
        uStack_8c = 0;
        goto code_r0x0c4bb2ce;
      }
      if (uVar3 == 0) {
        uVar4 = (uint)(param_2 == 0x32b);
      }
      else {
        uVar4 = 0;
      }
      FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,uVar3,param_2);
      FUN_0c4bec1c(param_2,0);
      uStack_8c = 0;
      uVar5 = 0;
    }
    break;
  case 2:
    FUN_0c4d2cbc();
    if (uVar3 == 0) {
      uStack_8c = 1;
      goto code_r0x0c4bb388;
    }
    uStack_8c = 1;
code_r0x0c4bb448:
    uVar4 = 0;
    uVar5 = 0;
    goto code_r0x0c4bb2c8;
  case 3:
    if (uVar3 != 0) {
      uStack_8c = 2;
      goto code_r0x0c4bb448;
    }
    uStack_8c = 2;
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
      iStack_90 = 4;
      uStack_8c = 3;
      uVar5 = 1;
    }
    else {
      uVar4 = 0;
      iStack_90 = 4;
      uStack_8c = 3;
      uVar5 = 1;
    }
code_r0x0c4bb2c8:
    FUN_0c4bec1c(param_2,uStack_8c);
code_r0x0c4bb2ce:
    start_firmware_update(param_2,uStack_8c);
    break;
  default:
    FUN_0c130d20(6,0x2cbb0f34,0x2cb7aa24,0x2cd26880,param_1);
    uVar4 = 0;
    iStack_90 = 1;
    uStack_8c = 0;
    uVar5 = 0;
    break;
  case 10:
    FUN_0c130d20(6,0x2cbb0f0c,0x2cb7aa24,0x2cd26880,uVar3,param_2);
    if (uVar3 != 3) {
      uVar4 = 0;
      uVar5 = 0;
      iStack_90 = 1;
      uStack_8c = 0;
      goto code_r0x0c4bb2ce;
    }
    uVar4 = 0;
    iStack_90 = 1;
    uStack_8c = 0;
    uVar5 = 1;
    break;
  case 0xb:
  case 0xc:
    if (uVar3 == 3) {
      if (param_1 == 0xb) {
        uVar4 = 0;
        iStack_90 = 1;
        uStack_8c = 1;
        uVar5 = 1;
      }
      else {
        uVar4 = 0;
        iStack_90 = 1;
        uStack_8c = 2;
        uVar5 = 1;
      }
      break;
    }
    if (param_1 == 0xb) {
      uVar4 = 0;
      iStack_90 = 1;
      uStack_8c = 1;
      uVar5 = uVar4;
      if (uVar3 == 4) goto code_r0x0c4bb2ce;
      break;
    }
    uVar4 = 0;
    uVar5 = 0;
    iStack_90 = 1;
    uStack_8c = 2;
    if (uVar3 != 4) break;
    goto code_r0x0c4bb2ce;
  }
  FUN_0c4c1cd4(param_1,param_2,param_3,param_4,param_5,param_6,uVar3);
  FUN_0c130d20(6,0x2cbb0f5c,0x2cb7aa24,0x2cd26880,uVar5);
  if (uVar5 != 0) {
    FUN_0c4c0218(param_2,uStack_8c);
  }
LAB_0c4bb262:
  uVar3 = uVar4;
  FUN_0c130d20(6,0x2cbb0f78,0x2cb7aa24,0x2cd26880,uVar4);
  if (uVar4 != 0) {
    FUN_0c4bf95c(iStack_90);
  }
  if ((param_1 - 4U < 2) && (9 < (param_3 & 0xff) - 1)) {
    iVar1 = FUN_0c4a5fac();
    bVar2 = *(byte *)(iVar1 + 0x14) & 9;
    if (bVar2 == 9) {
      FUN_0c130d20(6,0x2cbb0f9c,0x2cbace98,0x2cd26860,uVar3);
      FUN_0c981584(0x16001b,0);
    }
    else if ((bVar2 == 1) && (param_1 == 5)) {
      func_0x0c4c8980(auStack_88,0,0x2c);
      uStack_82 = 0xf;
      (*pcRam200eb6e0)(auStack_88);
      func_0x0c4c8980(auStack_5c,0,0x2c);
      uStack_58 = 0x160038;
      (*pcRam200eb6ec)(auStack_5c);
    }
  }
  return;
}


