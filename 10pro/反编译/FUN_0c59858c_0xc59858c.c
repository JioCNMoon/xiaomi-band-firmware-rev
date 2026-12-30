// FUN_0c59858c @ 0xc59858c  (thumb)

void FUN_0c59858c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_5c [8];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 auStack_36 [34];
  
  if (iRam2011ebb0 == 0) {
    iRam2011ebb0 = FUN_0c9ae7d4(0xe0000006,0x2cbe3c1c);
  }
  FUN_0c9ae9dc();
  FUN_0c595798();
  uRam2011eb9c = 0;
  uRam2011eba0 = 0;
  uRam2011eba4 = 0;
  readjust_scroll(acStack_5c,7);
  if (acStack_5c[0] == '\0') {
    FUN_0c597f88();
    return;
  }
  uVar1 = FUN_0c9904d4(param_1);
  func_0x0c4c9188(uVar1,2,0,0x61);
  func_0x0c4c8980(auStack_36,0,0x1e);
  uStack_44 = 0x2cbe3c2c;
  uStack_40 = 0x2cbc8160;
  uStack_3c = 0x1f0001;
  uStack_38 = 0x28;
  FUN_0c99050c(uVar1,&uStack_44,1);
  FUN_0c9907e4(uVar1);
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010ce68,0xff,0);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  ROW_REVERSE(&uStack_54);
  iVar2 = func_0x0c4c9518(&uStack_54,0x2cb8639c);
  if (iVar2 == 0) {
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8830(uVar1,2,0);
  }
  else {
    func_0x0c4c8bf8(uVar1,3);
  }
  uVar3 = FUN_0c125c38(0x2cbe3c50);
  func_0x0c4c8d60(uVar1,uVar3);
  func_0x0c4c8420(uVar1,300);
  func_0x0c4c9188(uVar1,2,0,0x149);
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010ce68,0xff,0);
  func_0x0c4c8bf8(uVar1,3);
  uVar3 = FUN_0c125c38(0x2cbe3c64);
  func_0x0c4c8d60(uVar1,uVar3);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8420(uVar1,0xfa);
  func_0x0c4c9448(param_1,0,0x27);
  func_0x0c4c9188(uVar1,2,0);
  uRam2011eb80 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uRam2011eb80,0x2010d0d8,0xff,0);
  func_0x0c4c9188(uRam2011eb80,1,0xd4,8);
  func_0x0c4c8d60(uRam2011eb80,0x2cbbd668,5);
  uRam2011eb90 = 5;
  func_0x0c4c8d60(uRam2011eb80,0x2cbbd668);
  if (iRam2011eb98 == 0) {
    iRam2011eb98 = func_0x0c4c7ed0(&UNK_0c657c4d,1000,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011eb98);
  }
  FUN_0c9d9d20(0x2cbe3a14,&UNK_0c657b41,3);
  return;
}


