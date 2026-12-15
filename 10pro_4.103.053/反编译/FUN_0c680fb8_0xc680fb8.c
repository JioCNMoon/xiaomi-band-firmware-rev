// FUN_0c680fb8 @ 0xc680fb8  (thumb)

void FUN_0c680fb8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_a8 [132];
  
  FUN_0ca4ef40(6,0,0x2cc5ff9c,0x2cc5fa10,0x2cdcd774);
  piVar9 = *(int **)(param_1 + 0x48);
  if ((piVar9 != (int *)0x0) && (*piVar9 != 0)) {
    iVar1 = func_0x0c596478(param_2);
    if (iVar1 == 0) {
      FUN_0c67fb30(param_2);
    }
    iVar1 = func_0x0c597210(param_2,0);
    iVar2 = func_0x0c597210(param_2,1);
    iVar3 = func_0x0c597210(param_2,3);
    iVar4 = func_0x0c597210(param_2,4);
    iVar5 = func_0x0c597210(param_2,5);
    iVar10 = piVar9[1];
    if (iVar10 != 0) {
      iVar11 = *(int *)(iVar10 + 4) + -1;
      if (-1 < iVar11) {
        do {
          iVar8 = *(int *)(*(int *)(iVar10 + 8) + iVar11 * 4);
          if ((iVar8 != 0) && (iVar6 = FUN_0c9164e0(iVar8), iVar6 != 0)) {
            piVar9 = piVar9 + 0xe;
            FUN_0c673d3c(piVar9,iVar8);
            goto LAB_0c681058;
          }
          bVar12 = iVar11 != 0;
          iVar11 = iVar11 + -1;
        } while (bVar12);
      }
      piVar9 = (int *)0x0;
      iVar8 = 0x20107f3c;
LAB_0c681058:
      if ((iVar1 != 0) && (iVar2 != 0)) {
        FUN_0c67f710(iVar1,*(undefined4 *)(iVar8 + 4),iVar2);
      }
      if (iVar3 != 0) {
        func_0x0c5964a8(iVar3,0xc67f33d);
        func_0x0c595e50(iVar3,0xc67f33d,0x1a,piVar9);
        FUN_0c682ae8(iVar3,piVar9);
        func_0x0c596820(iVar3);
      }
      if (*(int *)(iVar8 + 4) != 0) {
        FUN_0c67f528(iVar4,*(int *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),0,
                     (int)*(char *)(iVar8 + 0x13),1);
        FUN_0c67f528(iVar5,(int)*(char *)(iVar8 + 0x13),*(undefined4 *)(iVar8 + 0xc),0,
                     (int)*(char *)(iVar8 + 0x13),0);
        return;
      }
      if (iVar4 != 0) {
        func_0x0c596e18(auStack_a8,0,0x80);
        uVar7 = FUN_0ca41974(0x2cc5fbd0);
        FUN_0ca4ee20(auStack_a8,uVar7,0x7f);
        func_0x0c595c20(iVar4,auStack_a8);
        func_0x0c597290(iVar4,1,4,0x84);
      }
      if (iVar5 != 0) {
        func_0x0c596e18(auStack_a8,0,0x80);
        uVar7 = FUN_0ca41974(0x2cc5fc00);
        FUN_0ca4ee20(auStack_a8,uVar7,0x7f);
        func_0x0c595c20(iVar5,auStack_a8);
        func_0x0c597290(iVar5,3,0xfffffffc,0x84);
      }
    }
  }
  return;
}


