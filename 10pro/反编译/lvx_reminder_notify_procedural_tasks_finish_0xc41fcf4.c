// lvx_reminder_notify_procedural_tasks_finish @ 0xc41fcf4  (FUN_0c3a2658)

void lvx_reminder_notify_procedural_tasks_finish(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined1 auStack_d8 [62];
  undefined1 auStack_9a [66];
  undefined1 auStack_58 [68];
  
  func_0x0c130d20(4,0x2cb91fd8,0x2cb91c34,0x2cd1d2e0);
  if (param_1 != 0) {
    func_0x0c4c8090(param_1);
    uVar1 = func_0x0c4c81e0(param_1,0);
    sensor_linear_accel_uncal();
    uVar2 = func_0x0c4c8100(param_1);
    uVar3 = func_0x0c4c79b0(param_1);
    func_0x0c4c8628(uVar1,uVar2,uVar3);
    func_0x0c4c8960(uVar1,0x10);
    func_0x0c4c8240(uVar1,0);
    func_0x0c4c91b0(uVar1,0x10);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar2,2,0,0x22);
    uVar3 = func_0x0c125c38(0x2cb91ff4);
    func_0x0c4c9490(uVar2,uVar3);
    uStack_e0 = 0x40;
    func_0x0c4c8980(auStack_d8,0);
    func_0x0c6f896c(auStack_d8,&uStack_e0);
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c9490(uVar2,auStack_d8);
    func_0x0c4c8628(uVar2,0x10c,0x200007d1);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c9188(uVar2,2,0,0xb6);
    func_0x0c4c8090(uVar2);
    iVar4 = func_0x0c4c79b0(uVar2);
    if (0x54 < iVar4) {
      func_0x0c4c80e8(uVar2,0x54);
      func_0x0c4c8bf8(uVar2,1);
    }
    func_0x0c4c8980(auStack_9a + 2,0,0x40);
    func_0x0c4c8980(auStack_58,0,0x40);
    uStack_dc = 0x40;
    func_0x0c6f8990(auStack_9a + 2,&uStack_dc);
    if (2 < uStack_dc) {
      func_0x0c12a83c(auStack_58,0x2cb92004,auStack_9a[2],auStack_9a[uStack_dc],
                      auStack_9a[uStack_dc + 1]);
    }
    uVar3 = func_0x0c4c8f30(uVar1);
    func_0x0c3ff898(uVar3,0x2010cf10,0xff,0);
    func_0x0c4c8628(uVar3,0x10c,0x2a);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,10);
    func_0x0c4c9490(uVar3,auStack_58);
    uVar1 = func_0x0c988474(uVar1);
    func_0x0c4c8628(uVar1,0x144,0x58);
    func_0x0c4c8500(uVar1,100,0);
    uStack_e4 = CONCAT13(uStack_e4._3_1_,0x220000);
    uStack_e4 = CONCAT22(uStack_e4._2_2_,0x2222);
    func_0x0c4c8cb8(uVar1,uStack_e4,0);
    uVar2 = sensor_hinge_angle(0x2010cf10);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8da0(uVar1,0xff,0);
    uVar2 = func_0x0c125c38(0x2cb92010);
    func_0x0c988688(uVar1,uVar2);
    func_0x0c4c8ef0(uVar1,uVar3,0xe,0,0x18);
    func_0x0c4c83f0(uVar1,&UNK_0c4deda5,7,0);
    return;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d2e0,0x2cbcd084);
  return;
}


