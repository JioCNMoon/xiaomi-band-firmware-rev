// add_style @ 0xc3fe36e  (FUN_0c3a2658)

void add_style(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  undefined1 uStack_99;
  
  uStack_e8 = 0x2cb87bd0;
  uStack_e0 = 0xc4c32ed;
  uStack_e4 = param_4;
  uStack_dc = param_4;
  uStack_d8 = param_4;
  uStack_d4 = param_4;
  iVar1 = func_0x0c9dcf28();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    func_0x0c4033fc(3);
  }
  else {
    *(undefined1 *)(param_1 + 10) = 1;
    iVar1 = func_0x0c9aeddc();
    if (iVar1 == 0) {
      func_0x0c4033d4(auStack_f0);
    }
    else {
      func_0x0c4033fc(3);
    }
  }
  func_0x0c4c8980(auStack_d0,0,0xc0);
  auStack_d0[0] = 5;
  uStack_c8 = 0x10;
  iVar1 = func_0x0c9dcf28();
  if ((iVar1 == 0) && (iVar1 = func_0x0c31ae94(0x2cb87bfc,0), iVar1 == 1)) {
    uStack_99 = 1;
  }
  else {
    uStack_99 = 0;
  }
  func_0x0c403e60(auStack_d0);
  return;
}


