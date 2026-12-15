// FUN_0c1dba64 @ 0xc1dba64  (thumb)

undefined4 FUN_0c1dba64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(param_2) {
  case 2:
    iVar2 = FUN_0c348fd4(0x200fe03c);
    if (iVar2 == 0) {
      uVar1 = 0x2ccef414;
    }
    else {
      uVar1 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec0c);
    FUN_0c348fb0(0x200fe03c,0x200cec0c);
    FUN_0c1db2d4(2,0);
    break;
  default:
    return 0;
  case 7:
  case 9:
  case 0x17:
  case 0x2d:
  case 0x2e:
    iVar2 = FUN_0c348fd4(0x200fe03c);
    if (iVar2 == 0) {
      uVar1 = 0x2ccef414;
    }
    else {
      uVar1 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec0c);
    FUN_0c348fb0(0x200fe03c,0x200cec0c);
    break;
  case 0x26:
    iVar2 = FUN_0c348fd4(0x200fe03c);
    if (iVar2 == 0) {
      uVar1 = 0x2ccef414;
    }
    else {
      uVar1 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec0c);
    FUN_0c348fb0(0x200fe03c,0x200cec0c);
    FUN_0c1db2d4(0x26,0);
    break;
  case 0x2c:
    break;
  case 0x2f:
  case 0x30:
    if ((((cRam200fe04c == '\x01') && (cRam200fe04d == '\x01')) &&
        (iVar2 = FUN_0c347bf4(param_3,0x200fe056), iVar2 == 0)) &&
       (iVar2 = FUN_0c1dd878(param_3,1), iVar2 != 0)) {
      FUN_0c1eb5d0(param_3);
    }
  }
  return 1;
}


