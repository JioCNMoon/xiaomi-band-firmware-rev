// FUN_0c1b8c58 @ 0xc1b8c58  (thumb)

undefined4 FUN_0c1b8c58(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  ulonglong uVar10;
  
  piVar8 = *(int **)(param_1 + 0xa4);
  if (piVar8 == (int *)(param_1 + 0xa0)) {
    *param_2 = 0;
    return 0;
  }
  iVar2 = *piVar8;
  piVar3 = (int *)piVar8[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  iVar9 = piVar8[2];
  *piVar8 = 0;
  piVar8[1] = 0;
  uVar10 = (*(code *)piVar8[3])(iVar9,piVar8[4],piVar8 + 6);
  iVar2 = (int)(uVar10 >> 0x20);
  piVar3 = (int *)uVar10;
  iVar7 = piVar8[4];
  if (0 < iVar7) {
    iVar6 = 0;
    piVar4 = piVar8 + 4;
LAB_0c1b8caa:
    do {
      piVar1 = piVar4 + 2;
      if (0xfffffff4 < (uint)piVar4[3]) {
        iVar7 = *(int *)*piVar1 + -1;
        *(int *)*piVar1 = iVar7;
        if (iVar7 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10));
          iVar7 = piVar8[4];
          iVar6 = iVar6 + 1;
          piVar4 = piVar1;
          if (iVar7 <= iVar6) break;
          goto LAB_0c1b8caa;
        }
        iVar7 = piVar8[4];
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar1;
    } while (iVar6 < iVar7);
  }
  if (iVar2 == 6) {
    uVar5 = 0xffffffff;
  }
  else {
    if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10),piVar3,piVar3,iVar2);
    }
    uVar5 = 1;
  }
  (**(code **)(*(int *)(iVar9 + 0x10) + 4))(*(int *)(iVar9 + 0x10) + 0x10,piVar8);
  *param_2 = iVar9;
  return uVar5;
}


