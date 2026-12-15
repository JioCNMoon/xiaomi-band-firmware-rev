// FUN_0c30844c @ 0xc30844c  (thumb)

void FUN_0c30844c(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  bool bVar11;
  
  iVar7 = *(int *)(param_1 + 0x70);
  iVar10 = param_5 + -1;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    if ((-1 < iVar10) && (iVar7 != 0)) {
      puVar6 = param_4;
      do {
        puVar4 = (undefined2 *)*puVar6;
        puVar9 = (undefined1 *)
                 (*(int *)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2) + -1);
        puVar3 = puVar4;
        do {
          puVar9 = puVar9 + 1;
          uVar1 = *puVar9;
          *(undefined1 *)(puVar3 + 1) = uVar1;
          puVar5 = (undefined2 *)((int)puVar3 + 3);
          *puVar3 = CONCAT11(uVar1,uVar1);
          puVar3 = puVar5;
        } while (puVar5 != (undefined2 *)((int)puVar4 + iVar7 * 3));
        bVar11 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar11);
      return;
    }
    break;
  case 7:
  case 0xc:
    if ((-1 < iVar10) && (iVar7 != 0)) {
      puVar6 = param_4;
      do {
        iVar8 = *(int *)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        puVar9 = (undefined1 *)(iVar8 + -1);
        puVar3 = (undefined2 *)*puVar6;
        do {
          puVar9 = puVar9 + 1;
          uVar1 = *puVar9;
          *puVar3 = CONCAT11(uVar1,uVar1);
          *(undefined1 *)(puVar3 + 1) = uVar1;
          *(undefined1 *)((int)puVar3 + 3) = 0xff;
          puVar3 = puVar3 + 2;
        } while ((undefined1 *)(iVar8 + iVar7 + -1) != puVar9);
        bVar11 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar11);
      return;
    }
    break;
  case 8:
    if ((-1 < iVar10) && (iVar7 != 0)) {
      puVar6 = param_4;
      do {
        puVar4 = (undefined2 *)*puVar6;
        puVar9 = (undefined1 *)
                 (*(int *)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2) + -1);
        puVar3 = puVar4;
        do {
          puVar9 = puVar9 + 1;
          uVar1 = *puVar9;
          puVar5 = (undefined2 *)((int)puVar3 + 3);
          *puVar3 = CONCAT11(uVar1,uVar1);
          *(undefined1 *)(puVar3 + 1) = uVar1;
          puVar3 = puVar5;
        } while (puVar5 != (undefined2 *)((int)puVar4 + iVar7 * 3));
        bVar11 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar11);
      return;
    }
    break;
  case 9:
  case 0xd:
    if ((-1 < iVar10) && (iVar7 != 0)) {
      puVar6 = param_4;
      do {
        iVar8 = *(int *)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        puVar9 = (undefined1 *)(iVar8 + -1);
        puVar3 = (undefined2 *)*puVar6;
        do {
          puVar9 = puVar9 + 1;
          uVar1 = *puVar9;
          *puVar3 = CONCAT11(uVar1,uVar1);
          *(undefined1 *)(puVar3 + 1) = uVar1;
          *(undefined1 *)((int)puVar3 + 3) = 0xff;
          puVar3 = puVar3 + 2;
        } while ((undefined1 *)(iVar8 + iVar7 + -1) != puVar9);
        bVar11 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar11);
      return;
    }
    break;
  case 10:
  case 0xe:
    if ((-1 < iVar10) && (iVar7 != 0)) {
      puVar6 = param_4;
      do {
        iVar8 = *(int *)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        puVar9 = (undefined1 *)(iVar8 + -1);
        puVar2 = (undefined1 *)*puVar6;
        do {
          puVar9 = puVar9 + 1;
          uVar1 = *puVar9;
          puVar2[1] = uVar1;
          puVar2[2] = uVar1;
          puVar2[3] = uVar1;
          *puVar2 = 0xff;
          puVar2 = puVar2 + 4;
        } while ((undefined1 *)(iVar8 + iVar7 + -1) != puVar9);
        bVar11 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar11);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    if ((0 < param_5) && (iVar7 != 0)) {
      puVar6 = param_4;
      do {
        iVar8 = *(int *)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2);
        puVar9 = (undefined1 *)(iVar8 + -1);
        puVar2 = (undefined1 *)*puVar6;
        do {
          puVar9 = puVar9 + 1;
          uVar1 = *puVar9;
          puVar2[3] = uVar1;
          puVar2[2] = uVar1;
          puVar2[1] = uVar1;
          *puVar2 = 0xff;
          puVar2 = puVar2 + 4;
        } while (puVar9 != (undefined1 *)(iVar8 + iVar7 + -1));
        bVar11 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar11);
    }
    break;
  default:
    if ((-1 < iVar10) && (iVar7 != 0)) {
      puVar6 = param_4;
      do {
        puVar4 = (undefined2 *)*puVar6;
        puVar9 = (undefined1 *)
                 (*(int *)((int)puVar6 + (param_3 * 4 - (int)param_4) + *param_2) + -1);
        puVar3 = puVar4;
        do {
          puVar9 = puVar9 + 1;
          uVar1 = *puVar9;
          *(undefined1 *)(puVar3 + 1) = uVar1;
          puVar5 = (undefined2 *)((int)puVar3 + 3);
          *puVar3 = CONCAT11(uVar1,uVar1);
          puVar3 = puVar5;
        } while (puVar5 != (undefined2 *)((int)puVar4 + iVar7 * 3));
        bVar11 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        puVar6 = puVar6 + 1;
      } while (bVar11);
    }
  }
  return;
}


