//  @ 0xc219214  (thumb)

void FUN_0c219214(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  func_0x0c06b0e8(3,0x2c69a46c,0x2c6ea7f5,0x2c69c0f5);
  puVar2 = puRam200a35d8;
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)((int)puVar2 + iRam200a35d4 + 4);
    iVar1 = func_0x0c3e6efe(*puVar2);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c69a48d,0x2c6ea7f5,0x2c69bf3e,*puVar2);
      puVar2 = puVar3;
    }
    else {
      func_0x0c1d7ece(0x200a35d4,puVar2);
      func_0x0c1d8498(puVar2);
      puVar2 = puVar3;
    }
  }
  if (iRam200cad28 != 0) {
    func_0x0c3b5ca0();
    iRam200cad28 = 0;
  }
  if (iRam200cad20 != 0) {
    func_0x0c3b5ca0();
    iRam200cad20 = 0;
  }
  if (iRam200cae10 != 0) {
    func_0x0c3b5ca0();
    iRam200cae10 = 0;
  }
  iVar1 = iRam200caea4;
  if (iRam200caea4 == 0) goto LAB_0c2192ae;
  if (cRam200a38ec == '\x11') {
    if (pcRam200a3920 != (code *)0x0) {
      (*pcRam200a3920)(0x200a38c8);
      cRam200a38ec = '\x12';
    }
LAB_0c21927a:
    if (pcRam200a3928 != (code *)0x0) {
      (*pcRam200a3928)(0x200a38c8);
      cRam200a38ec = '\x04';
      if (iRam200cad64 != 0) {
        func_0x0c1c2840(uRam200cad68,uRam200cad60);
        uRam200cad40 = 0;
        func_0x0c1c2784(iRam200cad64);
        iRam200cad64 = 0;
      }
    }
  }
  else if ((cRam200a38ec == '\x12') || (cRam200a38ec == '\x05')) goto LAB_0c21927a;
  func_0x0c1c2cf2(iVar1);
LAB_0c2192ae:
  FUN_0c219170(uRam200cadd0);
  return;
}


