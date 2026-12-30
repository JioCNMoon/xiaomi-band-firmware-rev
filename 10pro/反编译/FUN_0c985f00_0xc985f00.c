// FUN_0c985f00 @ 0xc985f00  (thumb)

void FUN_0c985f00(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *puStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  
  uVar1 = update_sport(param_4);
  func_0x0ca00e40(&uStack_78);
  uStack_50 = 0x80000000;
  uStack_4c = 0;
  uStack_78 = param_1;
  uStack_54 = uVar1;
  if ((param_4 & 0xc) == 0) {
    if ((param_4 & 3) != 0) {
      uStack_74 = 0x1c02a261;
      FUN_0c985634();
    }
  }
  else {
    uStack_74 = 0x1c02a299;
    FUN_0c985634();
  }
  puStack_64 = &UNK_0ca45ef5;
  iStack_44 = -param_3;
  uStack_5c = param_5;
  uStack_58 = 0x1c05a16d;
  uStack_48 = param_2;
  func_0x0ca00940(&uStack_78);
  return;
}


