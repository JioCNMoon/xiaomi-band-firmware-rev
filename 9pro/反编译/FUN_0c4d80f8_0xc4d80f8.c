// FUN_0c4d80f8 @ 0xc4d80f8  (thumb)

void FUN_0c4d80f8(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puStack_1c;
  
  uVar1 = FUN_0c4cd5a0();
  uVar2 = FUN_0c4ca1c8(0x2c7b758c);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b7848,0x2c7b7d5c);
  }
  iVar3 = FUN_0c4c69a4(uVar1);
  uVar2 = FUN_0c4ca1c8(0x2c7b758c);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b782c,0x2c7b7d38);
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0c4ca1c8(0x2c7b758c);
    if (iVar3 != 0) {
      puStack_1c = &stack0xfffffff4;
      FUN_0c06aeb8(6,0x2c7b786c);
      return;
    }
  }
  else if ((iVar3 == 1) || (iVar3 = FUN_0c4ca3c4(), iVar3 == 1)) {
    puStack_1c = param_1;
    func_0x0c4349f0(&stack0xffffffe9,&puStack_1c);
    FUN_0c0e0f8c(uVar1,&stack0xffffffe8,6);
    return;
  }
  return;
}


