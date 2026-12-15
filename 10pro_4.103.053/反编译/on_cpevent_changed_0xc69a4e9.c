// on_cpevent_changed @ 0xc69a4e9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_cpevent_changed(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 200) != 0) {
    uVar1 = func_0x0c69a200();
    func_0x0c69a230(uVar1,param_1);
  }
  iVar2 = *(int *)(param_1 + 0x16cc);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x16d0) != '\0') {
      func_0x0c8a64dc();
      iVar2 = *(int *)(param_1 + 0x16cc);
    }
    func_0x0c8a6348(iVar2);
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
  uVar1 = _DAT_0c69a624;
  func_0x0c5973e8(param_1 + 0x44c);
  func_0x0ca4ef40(6,0,_DAT_0c69a62c,_DAT_0c69a628,uVar1);
  return;
}


