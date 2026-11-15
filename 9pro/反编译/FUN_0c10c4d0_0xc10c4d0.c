//  @ 0xc10c4d0  (thumb)

void FUN_0c10c4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  tail_add_content(param_1,0x2c77db45,param_3,0x2c64d062);
  uVar1 = func_0x0c03e244();
  uVar5 = param_4;
  if ((uVar1 != 0) || (uVar1 = func_0x0c03e244(param_3), uVar1 != 0)) {
    FUN_0c10889c(param_1,0xfff0b9d8,0x2c64c4f1);
    uVar2 = FUN_0c0fff1c(param_1,0xffffffff);
    FUN_0c0ffd16(param_1,0xfffffffe);
    if ((uVar2 == 0) && (uVar3 = func_0x0c06683a(uVar1,0x2c64c4fb), uVar5 = uVar1, uVar3 != 0)) {
      iVar4 = func_0x0c434888(uVar1);
      puStack_238 = auStack_228;
      uStack_234 = 0x200;
      uStack_230 = 0;
      uStack_22c = param_1;
      if (uVar1 < uVar3) {
        uStack_230 = uVar2;
        FUN_0c100b6a(&puStack_238,uVar1,uVar3 - uVar1);
        if (uStack_234 <= uStack_230) {
          FUN_0c100b5c(&puStack_238,1);
        }
        puStack_238[uStack_230] = 0x3b;
        uStack_230 = uStack_230 + 1;
      }
      uVar1 = uVar1 + iVar4 + -2;
      FUN_0c100b90(&puStack_238,param_4);
      if (uVar3 < uVar1) {
        if (uStack_234 <= uStack_230) {
          FUN_0c100b5c(&puStack_238,1);
        }
        puStack_238[uStack_230] = 0x3b;
        uStack_230 = uStack_230 + 1;
        FUN_0c100b6a(&puStack_238,uVar3 + 2,uVar1 - uVar3);
      }
      FUN_0c0ffd6e(&puStack_238);
      goto LAB_0c10c504;
    }
  }
  update_bar_color(param_1,uVar5);
LAB_0c10c504:
  control_btn_click_handler(param_1,0xfffffffd,param_2);
  FUN_0c0ffd16(param_1,0xfffffffe);
  return;
}


