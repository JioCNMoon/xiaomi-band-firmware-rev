// FUN_0c035bb8 @ 0xc035bb8  (thumb)

undefined8
FUN_0c035bb8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_lr;
  undefined4 *puVar1;
  
  puVar1 = param_2 + 2;
  software_bkpt(0);
  if (unaff_r6 < 0x65) {
    *puVar1 = puVar1;
    param_2[3] = *param_2;
    param_2[4] = param_2[1];
    param_2[5] = unaff_r4;
    return CONCAT44(puVar1,param_1);
  }
  *(undefined4 *)(unaff_r6 - 0x3c) = *param_2;
  software_bkpt(0x2c);
  if (!SBORROW4(unaff_r7,0x20)) {
    return CONCAT44(puVar1,in_lr);
  }
  return CONCAT44(param_5,in_lr);
}


