// FUN_0c985f9c @ 0xc985f9c  (thumb)

void FUN_0c985f9c(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_44;
  code *pcStack_3c;
  undefined4 uStack_28;
  int iStack_24;
  
  func_0x0ca00e40(&uStack_58);
  iStack_24 = -param_3;
  puStack_54 = &UNK_0ca45f81;
  puStack_44 = &UNK_0ca45f8d;
  uStack_58 = param_1;
  pcStack_3c = param_4;
  uStack_28 = param_2;
  FUN_0c985634();
  if (param_4 != (code *)0x0) {
    (*param_4)(&uStack_58);
  }
  return;
}


