// FUN_0c4c192e @ 0xc4c192e  (thumb)

void FUN_0c4c192e(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 auStack_1c0 [288];
  int iStack_a0;
  
  uVar6 = (uint)param_9;
  param_5 = param_3;
  param_6 = param_4;
  if (4 < uVar6) {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd27340,uVar6);
    return;
  }
  FUN_0c130d20(3,0x2cbb2588,0x2cb7aa24,0x2cd27340);
  func_0x0c4c8980(auStack_1c0,0,0x1a0);
  iVar3 = FUN_0c4f81a4(param_1);
  if (iVar3 == 0) {
LAB_0c4c19be:
    iVar3 = 0;
  }
  else {
    iVar4 = FUN_0c4f7e94(iVar3,0x35);
    FUN_0c4f75d8(iVar3);
    cVar1 = FUN_0c4ba58c(2);
    if ((byte)(cVar1 - 1U) < 10) {
      lVar7 = FUN_0c4ba58c(4);
      if (lVar7 == 1) {
        FUN_0c4ba698(uVar6,param_1,0,0,4);
        if ((param_3 & 0xff) != 0x14) goto LAB_0c4c1a86;
        goto LAB_0c4c1ac2;
      }
    }
    else if (((param_3 & 0xff) == 0x14) && (lVar7 = FUN_0c4ba58c(4), lVar7 == 1)) {
      FUN_0c4ba698(uVar6,param_1,0,0,4);
LAB_0c4c1ac2:
      FUN_0c4cb91c();
LAB_0c4c1a86:
      FUN_0c4ee2c0(0x23,0,0,0,0);
      return;
    }
    iVar3 = FUN_0c4ba2a4();
    if (iVar3 == 0) {
      FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd27340);
      return;
    }
    iVar3 = CURLOPT_NOBODY(param_1);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cbb25a4,0x2cb7aa24,0x2cd27340);
      iVar3 = FUN_0c4e1e30();
      if (iVar3 != 0) {
        FUN_0c4bb1a8(5,param_1,param_5,param_6,param_7,param_8,uVar6);
        return;
      }
      uRam201142a4 = 1;
      FUN_0c4bbb60();
      uRam201142a4 = 0;
      sVar2 = FUN_0c4cdb94(param_1);
      FUN_0c4ee2c0(0x1d - sVar2,0,1,1,0);
      cVar1 = FUN_0c4ba58c(2);
      if ((cVar1 != '\0') && (sVar2 = FUN_0c4ba58c(5), sVar2 == 8)) {
        FUN_0c4ba698(uVar6,param_1,0,0,4);
      }
LAB_0c4c1b14:
      FUN_0c4ca6a0(0);
      return;
    }
    iVar3 = iVar4;
    if (1 < uVar6 - 2) {
      if (param_1 == 3) {
        iVar3 = FUN_0c4e1e30();
        if (iVar3 == 0) {
          FUN_0c4ba698(uVar6,3,0,0,0x10);
          FUN_0c4bb1a8(2,3,param_5,param_6,param_7,param_8,uVar6);
          FUN_0c4ba698(uVar6,3,4,0,0);
          FUN_0c4c6eb4(0x78);
          iVar3 = FUN_0c4c7514(0x78);
          iStack_a0 = *(int *)(iVar3 + 0x10);
          if (iStack_a0 != 0) {
            iStack_a0 = *(int *)(iStack_a0 + 0x2c);
          }
          FUN_0c4c7134(0x78);
          if (iStack_a0 == 0) {
            FUN_0c130d20(4,0x2cbb2570,0x2cb7aa24,0x2cd27340);
          }
          FUN_0c4ee2c0(0x1e,0,1,1,auStack_1c0);
          goto LAB_0c4c1b14;
        }
        goto LAB_0c4c1a22;
      }
      if (iVar4 == 0) goto LAB_0c4c19be;
      uVar5 = FUN_0c4ba58c(10);
      sVar2 = FUN_0c4ba58c(5);
      iVar3 = FUN_0c4cdc44(uVar5);
      if ((iVar3 == 0) && (iVar3 = iVar4, sVar2 != 0x80)) goto LAB_0c4c1a3a;
    }
  }
  uVar5 = FUN_0c4ba58c(10);
  sVar2 = FUN_0c4ba58c(5);
  iVar4 = FUN_0c4cdc44(uVar5);
  if ((iVar4 != 0) || (sVar2 == 0x80)) {
    FUN_0c44340c();
  }
  uVar5 = FUN_0c4ba58c(10);
  sVar2 = FUN_0c4ba58c(5);
  iVar4 = FUN_0c4cdc44(uVar5);
  if ((iVar4 != 0) || (sVar2 == 0x80)) {
    rt_str_info();
    FUN_0c44340c();
  }
  uVar5 = FUN_0c4ba58c(10);
  sVar2 = FUN_0c4ba58c(5);
  iVar4 = FUN_0c4cdc44(uVar5);
  if (((iVar4 != 0) || (sVar2 == 0x80)) && (iVar3 != 0)) {
LAB_0c4c1a3a:
    CURLOPT_TIMEOUT_MS(0x19,0);
    return;
  }
LAB_0c4c1a22:
  FUN_0c4bbee0();
  return;
}


