// FUN_0c427840 @ 0xc427840  (thumb)

undefined4 FUN_0c427840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    param_3 = *(undefined4 *)(unaff_r4 * 4 + 0x2c6fc5a4);
  }
  uVar1 = 0x2c76b8b3;
  if (in_CY && !in_ZR) {
    param_3 = 0;
  }
  if (unaff_r5 != 0) {
    uVar1 = 0x2c76b8ab;
  }
  FUN_0c06b0e8(7,0x2c76b8bc,param_3,uVar1);
  return 0;
}


