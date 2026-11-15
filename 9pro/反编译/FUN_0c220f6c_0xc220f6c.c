//  @ 0xc220f6c  (thumb)

void FUN_0c220f6c(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e7be,0x2c65c231);
  }
  else if (((**(char **)(param_1 + 8) == '\v') && (iVar1 = func_0x0c3c8910(), iVar1 == 2)) &&
          (iVar1 = *(int *)(param_1 + 0xc), *(char *)(iVar1 + 0x24) == '\x11')) {
    func_0x0c06b0e8(6,0x2c69c59d,0x2c69c590,0x2c69e7be);
    func_0x0c3c6b18(0);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = *(undefined4 *)(iVar1 + 0x14);
    puStack_28 = &UNK_0c436481;
    puStack_1c = &UNK_0c436481;
    func_0x0c3cd6a8(auStack_3c);
  }
  return;
}


