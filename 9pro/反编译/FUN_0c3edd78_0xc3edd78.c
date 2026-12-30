// FUN_0c3edd78 @ 0xc3edd78  (thumb)

void FUN_0c3edd78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar1 = FUN_0c0ffea4(param_2,0xffffffff,param_3,param_4,param_4);
  if (iVar1 == 5) {
    FUN_0c10889c(param_2,0xffffffff,0x2c6a2e48);
    iVar1 = FUN_0c3e8a9c(param_2,0xffffffff);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c6bb34e);
    iVar2 = FUN_0c3e8a9c(param_2,0xffffffff);
    FUN_0c0ffd16(param_2,0xfffffffe);
    FUN_0c10889c(param_2,0xffffffff,0x2c75c2b0);
    iVar3 = FUN_0c3e8a9c(param_2,0xffffffff);
    FUN_0c0ffd16(param_2,0xfffffffe);
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    if (iVar1 != 0) {
      iVar4 = FUN_0c3bbf3c(param_1);
      ingore_call_or_msg(iVar4,iVar1);
      *(int *)(param_1 + 0x24) = iVar4;
      *(undefined4 *)(iVar4 + 0x40) = 0;
      *(undefined4 *)(iVar4 + 0x44) = 0x5a0;
      *(undefined4 *)(iVar4 + 0x48) = 0;
      *(undefined4 *)(iVar4 + 0x4c) = 0x1c20;
      FUN_0c3be840(iVar4);
    }
    if (iVar2 == 0) {
      puVar7 = (uint *)0xea60;
    }
    else {
      iVar1 = FUN_0c3bbf3c(param_1);
      ingore_call_or_msg(iVar1,iVar2);
      *(int *)(param_1 + 0x28) = iVar1;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0xe10;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0xe10;
      FUN_0c3be840(iVar1);
      puVar7 = (uint *)0x3e8;
    }
    if (iVar3 != 0) {
      iVar1 = FUN_0c3bbf3c(param_1);
      ingore_call_or_msg(iVar1,iVar3);
      *(int *)(param_1 + 0x2c) = iVar1;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 60000;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0xe10;
      FUN_0c3be840(iVar1);
      puVar7 = (uint *)0x3e8;
    }
    puVar5 = *(uint **)(param_1 + 0x30);
    puVar6 = puVar5;
    if (puVar7 < puVar5) {
      puVar6 = *(uint **)(param_1 + 0x34);
    }
    if (puVar7 < puVar5) {
      *(uint **)(param_1 + 0x30) = puVar7;
      *puVar6 = (uint)puVar7;
    }
    iVar1 = *(int *)(param_1 + 0x34);
    if (((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) &&
       (*(int *)(param_1 + 0x2c) == 0)) {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    }
    else {
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
      FUN_0c1d86bc();
    }
    lua_vibrator_start(param_1);
  }
  else {
    FUN_0c105334(param_2,0xffffffff,0x2c759700);
  }
  return;
}


