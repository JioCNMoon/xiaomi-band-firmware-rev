// FUN_0c4cb754 @ 0xc4cb754  (FUN_0c3a2658)

bool FUN_0c4cb754(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  int iStack_4c;
  undefined1 auStack_3c [16];
  int iStack_2c;
  int iStack_28;
  int iStack_20;
  
  uStack_78 = param_3;
  uStack_74 = param_4;
  uStack_70 = param_1;
  uStack_6c = param_2;
  func_0x0c4c8980(auStack_68,0,0x2c);
  func_0x0c1349ac(&uStack_70,auStack_68);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  func_0x0c1349ac(&uStack_78,auStack_3c);
  func_0x0c130d20(3,0x2cbb496c,0x2cb7aa24,0x2cd28010,iStack_28,iStack_54,iStack_2c,iStack_58,
                  iStack_20,iStack_4c);
  if ((iStack_28 == iStack_54) && (iStack_2c == iStack_58)) {
    return iStack_20 == iStack_4c;
  }
  return false;
}


