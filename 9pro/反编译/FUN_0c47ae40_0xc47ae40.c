// FUN_0c47ae40 @ 0xc47ae40  (thumb)

void FUN_0c47ae40(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char in_ZR;
  bool in_CY;
  
  if (in_ZR == '\0') {
    if (in_CY) {
      if (param_2 != 0x2a) {
LAB_0c47ae52:
        uVar1 = FUN_0c260900(0,param_2,9);
        goto LAB_0c47ae66;
      }
      uVar1 = 0x2c6b20cf;
    }
    else if (param_2 == 0x10) {
      uVar1 = 0x2c6b57d7;
    }
    else {
      if (param_2 != 0x14) goto LAB_0c47ae52;
      uVar1 = 0x2c79b7d8;
    }
  }
  else {
    uVar1 = 0x2c6b052f;
  }
  uVar1 = FUN_0c0645e0(uVar1);
LAB_0c47ae66:
  FUN_0c47adf8(param_1,uVar1);
  return;
}


