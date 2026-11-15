/* update_bar_color @ 0xc780d82 */

void update_bar_color(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint uVar3;
  uint *unaff_r7;
  byte in_CY;
  
  uVar3 = param_1 * unaff_r4 + param_3;
  uVar2 = unaff_r7[1];
  *unaff_r7 = param_4;
  unaff_r7[2] = uVar3;
  unaff_r7[1] = uVar2 + in_CY;
  iVar1 = iRam0c780dc0;
  if (param_2 < (int)uVar3) {
    *unaff_r7 = param_4 + 1;
    unaff_r7[1] = uVar2 + in_CY + (uint)(0xfffffffe < param_4);
    unaff_r7[2] = iVar1 + uVar3;
  }
  func_0x0c12a404();
  return;
}

