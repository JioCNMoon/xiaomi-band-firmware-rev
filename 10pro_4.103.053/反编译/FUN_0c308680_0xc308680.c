// FUN_0c308680 @ 0xc308680  (thumb)

void FUN_0c308680(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  bool bVar10;
  
  iVar3 = *(int *)(param_1 + 0x70);
  iVar9 = param_5 + -1;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    if ((-1 < iVar9) && (iVar3 != 0)) {
      iVar7 = param_3 * 4 - (int)param_4;
      do {
        iVar4 = *(int *)((int)param_4 + *param_2 + iVar7);
        puVar5 = (undefined1 *)(iVar4 + -1);
        puVar6 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar7) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar7) + -1);
        puVar2 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar5;
          puVar6 = puVar6 + 1;
          puVar2[1] = *puVar6;
          puVar8 = puVar8 + 1;
          puVar2[2] = *puVar8;
          puVar2 = puVar2 + 3;
        } while ((undefined1 *)(iVar4 + iVar3 + -1) != puVar5);
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        param_4 = param_4 + 1;
      } while (bVar10);
      return;
    }
    break;
  case 7:
  case 0xc:
    if ((-1 < iVar9) && (iVar3 != 0)) {
      iVar7 = param_3 * 4 - (int)param_4;
      do {
        iVar4 = *(int *)((int)param_4 + *param_2 + iVar7);
        puVar5 = (undefined1 *)(iVar4 + -1);
        puVar6 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar7) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar7) + -1);
        puVar2 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar5;
          puVar6 = puVar6 + 1;
          puVar2[1] = *puVar6;
          puVar8 = puVar8 + 1;
          uVar1 = *puVar8;
          puVar2[3] = 0xff;
          puVar2[2] = uVar1;
          puVar2 = puVar2 + 4;
        } while ((undefined1 *)(iVar4 + iVar3 + -1) != puVar5);
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        param_4 = param_4 + 1;
      } while (bVar10);
      return;
    }
    break;
  case 8:
    if ((-1 < iVar9) && (iVar3 != 0)) {
      iVar7 = param_3 * 4 - (int)param_4;
      do {
        iVar4 = *(int *)((int)param_4 + *param_2 + iVar7);
        puVar5 = (undefined1 *)(iVar4 + -1);
        puVar6 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar7) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar7) + -1);
        puVar2 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          puVar2[2] = *puVar5;
          puVar6 = puVar6 + 1;
          puVar2[1] = *puVar6;
          puVar8 = puVar8 + 1;
          *puVar2 = *puVar8;
          puVar2 = puVar2 + 3;
        } while ((undefined1 *)(iVar4 + iVar3 + -1) != puVar5);
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        param_4 = param_4 + 1;
      } while (bVar10);
      return;
    }
    break;
  case 9:
  case 0xd:
    if ((-1 < iVar9) && (iVar3 != 0)) {
      iVar7 = param_3 * 4 - (int)param_4;
      do {
        iVar4 = *(int *)((int)param_4 + *param_2 + iVar7);
        puVar5 = (undefined1 *)(iVar4 + -1);
        puVar6 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar7) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar7) + -1);
        puVar2 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          puVar2[2] = *puVar5;
          puVar6 = puVar6 + 1;
          puVar2[1] = *puVar6;
          puVar8 = puVar8 + 1;
          uVar1 = *puVar8;
          puVar2[3] = 0xff;
          *puVar2 = uVar1;
          puVar2 = puVar2 + 4;
        } while ((undefined1 *)(iVar4 + iVar3 + -1) != puVar5);
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        param_4 = param_4 + 1;
      } while (bVar10);
      return;
    }
    break;
  case 10:
  case 0xe:
    if ((-1 < iVar9) && (iVar3 != 0)) {
      iVar7 = param_3 * 4 - (int)param_4;
      do {
        iVar4 = *(int *)((int)param_4 + *param_2 + iVar7);
        puVar5 = (undefined1 *)(iVar4 + -1);
        puVar6 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar7) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar7) + -1);
        puVar2 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          puVar2[3] = *puVar5;
          puVar6 = puVar6 + 1;
          puVar2[2] = *puVar6;
          puVar8 = puVar8 + 1;
          uVar1 = *puVar8;
          *puVar2 = 0xff;
          puVar2[1] = uVar1;
          puVar2 = puVar2 + 4;
        } while ((undefined1 *)(iVar4 + iVar3 + -1) != puVar5);
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        param_4 = param_4 + 1;
      } while (bVar10);
      return;
    }
    break;
  case 0xb:
  case 0xf:
    if ((0 < param_5) && (iVar3 != 0)) {
      iVar7 = param_3 * 4 - (int)param_4;
      do {
        iVar4 = *(int *)((int)param_4 + *param_2 + iVar7);
        puVar5 = (undefined1 *)(iVar4 + -1);
        puVar6 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar7) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar7) + -1);
        puVar2 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          puVar2[1] = *puVar5;
          puVar6 = puVar6 + 1;
          puVar2[2] = *puVar6;
          puVar8 = puVar8 + 1;
          uVar1 = *puVar8;
          *puVar2 = 0xff;
          puVar2[3] = uVar1;
          puVar2 = puVar2 + 4;
        } while (puVar5 != (undefined1 *)(iVar4 + iVar3 + -1));
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        param_4 = param_4 + 1;
      } while (bVar10);
    }
    break;
  default:
    if ((-1 < iVar9) && (iVar3 != 0)) {
      iVar7 = param_3 * 4 - (int)param_4;
      do {
        iVar4 = *(int *)((int)param_4 + *param_2 + iVar7);
        puVar6 = (undefined1 *)(*(int *)((int)param_4 + param_2[1] + iVar7) + -1);
        puVar8 = (undefined1 *)(*(int *)((int)param_4 + param_2[2] + iVar7) + -1);
        puVar5 = (undefined1 *)(iVar4 + -1);
        puVar2 = (undefined1 *)*param_4;
        do {
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar5;
          puVar6 = puVar6 + 1;
          puVar2[1] = *puVar6;
          puVar8 = puVar8 + 1;
          puVar2[2] = *puVar8;
          puVar2 = puVar2 + 3;
        } while ((undefined1 *)(iVar4 + iVar3 + -1) != puVar5);
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        param_4 = param_4 + 1;
      } while (bVar10);
    }
  }
  return;
}


