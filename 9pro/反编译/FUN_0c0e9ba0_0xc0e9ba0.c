//  @ 0xc0e9ba0  (thumb)

void FUN_0c0e9ba0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_60;
  undefined1 auStack_5c [64];
  
  uVar2 = param_2;
  func_0x0c06b0e8(6,0x2c641e4d,0x2c7439c5,0x2c646077,param_1,param_2);
  uStack_60 = (uint)(*(byte *)(param_1 * 0x2f8 + 0x200ba77d) >> 4);
  if (uStack_60 == 0) {
    func_0x0c06b0e8(6,0x2c641eba,0x2c7439c5,0x2c646077,param_2,uVar2);
    func_0x0c4349c0(auStack_5c,0,0x3c);
    iVar1 = func_0x0c453614(&uStack_60,0x40,param_1,param_2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c454e1c(uRam200bb0bc,1,0xb,&uStack_60,iVar1,0xffffffff);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c641eec,0x2c7439c5,0x2c64638f,param_1 * 0x2f8 + 0x200ba798);
      }
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c641e89,0x2c7439c5,0x2c646077,param_2,uVar2);
    interconnect_subscribe_init(param_1,param_2);
  }
  return;
}


