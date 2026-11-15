// tagName @ 0xc240c28  (thumb)

void tagName(uint param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  uint *puStack_1c;
  
  puStack_1c = (uint *)func_0x0c071170(8);
  if (puStack_1c == (uint *)0x0) {
    func_0x0c06b0e8(3,0x2c6a911d,0x2c6a600e,0x2c6ab6ff);
  }
  else {
    *puStack_1c = (uint)*(byte *)(param_2 + 0x2c6abe80);
    puStack_1c[1] = param_1;
    func_0x0c4349c0(auStack_2c,0,0x10);
    auStack_2c[0] = 2;
    uStack_28 = 8;
    iVar1 = func_0x0c093fa4(0x200cc23c,param_1,auStack_2c,&UNK_0c2c0b41,0);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6a9132,0x2c6a600e,0x2c6ab6ff,iVar1);
    }
  }
  return;
}


