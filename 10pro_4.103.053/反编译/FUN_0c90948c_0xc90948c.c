// FUN_0c90948c @ 0xc90948c  (thumb)

void FUN_0c90948c(int param_1)

{
  if (param_1 != 0) {
    if (cRam20119c00 == '\0') {
      func_0x0c5960a0(0x20119bf4);
      func_0x0c595d30(0x20119b7c);
      uRam20119bb4 = 0xfffffe0c;
      uRam20119bc4 = 1;
      uRam20119b8c = 0xc909149;
      func_0x0c596430(0x20119bf4,0x20119b7c);
      cRam20119c00 = '\x01';
    }
    func_0x0c596930(param_1,0x20119bf4,0);
    (*(code *)0x1c075755)(param_1,3);
    return;
  }
  return;
}


