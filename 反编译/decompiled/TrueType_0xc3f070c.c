/* TrueType @ 0xc3f070c */

void TrueType(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
  *param_4 = param_3;
  param_4[1] = *(undefined4 *)(unaff_r4 + 4);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  uVar2 = *(undefined4 *)(unaff_r4 + 4);
  param_4[4] = param_1 + 0x14;
  param_4[2] = uVar4;
  param_4[3] = uVar3;
  func_0x0c4c8e04(param_1 + 0x14,uVar1,uVar2);
  return;
}

