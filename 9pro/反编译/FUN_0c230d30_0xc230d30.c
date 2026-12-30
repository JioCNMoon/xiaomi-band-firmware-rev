// FUN_0c230d30 @ 0xc230d30  (thumb)

void FUN_0c230d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) && (*(int *)(param_1 + 0x1c) != 0)) {
    cRam200cb981 = *(char *)(*(int *)(param_1 + 0x18) + 8);
    if (cRam200cb981 == '\0') {
      uVar1 = 0x2c6a2484;
    }
    else {
      uVar1 = 0x2c6a246e;
    }
    FUN_0c06b0e8(6,uVar1,0x2c6b6236,0x2c6a42d9,param_4);
    if ((uRam200a42dc == 0 && (5 < uRam200a42d8) <= uRam200a42dc) || (cRam200cb981 != '\0')) {
      FUN_0c230c10();
    }
    else {
      FUN_0c06b0e8(6,0x2c6a249b,0x2c6b6236,0x2c6a42d9,param_4);
    }
  }
  return;
}


