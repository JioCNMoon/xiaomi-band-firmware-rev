/* Fhc @ 0xc2fcc38 */

void Fhc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_r7;
  undefined2 in_r12;
  
  *param_1 = param_3;
  *unaff_r7 = param_1 + 1;
  *(undefined2 *)(unaff_r7 + 1) = in_r12;
  func_0x0c3004e0();
  return;
}

