//  @ 0xc3586f0  (thumb)

undefined8 FUN_0c3586f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined8 uVar5;
  undefined1 auStack_4ac [53];
  undefined1 auStack_477 [21];
  undefined1 auStack_462 [51];
  undefined1 auStack_42f [23];
  undefined1 auStack_418 [256];
  undefined1 auStack_318 [256];
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];
  
  iVar1 = func_0x0c0683b0(auStack_4ac);
  if (iVar1 == -1) {
    piVar2 = (int *)func_0x0c064120();
    iVar1 = -*piVar2;
  }
  else {
    iVar1 = func_0x0c090a42(auStack_418,auStack_4ac,0x100);
    if (((iVar1 != -7) && (iVar1 = func_0x0c090a42(auStack_318,auStack_477,0x100), iVar1 != -7)) &&
       (iVar1 = func_0x0c090a42(auStack_218,auStack_462,0x100), iVar1 != -7)) {
      uVar5 = func_0x0c090a42(auStack_118,auStack_42f,0x100);
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != -7) goto LAB_0c35878e;
    }
    iVar1 = -7;
  }
  auStack_418[0] = 0;
  auStack_318[0] = 0;
  auStack_218[0] = 0;
  auStack_118[0] = 0;
  if (iVar1 != 0) {
    uVar5 = FUN_0c354ae4(param_1);
    return uVar5;
  }
LAB_0c35878e:
  uVar5 = func_0x0c14dd6e(param_1,iVar1,0,2);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar3 = (undefined4)uVar5;
  func_0x0c14ea7a(param_1,auStack_418);
  func_0x0c35c634(param_1,extraout_r1,uVar3,uVar4,0x2c70af4c);
  func_0x0c14ea7a(param_1,auStack_318);
  func_0x0c35c634(param_1,extraout_r1_00,uVar3,uVar4,0x2c7504c8);
  func_0x0c14ea7a(param_1,auStack_218);
  func_0x0c35c634(param_1,extraout_r1_01,uVar3,uVar4,0x2c6584c1);
  func_0x0c14ea7a(param_1,auStack_118);
  func_0x0c35c634(param_1,extraout_r1_02,uVar3,uVar4,0x2c68bd95);
  return uVar5;
}


