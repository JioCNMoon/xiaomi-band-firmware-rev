// FUN_0c4d5930 @ 0xc4d5930  (thumb)

void FUN_0c4d5930(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2a0 [12];
  undefined2 uStack_294;
  int iStack_290;
  undefined2 uStack_28c;
  undefined1 auStack_28a [34];
  undefined4 uStack_268;
  undefined1 auStack_264 [252];
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined2 *puStack_158;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
  if (2 < uVar1) {
    draw_alipay_select_list(0x2c7b66bc,0x2c7b6744,param_3);
  }
  func_0x0c4349f0(auStack_28a,param_2,0x10);
  uStack_28c = 0x10;
  func_0x0c4349c0(auStack_168,0,0x150);
  auStack_168[0] = 0x180116;
  puStack_158 = &uStack_28c;
  uStack_160 = 3;
  uStack_15c = 3;
  uStack_15b = (undefined1)param_3;
  uStack_268 = 0;
  func_0x0c4349c0(auStack_264,0,0xfc);
  func_0x0c5131a8(auStack_2a0,&uStack_268,0x100);
  iVar2 = func_0x0c5138d0(auStack_2a0,0x2c7cd844,auStack_168);
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b62b0);
    if (iVar2 != 0) {
      if (iStack_290 == 0) {
        iStack_290 = 0x2c7afa4c;
      }
      draw_alipay_select_list(0x2c7b65c0,iStack_290);
      return;
    }
  }
  else {
    iVar2 = FUN_0c4cdc20(*(undefined2 *)(param_1 + 0xe),&uStack_268,uStack_294,0,0);
    if (iVar2 == 0) {
      uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
      if (2 < uVar1) {
        draw_alipay_select_list(0x2c7b6718);
        return;
      }
    }
    else {
      iVar3 = FUN_0c4ca1c8(0x2c7b62b0);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7b66e4,iVar2);
      }
    }
  }
  return;
}


