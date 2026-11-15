/* PREV @ 0xc7d6260 */

undefined8 PREV(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_r7;
  int unaff_r11;
  int in_r12;
  
  iVar4 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)(iVar4 + 0xc) = 0;
  piVar3 = *(int **)(iVar4 + 4);
  iVar2 = *piVar3;
  *(int *)(iVar4 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar4;
  }
  piVar1 = *(int **)(iVar4 + 8);
  piVar3[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 == iVar4) {
    *piVar1 = (int)piVar3;
  }
  if (iVar2 != iVar4) {
    piVar1[1] = (int)piVar3;
  }
  *piVar3 = iVar4;
  *(int **)(iVar4 + 8) = piVar3;
  *(int *)(unaff_r11 + 8) = *(int *)(unaff_r11 + 8) + 1;
  *(undefined4 *)(in_r12 + 8) = unaff_r7[1];
  *(undefined4 *)(in_r12 + 0xc) = *unaff_r7;
  func_0x0c7d7028();
  return CONCAT44(*unaff_r7,unaff_r7[1]);
}

