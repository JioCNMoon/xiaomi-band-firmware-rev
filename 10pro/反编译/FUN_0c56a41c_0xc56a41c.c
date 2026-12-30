// FUN_0c56a41c @ 0xc56a41c  (thumb)

void FUN_0c56a41c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uStack_2c;
  undefined4 uStack_24;
  
  lua_vibrator_start(iRam2011d0ec,4,5);
  uVar1 = FUN_0c125c38(0x2cbd9f00);
  FUN_0c40a6c4(param_1,uVar1,1,0,0);
  iVar6 = iRam2011d0ec;
  puVar2 = (undefined4 *)FUN_0c5692c8();
  if (iVar6 == 0) {
    uVar1 = *puVar2;
  }
  else if (iVar6 == 1) {
    uVar1 = puVar2[2];
  }
  else if (iVar6 == 2) {
    uVar1 = puVar2[4];
  }
  else {
    uVar1 = puVar2[6];
  }
  uVar3 = FUN_0c408514(param_1);
  func_0x0c4c8420(uVar3,0x148);
  uVar4 = FUN_0c125c38(0x2cbd9f18);
  FUN_0c408560(uVar3,0,uVar4,0x2cc124d0,0,0,0);
  uVar4 = FUN_0c408b30(uVar3);
  uVar5 = FUN_0c125c54(0x2cbd9f40,0x2cbd9f2c,uVar1);
  func_0x0c4c8d60(uVar4,uVar5,uVar1);
  FUN_0c408ce0(uVar3,0);
  uVar1 = FUN_0c408ae0(uVar3);
  func_0x0c4c8830(uVar1,1,0);
  func_0x0c4c83f0(uVar3,&UNK_0c62af85,7,2);
  func_0x0c4c9188(uVar3,2,0,0x38);
  iVar6 = FUN_0c3fb834();
  if (iVar6 != 0) {
    uVar1 = FUN_0c408ae0(uVar3);
    func_0x0c4c8830(uVar1,3,0);
  }
  uVar1 = FUN_0c408514(param_1);
  func_0x0c4c8420(uVar1,0x148);
  uVar4 = FUN_0c125c38(0x2cbd9f50);
  FUN_0c408560(uVar1,0,uVar4,0,0,0,0);
  func_0x0c4c83f0(uVar1,&UNK_0c62980d,7,iRam2011d0ec);
  uVar4 = FUN_0c408ae0(uVar1);
  func_0x0c4c8830(uVar4,1,0);
  func_0x0c4c8ef0(uVar1,uVar3,0xe,0,8);
  iVar6 = FUN_0c3fb834();
  if (iVar6 != 0) {
    uVar1 = FUN_0c408ae0(uVar1);
    func_0x0c4c8830(uVar1,3,0);
  }
  uVar1 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c83f8(uVar1,0);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_2c,0);
  func_0x0c4c9188(uVar1,5,0,0xfffffffc);
  uVar3 = FUN_0c125c38(0x2cbd9f64);
  uVar1 = FUN_0c5669ac(uVar1,uVar3,&UNK_0c62af85,0);
  func_0x0c4c9188(uVar1,9,0,0);
  func_0x0c4c8628(uVar1,0x144,0x58);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar3,0);
  FUN_0c9885b4(uVar1,0xffffff);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x470000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x88ff);
  FUN_0c988510(uVar1,uStack_24);
  func_0x0c4c83f8(uVar1,0xff,0);
  return;
}


