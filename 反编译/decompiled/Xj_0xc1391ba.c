/* Xj @ 0xc1391ba */

void Xj(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *unaff_r5;
  
  do {
    if (unaff_r5 == param_4) {
      param_1[2] = unaff_r5[2];
      break;
    }
    puVar1 = param_4 + 2;
    param_1 = param_4;
    param_4 = (undefined4 *)*puVar1;
  } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
  *unaff_r5 = param_2;
  unaff_r5[2] = 0;
  *param_3 = unaff_r5;
  func_0x0c141ba4();
  return;
}

