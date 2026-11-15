//  @ 0xc2ae550  (thumb)

void FUN_0c2ae550(int param_1)

{
  int iVar1;
  undefined1 auStack_68 [6];
  undefined2 uStack_62;
  undefined2 uStack_60;
  undefined2 uStack_5c;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 1) {
    func_0x0c4349c0(auStack_68,0,0x2c);
    uStack_62 = 4;
    func_0x0c3e33a4(0x30000,auStack_68);
  }
  else {
    if (iVar1 == 3) {
      func_0x0c06b0e8(6,0x2c689e05,0x2c6d33e4,0x2c6d4de5);
      func_0x0c4349c0(auStack_68,0,0x60);
      auStack_68[0] = 2;
      uStack_60 = 0x204;
      uStack_5c = 7;
      func_0x0c2f40fc(auStack_68);
    }
    else {
      if (iVar1 != 2) goto LAB_0c2ae574;
      func_0x0c06b0e8(6,0x2c6d33f6,0x2c6d33e4,0x2c6d4de5);
    }
    func_0x0c3e39a8(0x30000);
  }
LAB_0c2ae574:
  if (puRam200cf2bc != (undefined4 *)0x0) {
    func_0x0c46d8b0(*puRam200cf2bc,puRam200cf2bc[1],puRam200cf2bc[2]);
  }
  return;
}


