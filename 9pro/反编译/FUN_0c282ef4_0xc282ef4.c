//  @ 0xc282ef4  (thumb)

void FUN_0c282ef4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  uRam200ce798 = 1;
  func_0x0c06b0e8(6,0x2c6c0e82,0x2c6c0d2a,0x2c6c3b62);
  iVar2 = iRam200cbb00;
  iVar5 = iRam200cbb00;
  if (iRam200cbb00 != 0) {
    iVar5 = 1;
  }
  func_0x0c06b0e8(6,0x2c6c0d71,0x2c6c0d64,0x2c6c3b62,iVar5);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c6c0ebd,0x2c6c0eaf,0x2c6c3b62,0);
    iStack_20 = iVar2;
    iStack_1c = iVar2;
    uStack_24 = 6;
    func_0x0c3ddc68(&uStack_24);
  }
  cVar1 = *param_3;
  uVar3 = func_0x0c3c83e0(param_2);
  func_0x0c3c840e(uVar3,0x78,100);
  func_0x0c3c83fc(uVar3,0x2c699b6b);
  func_0x0c1bafe2(uVar3,2,0,0x86);
  uVar4 = func_0x0c1debbc(param_2);
  func_0x0c1baf58(uVar4,0x130,0x60);
  func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
  func_0x0c1c303a(uVar4,0xffffffff,0);
  func_0x0c1c308a(uVar4,2,0);
  func_0x0c1bc8b8(uVar4,uVar3,0xe,0,0x10);
  if (cVar1 == '\x01') {
    uVar3 = 0x2c6c0ee4;
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    uVar3 = 0x2c6c0f03;
  }
  uVar3 = func_0x0c0645e0(uVar3);
  func_0x0c1e3e08(uVar4,uVar3);
  return;
}


