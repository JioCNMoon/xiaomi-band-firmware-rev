// FUN_0c4909b8 @ 0xc4909b8  (thumb)

uint FUN_0c4909b8(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  
  iVar2 = FUN_0c071170(param_1 + 0x80);
  if ((iVar2 != 0) || (iVar2 = FUN_0c490960(param_1 + 0x80), iVar2 != 0)) {
    iVar2 = func_0x0c4349c0(iVar2,0,0x80);
    return iVar2 + 0x80;
  }
  iVar2 = FUN_0c4914b0();
  uVar3 = iVar2 - 0x80;
  if ((uVar3 <= uRam200e2920) || (uRam200e2920 + iRam200e2924 <= uVar3)) {
    uVar3 = FUN_0c07066c(uRam200b0d44,uVar3);
    return uVar3;
  }
  iVar9 = iVar2 + -0x88;
  iVar8 = *(int *)(iVar2 + -0x88);
  if (piRam200e291c != (int *)0x0) {
    piVar11 = (int *)(iVar9 + iVar8);
    if (piRam200e291c < piVar11 || piRam200e291c == piVar11) {
      if (piRam200e291c != piVar11) {
        puVar10 = (uint *)0x200e291c;
        piVar1 = (int *)piRam200e291c[1];
        piVar7 = piRam200e291c;
        if ((int *)piRam200e291c[1] == (int *)0x0) {
LAB_0c490922:
          iVar5 = *piVar7;
          iVar4 = (int)piVar7 + iVar5;
        }
        else {
          do {
            piVar6 = piVar7;
            piVar7 = piVar1;
            if (piVar7 <= piVar11) {
              if (piVar11 == piVar7) {
                iVar8 = iVar8 + *piVar11;
                piVar6[1] = piVar11[1];
              }
              piVar7 = (int *)*puVar10;
              goto LAB_0c490922;
            }
            puVar10 = (uint *)(piVar6 + 1);
            piVar1 = (int *)piVar7[1];
          } while ((int *)piVar7[1] != (int *)0x0);
          piVar7 = (int *)piVar6[1];
          iVar5 = *piVar7;
          iVar4 = (int)piVar7 + iVar5;
        }
        if (iVar9 == iVar4) {
          *piVar7 = iVar5 + iVar8;
          return uVar3;
        }
        iVar5 = piVar7[1];
        *(int *)(iVar2 + -0x88) = iVar8;
        *(int *)(iVar2 + -0x84) = iVar5;
        *(int *)(*puVar10 + 4) = iVar9;
        return uVar3;
      }
      iVar5 = *piRam200e291c;
      piRam200e291c = (int *)piRam200e291c[1];
      *(int *)(iVar2 + -0x88) = iVar5 + iVar8;
    }
  }
  *(int **)(iVar2 + -0x84) = piRam200e291c;
  piRam200e291c = (int *)iVar9;
  return uVar3;
}


