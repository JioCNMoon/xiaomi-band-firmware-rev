// dnd_rule_sleep_init @ 0xc429890  (FUN_0c3a2658)

void dnd_rule_sleep_init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam2010edcc != 0) {
    func_0x0c130d20(6,0x2cb93a50,0x2cb9406c,0x2cd1de44);
    func_0x0c4c8a30(iRam2010edcc);
    func_0x0c4c8090(iRam2010edcc);
    func_0x0c4c8628(iRam2010edcc,0x150,0x1e0);
    func_0x0c4c84c8(iRam2010edcc,3);
    uVar1 = func_0x0c4c81e0(iRam2010edcc,0);
    sensor_linear_accel_uncal();
    func_0x0c4c91b0(uVar1,0x10);
    func_0x0c4c8628(uVar1,0x150,0x1e0);
    func_0x0c4c9188(uVar1,9,0);
    func_0x0c4c8960(uVar1,2);
    func_0x0c4c83f0(uVar1,&UNK_0c4ea299,7,0);
    uVar1 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar1,0x2cb93a70);
    func_0x0c4c9188(uVar1,2,0,0x74);
    func_0x0c4c8960(uVar1,2);
    func_0x0c4c83f0(uVar1,&UNK_0c4ea299,7,0);
    uVar2 = func_0x0c4c8f30(iRam2010edcc);
    func_0x0c3ff898(uVar2,0x2010cf28,0xff,0);
    uVar3 = func_0x0c125c38(uRam2cd1a6f4);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8bf8(uVar2,3);
    func_0x0c4c8420(uVar2,0x144);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c4ea299,7,0);
    uRam2010edc8 = func_0x0c4c7ed0(&UNK_0c4ea409,5000,0);
    func_0x0c9b323c(0x2cb93a94,10);
    return;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1de44,0x2cb936dc);
  return;
}


