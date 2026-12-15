// FUN_0c76e726 @ 0xc76e726  (thumb)

undefined4
FUN_0c76e726(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uStack_218;
  undefined1 auStack_20c [12];
  int iStack_200;
  int iStack_1fc;
  int iStack_1f8;
  undefined1 auStack_1e0 [304];
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  param_5 = param_3;
  param_6 = param_4;
  func_0x0c596e18(auStack_1e0,0,0x1c0);
  uStack_a8 = param_5;
  uStack_a4 = param_6;
  uStack_a0 = param_7;
  uStack_9c = param_8;
  uStack_98 = param_9;
  uStack_94 = param_10;
  uStack_90 = param_11;
  uStack_8c = param_12;
  uStack_88 = param_13;
  uStack_84 = param_14;
  uStack_b0 = param_1;
  iVar1 = FUN_0c922e04(0xa00000);
  if (iVar1 == 0) {
    FUN_0c796820(0x21,0,0,1,auStack_1e0);
LAB_0c76e878:
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0c778554(param_1);
    if (iVar1 != 0) {
      iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc8cbc0,0);
      if (iVar3 != 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2cc8cbd8);
        if (((iVar4 != 0) && (iVar5 = FUN_0c200264(), iVar5 != 0)) &&
           (iVar1 = FUN_0c200248(iVar4), iVar1 != 0)) {
          iVar1 = 1;
        }
        FUN_0c1feff0(iVar3);
      }
      lVar7 = FUN_0ca4fa14(0);
      lVar8 = FUN_0c7770d8();
      uStack_218 = lVar7;
      func_0x0c596e18(auStack_20c,0,0x2c,(int)&uStack_218 + 4);
      FUN_0ca53124(&uStack_218,auStack_20c);
      iVar3 = (iStack_1f8 + 0x76c) * 10000 + iStack_1fc * 100 + 100 + iStack_200;
      if (lVar8 == 0) {
        iStack_200 = 0;
      }
      else {
        uStack_218 = lVar8;
        func_0x0c596e18(auStack_20c,0,0x2c);
        FUN_0ca53124(&uStack_218,auStack_20c);
        iStack_200 = (iStack_1f8 + 0x76c) * 10000 + iStack_1fc * 100 + 100 + iStack_200;
      }
      iVar6 = FUN_0c8fcc64(0xf,0);
      iVar4 = iVar3;
      iVar5 = iStack_200;
      FUN_0ca4ef40(6,0,0x2cc8cbe0,0x2cca1904,0x2cddc274,iVar3,iStack_200);
      if (((iVar1 != 0) && (iStack_200 != iVar3)) && (iVar6 == 0)) {
        FUN_0ca4ef40(6,0,0x2cc8cc08,0x2cca1904,0x2cddc274,iVar4,iVar5);
        FUN_0c796820(0x20,0,0,1,auStack_1e0);
        FUN_0c7770e8();
        goto LAB_0c76e878;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


