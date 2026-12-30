// FUN_0c4c1776 @ 0xc4c1776  (thumb)

void FUN_0c4c1776(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 byte param_9)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 auStack_1b8 [288];
  int iStack_98;
  
  param_5 = param_3;
  param_6 = param_4;
  if (4 < param_9) {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd272dc,param_9);
    return;
  }
  func_0x0c4c8980(auStack_1b8,0,0x1a0);
  FUN_0c130d20(6,0x2cbb24fc,0x2cb7aa24,0x2cd272dc);
  lVar4 = FUN_0c4ba58c(0x17);
  if (param_9 != 2) {
    iVar2 = CURLOPT_NOBODY(param_1);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cbb2524,0x2cb7aa24,0x2cd272dc);
      FUN_0c4bb1a8(5,param_1,param_5,param_6,param_7,param_8,param_9);
      return;
    }
    if (((param_9 != 3) && (lVar4 == 1)) && (param_1 == 3)) {
      FUN_0c130d20(6,0x2cbb253c,0x2cb7aa24,0x2cd272dc);
      FUN_0c4ba698(param_9,3,0,0,0x10);
      FUN_0c4bb1a8(2,3,param_5,param_6,param_7,param_8,param_9);
      FUN_0c4ba698(param_9,3,4,0,0);
      FUN_0c4c6eb4(0x78);
      iVar2 = FUN_0c4c7514(0x78);
      iStack_98 = *(int *)(iVar2 + 0x10);
      if (iStack_98 != 0) {
        iStack_98 = *(int *)(iStack_98 + 0x2c);
      }
      FUN_0c4c7134(0x78);
      if (iStack_98 == 0) {
        FUN_0c130d20(4,0x2cbb2570,0x2cb7aa24,0x2cd272dc);
      }
      FUN_0c4ee2c0(0x1e,0,1,1,auStack_1b8);
      FUN_0c4ca6a0(0);
      return;
    }
  }
  FUN_0c130d20(6,0x2cbb2558,0x2cb7aa24,0x2cd272dc);
  uVar3 = FUN_0c4ba58c(10);
  sVar1 = FUN_0c4ba58c(5);
  iVar2 = FUN_0c4cdc44(uVar3);
  if ((iVar2 != 0) || (sVar1 == 0x80)) {
    FUN_0c44340c();
  }
  uVar3 = FUN_0c4ba58c(10);
  sVar1 = FUN_0c4ba58c(5);
  iVar2 = FUN_0c4cdc44(uVar3);
  if ((iVar2 != 0) || (sVar1 == 0x80)) {
    rt_str_info();
    FUN_0c44340c();
  }
  STAIdentity();
  FUN_0c4bbee0();
  return;
}


