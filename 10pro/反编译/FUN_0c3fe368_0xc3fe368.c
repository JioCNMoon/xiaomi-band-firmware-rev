// FUN_0c3fe368 @ 0xc3fe368  (thumb)

void FUN_0c3fe368(int param_1)

{
  int iVar1;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  undefined1 uStack_99;
  
  uStack_f0 = 0x200000003;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_e8 = 0x2cb87bd0;
  uStack_e0 = 0xc4c32ed;
  uStack_e4 = 0;
  uStack_d4 = 0;
  iVar1 = FUN_0c9dcf28();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    FUN_0c4033fc(3);
  }
  else {
    *(undefined1 *)(param_1 + 10) = 1;
    iVar1 = FUN_0c9aeddc();
    if (iVar1 == 0) {
      Waitobj(&uStack_f0);
    }
    else {
      FUN_0c4033fc(3);
    }
  }
  func_0x0c4c8980(auStack_d0,0,0xc0);
  auStack_d0[0] = 5;
  uStack_c8 = 0x10;
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 == 0) && (iVar1 = FUN_0c31ae94(0x2cb87bfc,0), iVar1 == 1)) {
    uStack_99 = 1;
  }
  else {
    uStack_99 = 0;
  }
  PcCmd(auStack_d0);
  return;
}


