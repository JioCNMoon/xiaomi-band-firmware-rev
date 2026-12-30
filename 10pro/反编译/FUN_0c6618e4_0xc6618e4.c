// FUN_0c6618e4 @ 0xc6618e4  (thumb)

undefined4 FUN_0c6618e4(int param_1)

{
  int iVar1;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  
  if ((uRam20127be0 & 1) != 0) {
    if (*(char *)(param_1 + 0xc) != '\x04') {
      uStack_ba = 0xffff;
      auStack_bc[0] = 3;
      (**(code **)(param_1 + 8))(0x15,auStack_bc);
      return 1;
    }
    auStack_bc[0] = 3;
    FUN_0c661dc4(0x28,auStack_bc);
    return 1;
  }
  uRam20127be8 = 0;
  uRam20127be0 = 0x101;
  uRam20127bea = 0xffff;
  if (*(char *)(param_1 + 0xc) == '\x04') {
    uRam20127be0 = 0x8101;
    pcRam20127be4 = (code *)&UNK_0c721dc5;
    uRam20127bf8 = *(undefined2 *)(param_1 + 0x2a);
    uRam20127bfa = *(undefined2 *)(param_1 + 0x2c);
    iVar1 = FUN_0c661670();
    auStack_bc[0] = (undefined1)iVar1;
  }
  else {
    iVar1 = FUN_0c661670();
    auStack_bc[0] = (undefined1)iVar1;
  }
  if (iVar1 != 0) {
    uRam20127be0 = 0;
  }
  if (*(char *)(param_1 + 0xc) != '\x04') {
    uStack_ba = 0x300;
    (*pcRam20127be4)(0x15,auStack_bc);
    return 1;
  }
  (*pcRam20127be4)(0x28,auStack_bc);
  return 1;
}


