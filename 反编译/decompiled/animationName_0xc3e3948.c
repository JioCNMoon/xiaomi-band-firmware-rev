/* animationName @ 0xc3e3948 */

void animationName(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r11;
  int iVar6;
  
  *(int *)(unaff_r6 + 4) = param_3;
  *(int *)(param_3 + 8) = unaff_r6;
  iVar6 = *(int *)(unaff_r6 + 8);
  *(undefined1 *)(unaff_r6 + 0xc) = 1;
  *(undefined1 *)(iVar6 + 0xc) = 0;
  piVar5 = *(int **)(iVar6 + 4);
  iVar3 = *piVar5;
  *(int *)(iVar6 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar6;
  }
  piVar2 = *(int **)(iVar6 + 8);
  piVar5[2] = (int)piVar2;
  iVar3 = *piVar2;
  if (iVar3 == iVar6) {
    *piVar2 = (int)piVar5;
  }
  if (iVar3 != iVar6) {
    piVar2[1] = (int)piVar5;
  }
  *piVar5 = iVar6;
  *(int **)(iVar6 + 8) = piVar5;
  uVar4 = *unaff_r11;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  uVar1 = func_0x0c36dc20(uVar4,1);
  func_0x0c130d74(6,uRam0c3e3400,uRam0c3e33fc,uVar1);
  if (uVar1 < unaff_r9) {
    func_0x0c3e2a78();
  }
  func_0x0c3e2d4c();
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  func_0x0c4c8e04();
  func_0x0c3e2598(*unaff_r5,unaff_r5[1],unaff_r5[2],unaff_r5[3]);
  return;
}

