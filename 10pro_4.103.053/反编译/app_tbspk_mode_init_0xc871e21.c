// app_tbspk_mode_init @ 0xc871e21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void app_tbspk_mode_init(undefined4 param_1,code *param_2)

{
  int iVar1;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  code *pcStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  iVar1 = func_0x0c8fcb18(1);
  if (iVar1 != 0) {
    func_0x0c8fcaf8();
    func_0x0c8fca8c(iVar1);
  }
  func_0x0c595d30(&uStack_90);
  uStack_8c = _DAT_0c871d14;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_7c = _DAT_0c871d18;
  uStack_90 = param_1;
  pcStack_74 = param_2;
  func_0x0c870b80();
  if (param_2 != (code *)0x0) {
    (*param_2)(&uStack_90);
  }
  return;
}


