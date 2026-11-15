//  @ 0xc295d50  (thumb)

void FUN_0c295d50(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 uStack_20;
  undefined3 uStack_1f;
  undefined4 uStack_1c;
  
  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    pcVar6 = *(char **)(param_1 + 0x18);
    uVar1 = 0;
    if (*pcVar6 == '\x04') goto LAB_0c295d80;
    uVar4 = 0x32e;
    while( true ) {
      func_0x0c064b8a(0x2c6c582d,uVar4);
LAB_0c295d80:
      if (pcVar6[1] == '\x02') break;
      uVar4 = 0x32f;
    }
    uStack_1f = (undefined3)((uint)uVar1 >> 8);
    uStack_20 = 10;
    uStack_1c = uVar1;
    func_0x0c3b466c(0x20001,&uStack_20,1);
    uStack_1c = *(undefined4 *)(pcVar6 + 0x10);
    _uStack_20 = CONCAT31(uStack_1f,6);
    func_0x0c3b466c(0x20001,&uStack_20,1);
    uVar5 = func_0x0c292a9c();
    uVar1 = *(undefined4 *)(pcVar6 + 0x10);
    if ((uVar5 < 2) && (iVar2 = func_0x0c28f8b0(uVar1), iVar2 == 0)) {
      func_0x0c06b0e8(3,0x2c6c52e4,0x2c6c58e6,0x2c6c9eb0,uVar5);
      iVar2 = -1;
    }
    else {
      iVar2 = func_0x0c3d2f40(uVar1);
      iVar3 = func_0x0c28f8b0(*(undefined4 *)(pcVar6 + 0x10));
      if (iVar3 != 0) {
        func_0x0c46f83c();
        func_0x0c28b874();
      }
      func_0x0c28b8bc(0);
      func_0x0c3ce76c(0x2c6c58df,0xd);
      _uStack_20 = CONCAT31(uStack_1f,7);
      uStack_1c = 0;
      func_0x0c3b466c(0x20001,&uStack_20,1);
      func_0x0c3d9b40(*(undefined4 *)(pcVar6 + 0x10));
    }
    func_0x0c06b0e8(6,0x2c6c58f0,0x2c6c58e6,0x2c6c9eb0,iVar2);
    func_0x0c2929e8(iVar2 == 0);
    uVar5 = *(uint *)(pcVar6 + 0x10);
    uVar1 = 6;
    uVar4 = 0x2c6c7df9;
  }
  else {
    uVar1 = 3;
    uVar4 = 0x2c69264e;
  }
  func_0x0c06b0e8(uVar1,uVar4,0x2c6c58e6,0x2c6c9eb0,uVar5);
  return;
}


