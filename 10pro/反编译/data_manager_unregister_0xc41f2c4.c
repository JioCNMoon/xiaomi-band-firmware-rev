// data_manager_unregister @ 0xc41f2c4  (FUN_0c3a2658)

void data_manager_unregister(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  
  func_0x0c130d20(4,0x2cb91dbc,0x2cb91c34,0x2cd1d39c);
  func_0x0c9b2c70(uRam2010e7d8,0xffffffff);
  func_0x0c9b2d64(uRam2010e7d8,2);
  func_0x0c9b2e74(uRam2010e7d8,2);
  uVar3 = uRam2010e88c;
  func_0x0c4c8090(uRam2010e88c);
  uVar1 = func_0x0c4c81e0(uVar3,0);
  sensor_linear_accel_uncal();
  uVar2 = func_0x0c4c8100(uVar3);
  uVar3 = func_0x0c4c79b0(uVar3);
  func_0x0c4c8628(uVar1,uVar2,uVar3);
  func_0x0c4c8960(uVar1,0x10);
  func_0x0c4c8240(uVar1,0);
  iVar4 = func_0x0c3fb858();
  if (iVar4 != 1) {
    func_0x0c4c91b0(uVar1,0x10);
  }
  func_0x0c4c8090(uVar1);
  uVar3 = func_0x0c4c81e0(uVar1,0);
  sensor_linear_accel_uncal();
  uVar2 = func_0x0c4c8100(uVar1);
  uVar5 = func_0x0c4c79b0(uVar1);
  func_0x0c4c8628(uVar3,uVar2,uVar5);
  func_0x0c4c8960(uVar3,0x10);
  func_0x0c4c8240(uVar3,0);
  uVar1 = func_0x0c4c8100(uVar1);
  func_0x0c4c8628(uVar3,uVar1,0x200007d1);
  func_0x0c4c9188(uVar3,2,0);
  uVar2 = func_0x0c9a7244(uVar3);
  func_0x0c4c8628(uVar2,uVar1,0x200007d1);
  uVar1 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar1,0x2cb91dd4);
  func_0x0c4c9188(uVar1,2,0,0x2d);
  uVar1 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = func_0x0c125c38(0x2cb91df4);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,2,0,0xbc);
  uVar3 = func_0x0c988474(uVar3);
  func_0x0c4c8628(uVar3,0x144,0x58);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x70000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xc160);
  func_0x0c988510(uVar3,uStack_20);
  uVar2 = func_0x0c125c38(0x2cb91e0c);
  func_0x0c988688(uVar3,uVar2);
  func_0x0c3ff898(uVar3,0x2010cf10,0xff,0);
  func_0x0c9885b4(uVar3,0xffffff);
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c4e006d,7,0);
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0,0x18);
  return;
}


