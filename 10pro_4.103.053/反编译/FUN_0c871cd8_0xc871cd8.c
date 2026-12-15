// FUN_0c871cd8 @ 0xc871cd8  (thumb)

void FUN_0c871cd8(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  code *pcStack_74;
  undefined4 uStack_5c;
  int iStack_58;
  
  func_0x0c595d30(&uStack_90);
  iStack_58 = -param_3;
  uStack_8c = 0xc871cbd;
  uStack_7c = 0xc871cc9;
  uStack_90 = param_1;
  pcStack_74 = param_4;
  uStack_5c = param_2;
  FUN_0c870b80();
  if (param_4 != (code *)0x0) {
    (*param_4)(&uStack_90);
  }
  return;
}


