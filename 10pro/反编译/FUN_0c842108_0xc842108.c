// FUN_0c842108 @ 0xc842108  (thumb)

void FUN_0c842108(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r10;
  int unaff_r11;
  int in_lr;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_2 = *(undefined4 *)(unaff_r5 + unaff_r4 * 4);
  }
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r11 + unaff_r4 * 4) = param_2;
  }
  puVar1 = (undefined4 *)*unaff_r7;
  *puVar1 = unaff_r10;
  puVar1[1] = param_4 + unaff_r11;
  puVar1[2] = unaff_r7[7];
  if (param_1 != 0) {
    FUN_0c688864(param_1,in_lr - param_1);
  }
  if (unaff_r6 == 0) {
    return;
  }
  FUN_0c688864();
  return;
}


