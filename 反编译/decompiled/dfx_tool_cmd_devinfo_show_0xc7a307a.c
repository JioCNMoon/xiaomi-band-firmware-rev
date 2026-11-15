/* dfx_tool_cmd_devinfo_show @ 0xc7a307a */

undefined4 dfx_tool_cmd_devinfo_show(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  
  *(undefined1 *)(param_3 + 0xc) = 1;
  iVar4 = *param_4;
  *(undefined1 *)(param_4 + 3) = 0;
  iVar2 = *(int *)(iVar4 + 4);
  *param_4 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = param_4;
  }
  piVar3 = (int *)param_4[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar1 = (int *)*piVar3;
  if (piVar1 == param_4) {
    *piVar3 = iVar4;
  }
  if (piVar1 != param_4) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = param_4;
  param_4[2] = iVar4;
  unaff_r8[3] = unaff_r8[3] + 1;
  *(undefined4 *)(unaff_r6 + 4) = unaff_r9;
  return *unaff_r8;
}

