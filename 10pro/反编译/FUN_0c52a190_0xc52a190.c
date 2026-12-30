// FUN_0c52a190 @ 0xc52a190  (thumb)

undefined4 FUN_0c52a190(int param_1,undefined1 param_2)

{
  int iVar1;
  int iStack_54;
  undefined1 uStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  int iStack_44;
  undefined1 uStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  
  func_0x0c4c9520(&iStack_54,0,0x44);
  iVar1 = FUN_0c5235b8(0x2cbc93f4,&iStack_54,0x44);
  if (iVar1 == 0x44) {
    if (param_1 == iStack_54) {
      uStack_50 = param_2;
    }
    if (iStack_4c == param_1) {
      uStack_48 = param_2;
    }
    if (param_1 == iStack_44) {
      uStack_40 = param_2;
    }
    if (param_1 == iStack_3c) {
      uStack_38 = param_2;
    }
    if (param_1 == iStack_34) {
      uStack_30 = param_2;
    }
    if (param_1 == iStack_2c) {
      uStack_28 = param_2;
    }
    if (param_1 == iStack_24) {
      uStack_20 = param_2;
    }
    if (iStack_1c == param_1) {
      uStack_18 = param_2;
    }
    iVar1 = getoverlayinfo(0x2cbc93f4,&iStack_54,0x44);
    if (iVar1 == 0x44) {
      return 0;
    }
    FUN_0c130d20(3,0x2cbc9458,0x2cb891ac,0x2cd2e804);
    FUN_0c130d20(3,0x2cbc9458,0x2cb891ac,0x2cd2e798);
  }
  else {
    FUN_0c130d20(3,0x2cbc940c,0x2cb891ac,0x2cd2e5fc);
    FUN_0c130d20(3,0x2cbc9434,0x2cb891ac,0x2cd2e798);
  }
  return 0xffffffff;
}


