// FUN_0c985f98 @ 0xc985f98  (thumb)

void FUN_0c985f98(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_5c;
  code *pcStack_54;
  undefined4 uStack_40;
  int iStack_3c;
  
  func_0x0ca00e40(&uStack_70);
  iStack_3c = -param_3;
  puStack_6c = &UNK_0ca45f81;
  puStack_5c = &UNK_0ca45f8d;
  uStack_70 = param_1;
  pcStack_54 = param_4;
  uStack_40 = param_2;
  FUN_0c985634();
  if (param_4 != (code *)0x0) {
    (*param_4)(&uStack_70);
  }
  return;
}


