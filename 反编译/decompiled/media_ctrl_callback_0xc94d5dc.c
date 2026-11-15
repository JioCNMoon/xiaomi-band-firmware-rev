/* media_ctrl_callback @ 0xc94d5dc */

void media_ctrl_callback(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar2;
  int iVar3;
  undefined4 in_r12;
  
  param_4 = param_4 >> 0xc;
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  *(undefined4 *)(unaff_r7 + 8) = in_r12;
  do {
    iVar2 = *(int *)(param_2 + param_4 * 4);
    param_4 = param_4 + 1;
    iVar3 = iVar2 + 0x228;
    func_0x0c8f91d0(iVar2);
    func_0x0c8f8874(iVar3);
    func_0x0c8f85ac(iVar3,unaff_r7 + 0x18);
    param_2 = *(int *)(unaff_r6 + 0x25c);
    if (unaff_r8 < *(int *)(unaff_r7 + 0x1c)) {
      unaff_r8 = *(int *)(unaff_r7 + 0x1c);
    }
  } while (param_4 < (uint)(*(int *)(unaff_r6 + 0x260) - param_2 >> 2));
  if ((*(uint *)(unaff_r7 + 8) & 0xfd) != 0) {
    unaff_r8 = 0;
  }
  piVar1 = *(int **)(unaff_r7 + 0xc);
  **(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x14);
  *piVar1 = unaff_r8;
  return;
}

