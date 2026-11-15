//  @ 0xc2e7b7c  (thumb)

void FUN_0c2e7b7c(char *param_1)

{
  undefined1 uStack_3d;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 *puStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (*param_1 == '\0') {
    func_0x0c06b0e8(6,0x2c6e91a4,0x2c6e919f,0x2c6ec152);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_3d = 1;
    uStack_36 = 0x11;
    uStack_34 = 10;
    puStack_30 = &uStack_3d;
    puStack_28 = &UNK_0c436481;
    puStack_1c = &UNK_0c4364bd;
    func_0x0c3ca7b4(auStack_3c);
    func_0x0c42a210();
    func_0x0c3c903c();
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ec152,*param_1);
  }
  return;
}


