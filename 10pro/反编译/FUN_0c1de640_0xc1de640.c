// FUN_0c1de640 @ 0xc1de640  (thumb)

undefined4 FUN_0c1de640(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = *param_2;
  uVar8 = (*(int *)(iVar10 + 0x1c) * 3) / 2;
  if ((int)uVar8 < (int)param_4) {
    uVar8 = param_4;
  }
  if (param_3 != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 8))
                      (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_3 + 0x14),uVar8 << 3);
    if (iVar1 == 0) {
      if (uVar8 << 3 == 0) {
        return 0xffffffff;
      }
      FUN_0c1cfe3c(param_1);
      return 0xffffffff;
    }
    *(int *)(param_3 + 0x14) = iVar1;
  }
  iVar1 = *(int *)(iVar10 + 0x18);
  uVar7 = iVar1 + 1;
  if (uVar7 < uVar8) {
    do {
      uVar4 = uVar7;
      uVar7 = uVar4 * 2;
    } while (uVar7 < uVar8);
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                      (*(undefined4 **)(param_1 + 0x10) + 4,(uVar7 + uVar8 * 2 + 0xc) * 4);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar10 + 8);
      piVar5 = *(int **)(iVar10 + 0xc);
      *(int **)(iVar1 + 4) = piVar5;
      *piVar5 = iVar1;
      iVar1 = iVar2 + uVar4 * 8;
      *(undefined4 *)(iVar10 + 8) = 0;
      *(undefined4 *)(iVar10 + 0xc) = 0;
      func_0x0c4c8db0(iVar1,iVar10,(*(int *)(iVar10 + 0x20) + 6) * 8);
      iVar11 = *(int *)(param_1 + 0x10);
      piVar5 = (int *)(iVar11 + 0x50);
      iVar9 = *piVar5;
      *(int *)(iVar9 + 4) = iVar1 + 8;
      *(int *)(iVar1 + 8) = iVar9;
      *(int **)(iVar1 + 0xc) = piVar5;
      *(int *)(iVar11 + 0x50) = iVar1 + 8;
      *(uint *)(iVar1 + 0x18) = uVar7 - 1;
      func_0x0c4c8980(iVar2,0,uVar4 << 3);
      uVar4 = *(uint *)(iVar1 + 0x20);
      if (uVar4 != 0) {
        uVar3 = 0;
        puVar6 = (uint *)(iVar1 + 0x30);
        do {
          while( true ) {
            uVar3 = uVar3 + 1;
            iVar2 = (puVar6[1] & uVar7 - 1) + 1;
            if (puVar6[1] == 0) break;
            *puVar6 = *puVar6 & 0xfc000000 | *(uint *)(iVar1 + iVar2 * -4) & 0x3ffffff;
            *(uint *)(iVar1 + iVar2 * -4) = uVar3;
            uVar4 = *(uint *)(iVar1 + 0x20);
            puVar6 = puVar6 + 2;
            if (uVar4 <= uVar3) goto LAB_0c1de734;
          }
          puVar6 = puVar6 + 2;
        } while (uVar3 < uVar4);
      }
LAB_0c1de734:
      (**(code **)(*(int *)(param_1 + 0x10) + 4))
                (*(int *)(param_1 + 0x10) + 0x10,iVar10 + ~*(uint *)(iVar10 + 0x18) * 4);
LAB_0c1de74a:
      *param_2 = iVar1;
      *(uint *)(iVar1 + 0x1c) = uVar8;
      return 0;
    }
    iVar10 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar10 + 0x88) == '\0') {
      *(undefined1 *)(iVar10 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar10 + 0x88) = 0;
      if (*(code **)(iVar10 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar10 + 0xdc))(param_1);
      }
    }
  }
  else {
    iVar2 = *(int *)(iVar10 + 8);
    piVar5 = *(int **)(iVar10 + 0xc);
    *(int **)(iVar2 + 4) = piVar5;
    *piVar5 = iVar2;
    *(undefined4 *)(iVar10 + 8) = 0;
    *(undefined4 *)(iVar10 + 0xc) = 0;
    iVar2 = (iVar1 + 0xd + uVar8 * 2) * 4;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 8))
                      (*(int *)(param_1 + 0x10) + 0x10,iVar10 + ~*(uint *)(iVar10 + 0x18) * 4,iVar2)
    ;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x10);
      iVar1 = iVar1 + uVar7 * 4;
      piVar5 = (int *)(iVar2 + 0x50);
      iVar10 = *piVar5;
      *(int *)(iVar10 + 4) = iVar1 + 8;
      *(int *)(iVar1 + 8) = iVar10;
      *(int **)(iVar1 + 0xc) = piVar5;
      *(int *)(iVar2 + 0x50) = iVar1 + 8;
      goto LAB_0c1de74a;
    }
    if (iVar2 != 0) {
      FUN_0c1cfe3c(param_1);
    }
    iVar2 = *(int *)(param_1 + 0x10);
    piVar5 = (int *)(iVar2 + 0x50);
    iVar1 = *piVar5;
    *(int *)(iVar1 + 4) = iVar10 + 8;
    *(int *)(iVar10 + 8) = iVar1;
    *(int **)(iVar10 + 0xc) = piVar5;
    *(int *)(iVar2 + 0x50) = iVar10 + 8;
  }
  return 0xffffffff;
}


