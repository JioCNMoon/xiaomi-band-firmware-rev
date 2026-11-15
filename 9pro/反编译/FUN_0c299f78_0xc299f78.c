//  @ 0xc299f78  (thumb)

void FUN_0c299f78(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uStack_28;
  uint uStack_24;
  
  uVar1 = func_0x0c0e10b8();
  func_0x0c06b0e8(6,0x2c6425db,0x2c6c58e6,0x2c6ca0a5);
  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
    pcVar5 = *(char **)(param_1 + 0x18);
    if (*pcVar5 == '\x04') goto LAB_0c299fc2;
    uVar3 = 0x2e7;
    while( true ) {
      func_0x0c064b8a(0x2c6c582d,uVar3,0);
LAB_0c299fc2:
      if (pcVar5[1] == '\x01') break;
      uVar3 = 0x2e8;
    }
    uStack_28 = 10;
    uStack_24 = uVar4;
    func_0x0c3b466c(0x20001,&uStack_28,1);
    iVar2 = func_0x0c3d3b90(*(undefined4 *)(pcVar5 + 0x10));
    func_0x0c42d0b4(iVar2 == 0);
    uVar3 = func_0x0c0e10b8();
    func_0x0c28b8bc(0);
    func_0x0c3ce76c(0x2c6c9001,0xd);
    uVar3 = func_0x0c1d967e(uVar3);
    func_0x0c06b0e8(6,0x2c6c900f,0x2c6c58e6,0x2c6ca0a5,uVar3);
    uStack_28 = CONCAT31(uStack_28._1_3_,7);
    func_0x0c3b466c(0x20001,&uStack_28,1);
    func_0x0c06b0e8(6,0x2c6c902f,0x2c6c58e6,0x2c6ca0a5,*(undefined4 *)(pcVar5 + 0x10));
    uVar4 = func_0x0c1d967e(uVar1);
    uVar1 = 6;
    uVar3 = 0x2c6c9050;
  }
  else {
    uVar1 = 3;
    uVar3 = 0x2c69264e;
  }
  func_0x0c06b0e8(uVar1,uVar3,0x2c6c58e6,0x2c6ca0a5,uVar4);
  return;
}


