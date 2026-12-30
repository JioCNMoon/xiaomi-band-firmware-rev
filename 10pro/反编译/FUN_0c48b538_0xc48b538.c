// FUN_0c48b538 @ 0xc48b538  (thumb)

void FUN_0c48b538(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uStack_1c;
  
  iVar2 = func_0x0c4c8210();
  iVar3 = func_0x0c4c79e0(param_1);
  iVar1 = iRam20111be0;
  if (iVar2 == 1) {
    if (iRam20111be0 != iVar3) {
      return;
    }
    if (iRam20111be0 == 0) {
      return;
    }
    func_0x0c4c7fa0(iVar3,0x2cba89b8);
    func_0x0c4c9188(iVar1,9,0);
    return;
  }
  if (iVar2 != 8) {
    return;
  }
  if (iRam20111be0 != iVar3) {
    return;
  }
  if (iRam20111be0 == 0) {
    return;
  }
  func_0x0c4c7fa0(iVar3,0x2cba89ec);
  func_0x0c4c9188(iVar1,9,0);
  if (iRam20111bec != 0) {
    FUN_0c130d20(6,0x2cba8a18,0x2cba859c,0x2cd242c0);
    return;
  }
  iRam20111bec = func_0x0c4c81e0(uRam20111bf0,0);
  chartDataSetsParse();
  uVar4 = func_0x0c4c8100(uRam20111bf0);
  uVar5 = func_0x0c4c79b0(uRam20111bf0);
  func_0x0c4c8628(iRam20111bec,uVar4,uVar5);
  if (bRam20111bdd == 0) {
    FUN_0c48b360();
  }
  else {
    uRam20111bb8 = 6;
    uRam20111be4 = func_0x0c4c8d58(iRam20111bec,0);
    func_0x0c4c9188(uRam20111be4,9,0,0);
    if (iRam20111bd8 == 0) {
      iRam20111bd8 = func_0x0c4c7ed0(&UNK_0c54b481,1000);
    }
    uVar6 = (uint)bRam20111bdd;
    FUN_0c130d20(6,0x2cba8a38,0x2cba859c,0x2cd24268,uVar6);
    bRam20111bdc = bRam20111bdd;
    if (bRam20111bdd == 3) {
      func_0x0c4c7fa0(uRam20111be4,0x2cba8934);
      LOG10E(0x1c);
    }
    else {
      if (bRam20111bdd != 5) {
        FUN_0c130d20(3,0x2cba8a84,0x2cba859c,0x2cd24268,uVar6);
        goto LAB_0c48b5ea;
      }
      func_0x0c4c7fa0(uRam20111be4,0x2cba8a58);
      LOG10E(0x25);
    }
    uRam20111bcd = 1;
  }
LAB_0c48b5ea:
  uStack_1c = (uint)bRam20111bdd;
  uVar7 = FUN_0c131664(0);
  FUN_0c9e447c(0x17,0,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,&uStack_1c,1);
  return;
}


