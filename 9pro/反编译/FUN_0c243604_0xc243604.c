//  @ 0xc243604  (thumb)

void FUN_0c243604(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c1debbc();
  if (iVar1 == 0) {
    uVar3 = 0x2c6a9ff0;
  }
  else {
    uVar3 = func_0x0c0645e0(0x2c6a9fff);
    func_0x0c1e3e08(iVar1,uVar3);
    func_0x0c1b913a(iVar1,0x130);
    uVar3 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(iVar1,uVar3,0);
    func_0x0c1bafe2(iVar1,2,0,0x44);
    iVar2 = func_0x0c1debbc(param_1);
    if (iVar2 == 0) {
      uVar3 = 0x2c6aa011;
    }
    else {
      uVar3 = func_0x0c0645e0(0x2c6aa028);
      func_0x0c1e3e08(iVar2,uVar3);
      func_0x0c1b913a(iVar2,0x130);
      func_0x0c1bc8b8(iVar2,iVar1,0xe,0,4);
      uVar3 = func_0x0c2f3b20(0x200c90c0);
      func_0x0c1c305a(iVar2,uVar3,0);
      func_0x0c1c303a(iVar2,0xff999999,0);
      iVar1 = func_0x0c1debbc(param_1);
      if (iVar1 == 0) {
        uVar3 = 0x2c6aa042;
      }
      else {
        uVar3 = func_0x0c0645e0(0x2c6a9d7b);
        func_0x0c1e3e08(iVar1,uVar3);
        func_0x0c1b913a(iVar1,0x130);
        uVar3 = func_0x0c2f3b20(0x200c90c0);
        func_0x0c1c305a(iVar1,uVar3,0);
        func_0x0c1bc8b8(iVar1,iVar2,0xe,0,0x14);
        iVar2 = func_0x0c1debbc(param_1);
        if (iVar2 != 0) {
          uVar3 = func_0x0c0645e0(0x2c6aa070);
          func_0x0c1e3e08(iVar2,uVar3);
          func_0x0c1b913a(iVar2,0x130);
          func_0x0c1bc8b8(iVar2,iVar1,0xe,0,4);
          uVar3 = func_0x0c2f3b20(0x200c90c0);
          func_0x0c1c305a(iVar2,uVar3,0);
          func_0x0c1c303a(iVar2,0xff999999,0);
          return;
        }
        uVar3 = 0x2c6aa055;
      }
    }
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab799,uVar3);
  return;
}


