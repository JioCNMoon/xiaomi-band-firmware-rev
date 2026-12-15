// on_cpevent_changed_2 @ 0xc69a4e8  (thumb)

void on_cpevent_changed_2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 200) != 0) {
    uVar1 = FUN_0c69a200();
    FUN_0c69a230(uVar1,param_1);
  }
  iVar2 = *(int *)(param_1 + 0x16cc);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x16d0) != '\0') {
      FUN_0c8a64dc();
      iVar2 = *(int *)(param_1 + 0x16cc);
    }
    FUN_0c8a6348(iVar2);
    *(undefined4 *)(param_1 + 0x16cc) = 0;
  }
  func_0x0c5973e8(param_1 + 0xcc);
  func_0x0c5973e8(param_1 + 0xec);
  func_0x0c5973e8(param_1 + 0x10c);
  func_0x0c5973e8(param_1 + 300);
  func_0x0c5973e8(param_1 + 0x14c);
  func_0x0c5973e8(param_1 + 0x16c);
  func_0x0c5973e8(param_1 + 0x18c);
  func_0x0c5973e8(param_1 + 0x1ac);
  func_0x0c5973e8(param_1 + 0x1cc);
  func_0x0c5973e8(param_1 + 0x1ec);
  func_0x0c5973e8(param_1 + 0x20c);
  func_0x0c5973e8(param_1 + 0x22c);
  func_0x0c5973e8(param_1 + 0x24c);
  func_0x0c5973e8(param_1 + 0x26c);
  func_0x0c5973e8(param_1 + 0x28c);
  func_0x0c5973e8(param_1 + 0x2ac);
  func_0x0c5973e8(param_1 + 0x30c);
  func_0x0c5973e8(param_1 + 0x2cc);
  func_0x0c5973e8(param_1 + 0x32c);
  func_0x0c5973e8(param_1 + 0x2ec);
  func_0x0c5973e8(param_1 + 0x34c);
  func_0x0c5973e8(param_1 + 0x36c);
  func_0x0c5973e8(param_1 + 0x38c);
  func_0x0c5973e8(param_1 + 0x3ac);
  func_0x0c5973e8(param_1 + 0x3cc);
  func_0x0c5973e8(param_1 + 0x3ec);
  func_0x0c5973e8(param_1 + 0x40c);
  func_0x0c5973e8(param_1 + 0x42c);
  func_0x0c5973e8(param_1 + 0x44c);
  FUN_0ca4ef40(6,0,0x2cc64d0c,0x2cc65e90,0x2cdcf1a0);
  return;
}


