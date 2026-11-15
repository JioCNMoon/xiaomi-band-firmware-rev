/* Mag @ 0xc7d3fb8 */

void Mag(undefined4 param_1,code *param_2)

{
  undefined4 uVar1;
  int unaff_r7;
  
  uVar1 = (*param_2)();
  **(undefined4 **)(unaff_r7 + 0x20) = uVar1;
  return;
}

