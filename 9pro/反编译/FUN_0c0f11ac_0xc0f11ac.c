//  @ 0xc0f11ac  (thumb)

undefined4 FUN_0c0f11ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_178 [24];
  int iStack_160;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  if (param_1 != 0) {
    func_0x0c068350(&uStack_118,0x100,0x2c77db45,0x2c647750,param_1);
    func_0x0c06b0e8(6,0x2c647760,0x2c7439c5,0x2c649e87,&uStack_118);
    iVar1 = func_0x0c2ffc38(&uStack_118,auStack_178);
    if (iVar1 < 0) {
      uVar2 = 0x2c647779;
      iStack_160 = iVar1;
    }
    else {
      if (0 < iStack_160) {
        return 1;
      }
      uVar2 = 0x2c6477a1;
    }
    func_0x0c06b0e8(6,uVar2,0x2c7439c5,0x2c649e87,iStack_160);
  }
  return 0;
}


