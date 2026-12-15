// FUN_0c72db24 @ 0xc72db24  (thumb)

undefined4 * FUN_0c72db24(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = puRam2010c900;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc836d4,0x2cc87ddc,0x2cdd8414);
  }
  else {
    if (param_2 != 0) {
      FUN_0ca4ef40(3,0,0x2cc836f0,0x2cc87ddc,0x2cdd8414);
      return param_1;
    }
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
  }
  return param_1;
}


