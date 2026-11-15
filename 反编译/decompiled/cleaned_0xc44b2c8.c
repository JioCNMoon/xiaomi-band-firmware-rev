/* cleaned @ 0xc44b2c8 */

void cleaned(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r8 + 4) = param_1;
  uVar1 = func_0x0c44ae3c(*unaff_r6,unaff_r7 + 8);
  unaff_r6[1] = uVar1;
  uVar1 = func_0x0c44ae3c(*unaff_r5,unaff_r7 + 8);
  uVar2 = *unaff_r4;
  unaff_r5[1] = uVar1;
  uVar1 = func_0x0c44ae3c(uVar2,unaff_r7 + 8);
  unaff_r4[1] = uVar1;
  return;
}

