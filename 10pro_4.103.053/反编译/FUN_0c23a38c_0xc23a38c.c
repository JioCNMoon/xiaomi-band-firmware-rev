// FUN_0c23a38c @ 0xc23a38c  (thumb)

undefined4 FUN_0c23a38c(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = *param_2;
  uVar7 = (*(int *)(iVar10 + 0x1c) * 3) / 2;
  if ((int)uVar7 < (int)param_4) {
    uVar7 = param_4;
  }
  if (param_3 != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 8))
                      (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_3 + 0x14),uVar7 << 3);
    if (iVar1 == 0) {
      if (uVar7 << 3 == 0) {
        return 0xffffffff;
      }
      FUN_0c22c470(param_1);
      return 0xffffffff;
    }
    *(int *)(param_3 + 0x14) = iVar1;
  }
  iVar1 = *(int *)(iVar10 + 0x18);
  uVar6 = iVar1 + 1;
  if (uVar6 < uVar7) {
    do {
      uVar3 = uVar6;
      uVar6 = uVar3 * 2;
    } while (uVar6 < uVar7);
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                      (*(undefined4 **)(param_1 + 0x10) + 4,(uVar6 + uVar7 * 2 + 0xc) * 4);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar10 + 8);
      piVar4 = *(int **)(iVar10 + 0xc);
      uVar8 = 0;
      *(int **)(iVar1 + 4) = piVar4;
      *piVar4 = iVar1;
      iVar1 = iVar2 + uVar3 * 8;
      *(undefined4 *)(iVar10 + 8) = 0;
      *(undefined4 *)(iVar10 + 0xc) = 0;
      func_0x0c595e30(iVar1,iVar10,(*(int *)(iVar10 + 0x20) + 6) * 8);
      iVar11 = *(int *)(param_1 + 0x10);
      piVar4 = (int *)(iVar11 + 0x50);
      iVar9 = *piVar4;
      *(int *)(iVar9 + 4) = iVar1 + 8;
      *(int *)(iVar1 + 8) = iVar9;
      *(int **)(iVar1 + 0xc) = piVar4;
      *(int *)(iVar11 + 0x50) = iVar1 + 8;
      *(uint *)(iVar1 + 0x18) = uVar6 - 1;
      func_0x0c596e18(iVar2,0,uVar3 << 3);
      uVar3 = *(uint *)(iVar1 + 0x20);
      puVar5 = (uint *)(iVar1 + 0x30);
      if (uVar3 != 0) {
        do {
          while( true ) {
            uVar8 = uVar8 + 1;
            iVar2 = (puVar5[1] & uVar6 - 1) + 1;
            if (puVar5[1] == 0) break;
            *puVar5 = *puVar5 & 0xfc000000 | *(uint *)(iVar1 + iVar2 * -4) & 0x3ffffff;
            *(uint *)(iVar1 + iVar2 * -4) = uVar8;
            uVar3 = *(uint *)(iVar1 + 0x20);
            puVar5 = puVar5 + 2;
            if (uVar3 <= uVar8) goto LAB_0c23a47c;
          }
          puVar5 = puVar5 + 2;
        } while (uVar8 < uVar3);
      }
LAB_0c23a47c:
      (**(code **)(*(int *)(param_1 + 0x10) + 4))
                (*(int *)(param_1 + 0x10) + 0x10,iVar10 + ~*(uint *)(iVar10 + 0x18) * 4);
LAB_0c23a492:
      *param_2 = iVar1;
      *(uint *)(iVar1 + 0x1c) = uVar7;
      return 0;
    }
    iVar10 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar10 + 0x88) == '\0') {
      *(undefined1 *)(iVar10 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar10 + 0x88) = 0;
      if (*(code **)(iVar10 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar10 + 0xdc))(param_1);
      }
    }
  }
  else {
    iVar2 = *(int *)(iVar10 + 8);
    piVar4 = *(int **)(iVar10 + 0xc);
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *(undefined4 *)(iVar10 + 8) = 0;
    *(undefined4 *)(iVar10 + 0xc) = 0;
    iVar2 = (iVar1 + 0xd + uVar7 * 2) * 4;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 8))
                      (*(int *)(param_1 + 0x10) + 0x10,iVar10 + ~*(uint *)(iVar10 + 0x18) * 4,iVar2)
    ;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x10);
      iVar1 = iVar1 + uVar6 * 4;
      piVar4 = (int *)(iVar2 + 0x50);
      iVar10 = *piVar4;
      *(int *)(iVar10 + 4) = iVar1 + 8;
      *(int *)(iVar1 + 8) = iVar10;
      *(int **)(iVar1 + 0xc) = piVar4;
      *(int *)(iVar2 + 0x50) = iVar1 + 8;
      goto LAB_0c23a492;
    }
    if (iVar2 != 0) {
      FUN_0c22c470(param_1);
    }
    iVar2 = *(int *)(param_1 + 0x10);
    piVar4 = (int *)(iVar2 + 0x50);
    iVar1 = *piVar4;
    *(int *)(iVar1 + 4) = iVar10 + 8;
    *(int *)(iVar10 + 8) = iVar1;
    *(int **)(iVar10 + 0xc) = piVar4;
    *(int *)(iVar2 + 0x50) = iVar10 + 8;
  }
  return 0xffffffff;
}


