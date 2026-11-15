/* check_data_update @ 0xc7a1c98 */

void check_data_update(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_4 = param_1;
  }
  if (in_ZR == '\0') {
    param_4[1] = param_1;
  }
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  iVar5 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(iVar5 + 0xc) = 0;
  piVar3 = *(int **)(iVar5 + 4);
  iVar2 = *piVar3;
  *(int *)(iVar5 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar5;
  }
  piVar1 = *(int **)(iVar5 + 8);
  piVar3[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 == iVar5) {
    *piVar1 = (int)piVar3;
  }
  if (iVar2 != iVar5) {
    piVar1[1] = (int)piVar3;
  }
  *piVar3 = iVar5;
  *(int **)(iVar5 + 8) = piVar3;
  *(int *)(unaff_r10 + 0x4c) = *(int *)(unaff_r10 + 0x4c) + 1;
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x10) = uVar4;
  if (unaff_r11 != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    return;
  }
  return;
}

