/* animationTimingFunction @ 0xc3e397e */

void animationTimingFunction(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r11;
  
  *(undefined1 *)(param_3 + 0xc) = 1;
  piVar6 = *(int **)(param_3 + 8);
  *(undefined1 *)(piVar6 + 3) = 0;
  iVar5 = *piVar6;
  iVar3 = *(int *)(iVar5 + 4);
  *piVar6 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar6;
  }
  piVar2 = (int *)piVar6[2];
  *(int **)(iVar5 + 8) = piVar2;
  piVar4 = (int *)*piVar2;
  if (piVar6 == piVar4) {
    *piVar2 = iVar5;
  }
  if (piVar6 != piVar4) {
    piVar2[1] = iVar5;
  }
  *(int **)(iVar5 + 4) = piVar6;
  piVar6[2] = iVar5;
  uVar7 = *unaff_r11;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  uVar1 = func_0x0c36dc20(uVar7,1);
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

