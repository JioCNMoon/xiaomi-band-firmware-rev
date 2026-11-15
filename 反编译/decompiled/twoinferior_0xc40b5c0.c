/* twoinferior @ 0xc40b5c0 */

void twoinferior(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_4;
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  (**(code **)(param_3 + 4))(unaff_r7 + 4);
  return;
}

