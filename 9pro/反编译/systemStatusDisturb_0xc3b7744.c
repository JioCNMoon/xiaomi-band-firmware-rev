// systemStatusDisturb @ 0xc3b7744  (thumb)

void systemStatusDisturb(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_24;
  int aiStack_20 [3];
  
  puVar5 = (undefined1 *)*param_1;
  puVar4 = puVar5 + 8;
  puVar6 = puVar4;
  func_0x0c06b0e8(6,0x2c74b61d,0x2c74ab71,0x2c74c623,puVar4);
  iVar1 = systemStatusBattery(puVar4);
  if (iVar1 == 0) {
    func_0x0c477b28(puVar4,auStack_38);
    iVar1 = func_0x0c4529e4(puVar4,auStack_38);
    if (iVar1 != 0) {
      iVar2 = func_0x0c089170(iVar1,auStack_30);
      if (-1 < iVar2) {
        if (iStack_28 != 0) {
          func_0x0c477b7a(puVar4,&iStack_28);
        }
        if (aiStack_20[0] != 0) {
          func_0x0c0839b2(puVar4,aiStack_20);
        }
        if (iStack_24 != 0) {
          func_0x0c481a34(&iStack_24);
        }
        func_0x0c089334(iVar1);
        func_0x0c06b0e8(6,0x2c74b65e,0x2c74ab71,0x2c74c623,puVar4);
        goto LAB_0c3b7772;
      }
      func_0x0c089334(iVar1);
    }
    uVar3 = 0;
  }
  else {
    func_0x0c06b0e8(6,0x2c74b636,0x2c74ab71,0x2c74c623,puVar6);
LAB_0c3b7772:
    uVar3 = 1;
  }
  *puVar5 = uVar3;
  return;
}


