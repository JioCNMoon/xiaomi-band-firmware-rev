// FUN_0c4d5aa2 @ 0xc4d5aa2  (thumb)

void FUN_0c4d5aa2(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uStack_15 = param_4;
  uVar3 = FUN_0c4ca1c8(0x2c7b1318);
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7b67d0,0x2c7b6b84);
  }
  FUN_0c0e9368(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x30);
  func_0x0c4349c0(param_1 + 0x41,0,6);
  func_0x0c4349c0(param_1 + 0x31,0,0x10);
  uVar2 = *(undefined2 *)(param_1 + 0x48);
  uVar3 = FUN_0c4ca1c8(0x2c7b1318);
  if (uVar3 < 5) {
    iVar4 = FUN_0c4cd4ac(uVar2);
  }
  else {
    draw_alipay_select_list(0x2c7b67ec,0x2c7b6c00,0xe,1);
    iVar4 = FUN_0c4cd4ac(uVar2);
  }
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7b6824,0x2c7b6c00,uVar2);
    }
  }
  else {
    FUN_0c4cd728(iVar4,0xe,&uStack_15,1);
  }
  uStack_14 = 1;
  if (pcRam200ee938 != (code *)0x0) {
    uStack_13 = uVar1;
    (*pcRam200ee938)(*(undefined2 *)(param_1 + 0x48),&uStack_14);
  }
  return;
}


