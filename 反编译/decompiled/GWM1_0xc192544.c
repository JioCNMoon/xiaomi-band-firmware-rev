/* GWM1 @ 0xc192544 */

void GWM1(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  uVar1 = uRam0c192564;
  iVar2 = unaff_r4 + param_4 * 0x14;
  *(undefined4 *)(iVar2 + 0xf0) = 0x20;
  *(int *)(iVar2 + 0xf4) = param_2;
  *(undefined4 *)(iVar2 + 0xe4) = uVar1;
  *(undefined4 *)(iVar2 + 0xe8) = unaff_r5;
  *(int *)(unaff_r4 + 0xe0) = param_4 + param_2;
  return;
}

