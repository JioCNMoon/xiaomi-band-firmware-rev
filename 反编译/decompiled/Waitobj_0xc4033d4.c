/* Waitobj @ 0xc4033d4 */

void Waitobj(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined2 unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x20) = param_3;
  *(undefined2 *)(unaff_r7 + 0x12) = unaff_r9;
  (**(code **)(param_4 + 8))(unaff_r7 + 0xc);
  iVar1 = iRam0c403410;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  (**(code **)(*(int *)(iVar1 + 4) + 0x2c))
            (0x10000,*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8));
  return;
}

