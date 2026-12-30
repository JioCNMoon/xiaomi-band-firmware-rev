// FUN_0c4ef050 @ 0xc4ef050  (thumb)

undefined4
FUN_0c4ef050(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar1 = func_0x0c4c81e0(param_2,0);
  chartDataSetsParse();
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  func_0x0c4c9188(uVar1,2,0,0x18);
  iStack_2c = 0;
  iVar2 = param_3;
  if (param_3 != 0) {
    iVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(iVar2,param_3);
    func_0x0c4c9188(iVar2,2,0,0);
    iStack_2c = iStack_2c + 0x78;
  }
  iVar3 = param_4;
  if (param_4 != 0) {
    iVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9490(iVar3,param_4);
    func_0x0c4c8830(iVar3,2,0);
    FUN_0c3ff898(iVar3,0x2010d06c,0xff,0);
    func_0x0c4c8628(iVar3,0x144,0x200007d1);
    uStack_28 = 0;
    iStack_24 = 0;
    FUN_0c988364(iVar3,&uStack_28);
    iStack_2c = iStack_2c + iStack_24;
    iVar4 = FUN_0c3fb858();
    if (iVar4 == 9) {
      iVar4 = Keyboard(0x2010cf28);
      func_0x0c4c80e8(iVar3,iStack_24 - *(char *)(iVar4 + 0x15));
      FUN_0c130d20(6,0x2cbbcf64,0x2cb7aa24,0x2cd2b608,(int)*(char *)(iVar4 + 0x15));
      iStack_2c = iStack_2c - *(char *)(iVar4 + 0x15);
    }
    if (iVar2 == 0) {
      func_0x0c4c9188(iVar3,2,0,0);
    }
    else {
      switch(param_1) {
      case 0x1f:
        uVar5 = 0x8d;
        break;
      case 0x26:
        func_0x0c4c8a70(iVar3,0xffffff,0);
        if (0x32 < iStack_24) {
          iVar4 = FUN_0c3fb834();
          if (iVar4 == 0) {
            func_0x0c4c8830(iVar3,1,0);
          }
          else {
            func_0x0c4c8830(iVar3,3,0);
          }
        }
      default:
        uVar5 = 0x90;
        break;
      case 0x28:
        uVar5 = 0x98;
        break;
      case 0x37:
      case 0x38:
        func_0x0c4c9188(iVar3,2,0,0x68);
        iStack_2c = iStack_2c + -0x10;
        goto LAB_0c4ef186;
      }
      func_0x0c4c9188(iVar3,2,0,uVar5);
      iStack_2c = iStack_2c + 0x18;
    }
  }
LAB_0c4ef186:
  if (param_5 != 0) {
    uVar5 = func_0x0c4c8f30(uVar1);
    func_0x0c4c9490(uVar5,param_5);
    func_0x0c4c8830(uVar5,2,0);
    func_0x0c4c8a70(uVar5,0xe5e5e5,0);
    if (param_1 == 0x33) {
      FUN_0c3ff898(uVar5,0x2010d06c,0xff,0);
      func_0x0c4c8628(uVar5,0x130,0x200007d1);
    }
    else {
      FUN_0c3ff898(uVar5,0x2010ce2c,0xff,0);
      func_0x0c4c8628(uVar5,0x144,0x200007d1);
    }
    uStack_28 = 0;
    iStack_24 = 0;
    FUN_0c988364(uVar5,&uStack_28);
    iStack_2c = iStack_2c + iStack_24;
    iVar4 = FUN_0c3fb858();
    if (iVar4 == 9) {
      iVar4 = Keyboard(0x2010ce74);
      func_0x0c4c80e8(uVar5,iStack_24 - *(char *)(iVar4 + 0x15));
      FUN_0c130d20(6,0x2cbbcf80,0x2cb7aa24,0x2cd2b608,(int)*(char *)(iVar4 + 0x15));
      iStack_2c = iStack_2c - *(char *)(iVar4 + 0x15);
    }
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        func_0x0c4c9188(uVar5,2,0,0);
      }
      else {
        func_0x0c4c9188(uVar5,2,0,0x90);
        iStack_2c = iStack_2c + 0x18;
      }
    }
    else {
      func_0x0c4c8ef0(uVar5,iVar3,0xe,0,4);
      iStack_2c = iStack_2c + 4;
    }
  }
  func_0x0c4c89d0(param_6,&iStack_2c,4);
  return uVar1;
}


