// FUN_0c2748a0 @ 0xc2748a0  (thumb)

void FUN_0c2748a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = *param_1;
  iVar7 = 0;
  iVar5 = param_1[2];
  if (1 < iVar8) {
    iVar2 = 0;
    do {
      while( true ) {
        iVar3 = iVar2 * 4 + 4;
        iVar6 = *(int *)(iVar5 + iVar2 * 4);
        puVar4 = (undefined4 *)(iVar3 + iVar5);
        if (iVar6 == *(int *)(iVar5 + iVar3)) break;
        if (iVar2 + 3 < iVar8) {
          iVar9 = ((iVar8 + -4) - iVar2 & 0xfffffffeU) + iVar2 + 2;
          iVar3 = iVar2 + 2;
          while (iVar1 = iVar3, *(int *)(iVar5 + 4 + iVar2 * 4) == puVar4[1]) {
            puVar4 = puVar4 + 2;
            if (iVar9 == iVar1) {
              puVar4 = (undefined4 *)(iVar5 + (iVar2 + 3) * 4);
              iVar2 = iVar9;
              break;
            }
            iVar3 = iVar1 + 2;
            iVar2 = iVar1;
          }
        }
        *(int *)(iVar5 + iVar7 * 4) = iVar6;
        *(undefined4 *)(iVar5 + iVar7 * 4 + 4) = *puVar4;
        iVar3 = iVar2 + 3;
        iVar7 = iVar7 + 2;
        iVar2 = iVar2 + 2;
        if (iVar8 <= iVar3) goto LAB_0c274928;
      }
      iVar3 = iVar2 + 3;
      iVar2 = iVar2 + 2;
    } while (iVar3 < iVar8);
  }
LAB_0c274928:
  *param_1 = iVar7;
  return;
}


