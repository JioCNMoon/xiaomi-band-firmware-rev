// FUN_0c698a08 @ 0xc698a08  (thumb)

void FUN_0c698a08(char *param_1)

{
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc64a64,0x2cc65e90,0x2cdcefa4);
  }
  else {
    func_0x0c596e18(auStack_170,0,0x160);
    auStack_170[0] = 0xa7908;
    if (*param_1 != '\x01') {
      FUN_0ca4ef40(6,0,0x2cc64a88,0x2cc65e90,0x2cdcefa4,*param_1);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc64ab8,0x2cc65e90,0x2cdcef8c);
    FUN_0ca4ef40(6,0,0x2cc64aec,0x2cc65e90,0x2cdcefa4,0xffffffff);
    uStack_168 = 3;
    FUN_0c8ee6ac(auStack_170,0);
  }
  return;
}


