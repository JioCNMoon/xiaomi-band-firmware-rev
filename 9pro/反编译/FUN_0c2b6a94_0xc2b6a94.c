//  @ 0xc2b6a94  (thumb)

void FUN_0c2b6a94(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_70 [8];
  undefined2 uStack_68;
  undefined2 uStack_64;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0x2c6d5c2c;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 1) {
      return;
    }
    func_0x0c4349c0(auStack_70,0,0x60);
    auStack_70[0] = 2;
    uStack_68 = 0x204;
    uStack_64 = 6;
    func_0x0c2f40fc(auStack_70);
    uVar1 = 0x2c6d5c4e;
  }
  func_0x0c06b0e8(6,uVar1,0x2c6d5c1c,0x2c6d764f);
  if (puRam200cf6a8 != (undefined4 *)0x0) {
    func_0x0c46d8b0(*puRam200cf6a8,puRam200cf6a8[1],puRam200cf6a8[2]);
  }
  func_0x0c3e39a8(0xe0000);
  return;
}


