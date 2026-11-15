// anim_unregister_property @ 0xc219600  (thumb)

void anim_unregister_property(void)

{
  int iVar1;
  
  iVar1 = FUN_0c219494();
  if (iVar1 == 1) {
    func_0x0c06b0e8(6,0x2c69a573,0x2c6c9139,0x2c69ba4d);
    if (iRam200cad4c != 0) {
      func_0x0c1c2ca0(iRam200cad4c,0);
    }
    if (iRam200cad70 != 0) {
      FUN_0c2173ac(iRam200cad70,1);
    }
  }
  return;
}


