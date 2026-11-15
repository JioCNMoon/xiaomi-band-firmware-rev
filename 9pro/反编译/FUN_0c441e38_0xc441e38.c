//  @ 0xc441e38  (thumb)

ulonglong FUN_0c441e38(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  int iStack_28;
  int iStack_24;
  
  uVar6 = CONCAT44(param_2,param_3);
  while( true ) {
    uVar3 = (undefined4)(uVar6 >> 0x20);
    uVar5 = (undefined4)uVar6;
    if (0x11 < param_4 + 0xb) {
      return CONCAT44(param_4,uVar5);
    }
    if (param_4 == 0xfffffff8) {
      func_0x0c14c0d0(param_1,uVar3,uVar5,0xfffffff8);
      uVar6 = func_0x0c14d222(param_1,0x2c7701af);
      return uVar6;
    }
    if (param_4 < 0xfffffff9) break;
    if (param_4 == 0xfffffff9) {
      uVar7 = func_0x0c1502ec(param_1,&iStack_24,uVar5,0xfffffff9,0);
      iVar1 = (int)uVar7;
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar5,0xfffffff9);
      if (iVar1 != 0) {
        iStack_28 = iVar1;
        iVar2 = func_0x0c1525ae(iVar1);
        iStack_28 = iVar1 + iVar2;
        if (iVar2 == iStack_24) {
          uVar6 = 0;
        }
        else {
          uVar6 = func_0x0c1544d8(param_1,iStack_28,&iStack_28,0,4);
          iVar2 = iStack_28;
          iVar4 = (int)(uVar6 >> 0x20);
          if (iVar4 != 6) {
            uVar7 = func_0x0c1525ae(iStack_28);
            iStack_28 = (int)uVar7 + iVar2;
            if (iStack_28 - iVar1 != iStack_24) {
              func_0x0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,iVar4);
              uVar6 = 0xfffffff400000000;
            }
          }
        }
        func_0x0c14c12c(param_1,iVar1);
        return uVar6;
      }
      return 0x600000000;
    }
    if (param_4 != 0xffffffff) goto LAB_0c441e76;
    uVar6 = func_0x0c15237c(param_1,uVar3,uVar5,0xffffffff,1);
    param_4 = (uint)(uVar6 >> 0x20);
    if (param_4 == 6) {
      return 0x600000000;
    }
  }
  switch(param_4) {
  case 0:
  case 6:
  case 7:
    return CONCAT44(param_4,uVar5);
  case 1:
  case 2:
    return uVar6 & 0xffffffff;
  case 3:
    return 0xfffffff400000000;
  }
LAB_0c441e76:
  func_0x0c14c0d0(param_1,uVar3,uVar5,param_4);
  return 0xfffffff400000000;
}


