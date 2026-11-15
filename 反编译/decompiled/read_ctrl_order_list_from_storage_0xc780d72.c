/* read_ctrl_order_list_from_storage @ 0xc780d72 */

void read_ctrl_order_list_from_storage(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  uint uVar5;
  uint *unaff_r7;
  
  iVar1 = iRam0c780dbc;
  uVar3 = *unaff_r7;
  uVar5 = param_1 * unaff_r4 + unaff_r7[2];
  uVar4 = unaff_r7[1];
  *unaff_r7 = uVar3;
  unaff_r7[2] = uVar5;
  unaff_r7[1] = uVar4;
  iVar2 = iRam0c780dc0;
  if (iVar1 < (int)uVar5) {
    *unaff_r7 = uVar3 + 1;
    unaff_r7[1] = uVar4 + (0xfffffffe < uVar3);
    unaff_r7[2] = iVar2 + uVar5;
  }
  func_0x0c12a404();
  return;
}

