/* sensor_pm25 @ 0xc401ab0 */

void sensor_pm25(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  param_3 = param_3 + (param_4 - param_2) / 2;
  iVar3 = *(int *)(unaff_r7 + 0x30);
  unaff_r5[1] = param_3;
  *unaff_r5 = iVar3 + 8;
  unaff_r5[2] = iVar3 + 0x1a;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x34);
  unaff_r5[3] = param_3 + param_2 + -1;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar2;
  func_0x0c4c82f4(uVar1);
  return;
}

