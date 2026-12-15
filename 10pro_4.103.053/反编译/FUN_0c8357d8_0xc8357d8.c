// FUN_0c8357d8 @ 0xc8357d8  (thumb)

void FUN_0c8357d8(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = func_0x0c597418(0x40);
  func_0x0c5966e0(param_1,uVar1,0);
  if (param_1 != 0) {
    if (cRam20119c00 == '\0') {
      func_0x0c5960a0(0x20119bf4);
      func_0x0c595d30(0x20119b7c);
      uRam20119bb4 = 0xfffffe0c;
      uRam20119bc4 = 1;
      puRam20119b8c = &UNK_0c909149;
      func_0x0c596430(0x20119bf4,0x20119b7c);
      cRam20119c00 = '\x01';
    }
    func_0x0c596930(param_1,0x20119bf4,0);
    (*(code *)0x1c075755)(param_1,3);
    return;
  }
  return;
}


