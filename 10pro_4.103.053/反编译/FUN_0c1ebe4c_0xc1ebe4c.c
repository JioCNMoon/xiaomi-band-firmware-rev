// FUN_0c1ebe4c @ 0xc1ebe4c  (thumb)

void FUN_0c1ebe4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_3c;
  
  if (param_1 == 0x10) {
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    iVar1 = 1;
    FUN_0ca61a5c(1,&uStack_80);
  }
  else {
    if ((1 < param_1 - 0x14U) && (param_1 != 0x11)) {
      FUN_0ca4ef40(3,0,0x2cbd10bc,0x2cbcb8a4,0x2cbd1080,0x2cd7ad2c,param_1);
      return;
    }
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    FUN_0ca61a5c(1,&uStack_80);
    iVar1 = 2 - (uint)(param_1 == 0x15);
  }
  func_0x0c596e18(auStack_70,0,0x58);
  auStack_70[0] = 3;
  uStack_3c = 3;
  uStack_68 = 0x33;
  uStack_60 = uStack_80;
  uStack_5c = uStack_7c;
  iStack_54 = iVar1;
  uStack_50 = param_2;
  uStack_4c = param_3;
  FUN_0c1defb8(auStack_70,0x58);
  FUN_0ca4ef40(6,0,0x2cbd1244,0x2cbcb8a4,0x2cbd1080,0x2cd7ad2c,uStack_80,param_1,param_2,param_3);
  return;
}


