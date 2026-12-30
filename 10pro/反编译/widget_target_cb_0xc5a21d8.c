// widget_target_cb @ 0xc5a21d8  (thumb)

void widget_target_cb(void)

{
  uint uVar1;
  uint uVar2;
  byte abStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c4c7ba8();
  FUN_0c5a7338();
  readjust_scroll(abStack_28,7);
  uVar1 = (uint)abStack_28[0];
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uVar2 = uVar1;
  FUN_0c130d20(6,0x2cbe5aa8,0x2cb8d474,0x2cd3dcf0,uVar1);
  if (uVar1 == 0) {
    init_strings_after_paired(0,0xffffffff);
  }
  else {
    uStack_18 = CONCAT31(uStack_18._1_3_,1);
  }
  FUN_0c130d20(6,0x2cbe5acc,0x2cb8d474,0x2cd3dcf0,uVar2);
  FUN_0c5a1f1c(&uStack_20);
  return;
}


