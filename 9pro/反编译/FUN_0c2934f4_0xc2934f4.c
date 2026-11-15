//  @ 0xc2934f4  (thumb)

void FUN_0c2934f4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  func_0x0c06b0e8(6,0x2c6c68bd,0x2c6c66a1,0x2c6c99ff);
  puVar2 = puRam200a9f48;
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)((int)puVar2 + iRam200a9f44 + 4);
    iVar1 = func_0x0c3e6efe(*puVar2);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c68e50d,0x2c6c66a1,0x2c6c9984,puVar2);
      puVar2 = puVar3;
    }
    else {
      func_0x0c1d7ece(0x200a9f44,puVar2);
      func_0x0c1d8498(puVar2);
      puVar2 = puVar3;
    }
  }
  if (iRam200cec7c != 0) {
    func_0x0c1d8498();
    iRam200cec7c = 0;
  }
  return;
}


