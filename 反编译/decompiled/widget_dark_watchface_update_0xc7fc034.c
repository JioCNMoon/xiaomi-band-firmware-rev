/* widget_dark_watchface_update @ 0xc7fc034 */

void widget_dark_watchface_update(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_r5;
  int unaff_r7;
  uint *unaff_r9;
  
  *param_3 = param_1;
  param_3[1] = param_1;
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_2 + 8) = param_1;
  iVar3 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(iVar3 + 0xc) = 0;
  piVar4 = *(int **)(iVar3 + 4);
  iVar1 = *piVar4;
  *(int *)(iVar3 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar3;
  }
  piVar2 = *(int **)(iVar3 + 8);
  piVar4[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == iVar3) {
    *piVar2 = (int)piVar4;
  }
  if (iVar1 != iVar3) {
    piVar2[1] = (int)piVar4;
  }
  *piVar4 = iVar3;
  *(int **)(iVar3 + 8) = piVar4;
  *(int *)(*(int *)(unaff_r7 + 8) + 8) = *(int *)(*(int *)(unaff_r7 + 8) + 8) + 1;
  if (unaff_r5 != 0) {
    func_0x0c6888b8(unaff_r9[2],*unaff_r9 & 0xfffffffe);
  }
  iVar1 = iRam0c7fbd5c;
  *(int *)(unaff_r7 + 0xfc) = iRam0c7fbd5c;
  *(int *)(unaff_r7 + 0x188) = iVar1 + 0x14;
  func_0x0c14d4ec(unaff_r7 + 0x104);
  func_0x0c14d9e4(unaff_r7 + 0xfc,uRam0c7fbd60);
  func_0x0c14c2b8(unaff_r7 + 0x188);
  return;
}

