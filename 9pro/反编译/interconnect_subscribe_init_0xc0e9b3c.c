// interconnect_subscribe_init @ 0xc0e9b3c  (thumb)

void interconnect_subscribe_init(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x3c);
  iVar1 = func_0x0c453614(&uStack_50,0x40,param_1,param_2);
  if ((iVar1 != 0) && (iVar1 = func_0x0c454e8c(&uStack_50,iVar1), iVar1 != 0)) {
    func_0x0c06b0e8(3,0x2c641e14,0x2c7439c5,0x2c6465e3,param_1 * 0x2f8 + 0x200ba798);
  }
  return;
}


