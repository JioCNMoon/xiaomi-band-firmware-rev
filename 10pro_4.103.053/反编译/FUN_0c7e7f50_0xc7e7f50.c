// FUN_0c7e7f50 @ 0xc7e7f50  (thumb)

undefined4 FUN_0c7e7f50(void)

{
  int iVar1;
  undefined1 auStack_2a0 [6];
  undefined2 uStack_29a;
  undefined1 *puStack_288;
  undefined1 *puStack_27c;
  undefined1 auStack_274 [4];
  undefined4 uStack_270;
  undefined1 auStack_248 [280];
  undefined1 auStack_130 [280];
  
  if ((iRam20112308 == 0) || (*(char *)(iRam20112308 + 0xc) == '\0')) {
    iVar1 = (**(code **)(iRam200eade4 + 0x54))(0xf0000,3);
    if (iVar1 != 0) {
      return 0;
    }
    func_0x0c596e18(auStack_2a0,0,0x2c);
    uStack_29a = 0xf;
    func_0x0c596e18(auStack_248,0,0x118);
    func_0x0c596e18(auStack_130,0,0x118);
    FUN_0c9042c0(1,0,auStack_2a0,auStack_248,auStack_130,1);
    puStack_288 = auStack_248;
    puStack_27c = auStack_130;
    (*pcRam200eae9c)(auStack_2a0);
    func_0x0c596e18(auStack_274,0);
    uStack_270 = 0xf002d;
    (*pcRam200eae90)(auStack_274);
  }
  else {
    func_0x0c596e18(auStack_2a0,0,0x2c);
    uStack_29a = 0x16;
    func_0x0c596e18(auStack_248,0,0x118);
    func_0x0c596e18(auStack_130,0,0x118);
    FUN_0c9042c0(1,0,auStack_2a0,auStack_248,auStack_130,1);
    puStack_288 = auStack_248;
    puStack_27c = auStack_130;
    (*pcRam200eae9c)(auStack_2a0);
    func_0x0c596e18(auStack_274,0);
    uStack_270 = 0xf002d;
    (*pcRam200eae90)(auStack_274);
    (**(code **)(iRam200eade4 + 0x38))(0xf);
  }
  return 1;
}


