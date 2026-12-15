// app_tbspk_mode_init_6 @ 0xc871e20  (thumb)

void app_tbspk_mode_init_6(undefined4 param_1,code *param_2)

{
  int iVar1;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  code *pcStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  iVar1 = FUN_0c8fcb18(1);
  if (iVar1 != 0) {
    FUN_0c8fcaf8();
    FUN_0c8fca8c(iVar1);
  }
  func_0x0c595d30(&uStack_90);
  uStack_8c = 0xc871cbd;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_7c = 0xc871cc9;
  uStack_90 = param_1;
  pcStack_74 = param_2;
  FUN_0c870b80();
  if (param_2 != (code *)0x0) {
    (*param_2)(&uStack_90);
  }
  return;
}


