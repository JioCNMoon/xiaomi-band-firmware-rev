// reminder_remove_from_tray @ 0xc421344  (FUN_0c3a2658)

void reminder_remove_from_tray(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c79e0(param_1);
  if (iVar1 != 7) {
    return;
  }
  func_0x0c6f864c();
  FUN_0c4056cc(0xe);
  uVar2 = func_0x0c4c9578(uVar2);
  func_0x0c4c8a30();
  func_0x0c4c91b0(uVar2,0x10);
  uVar3 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar3,0x2cb92438);
  func_0x0c4c9188(uVar3,2,0,0x5a);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c9188(uVar3,2,0,0xda);
  func_0x0c4c8830(uVar3,2,0);
  uVar4 = func_0x0c125c38(0x2cb92458);
  func_0x0c4c9490(uVar3,uVar4);
  uVar2 = func_0x0c988474(uVar2);
  func_0x0c4c8628(uVar2,0x144,0x58);
  func_0x0c4c8500(uVar2,100,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,uStack_1c,0);
  uVar4 = sensor_hinge_angle(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar4,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  uVar4 = func_0x0c125c38(0x2cb92468);
  func_0x0c988688(uVar2,uVar4);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x18);
  func_0x0c4c83f0(uVar2,&UNK_0c4e14ad,7,0);
  return;
}


