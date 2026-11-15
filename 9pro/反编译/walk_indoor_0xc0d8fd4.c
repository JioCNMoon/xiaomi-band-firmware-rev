// walk_indoor @ 0xc0d8fd4  (thumb)

void walk_indoor(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar5 = *(int *)(param_1 + 0x70);
  iVar3 = param_3 * 4 - (int)param_4;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar8 = *(int *)((int)param_4 + *param_2 + iVar3);
      iVar9 = *(int *)((int)param_4 + param_2[1] + iVar3);
      iVar7 = *(int *)((int)param_4 + param_2[2] + iVar3);
      puVar4 = param_4 + 1;
      puVar6 = (undefined1 *)*param_4;
      for (iVar2 = 0; param_4 = puVar4, iVar2 != iVar5; iVar2 = iVar2 + 1) {
        *puVar6 = *(undefined1 *)(iVar8 + iVar2);
        puVar6[1] = *(undefined1 *)(iVar9 + iVar2);
        puVar6[2] = *(undefined1 *)(iVar7 + iVar2);
        puVar6 = puVar6 + 3;
      }
    }
    break;
  case 7:
  case 0xc:
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar9 = *(int *)((int)param_4 + *param_2 + iVar3);
      iVar7 = *(int *)((int)param_4 + param_2[1] + iVar3);
      iVar8 = *(int *)((int)param_4 + param_2[2] + iVar3);
      puVar4 = param_4 + 1;
      puVar6 = (undefined1 *)*param_4;
      for (iVar2 = 0; param_4 = puVar4, iVar2 != iVar5; iVar2 = iVar2 + 1) {
        *puVar6 = *(undefined1 *)(iVar9 + iVar2);
        puVar6[1] = *(undefined1 *)(iVar7 + iVar2);
        uVar1 = *(undefined1 *)(iVar8 + iVar2);
        puVar6[3] = 0xff;
        puVar6[2] = uVar1;
        puVar6 = puVar6 + 4;
      }
    }
    break;
  case 8:
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar8 = *(int *)((int)param_4 + *param_2 + iVar3);
      iVar9 = *(int *)((int)param_4 + param_2[1] + iVar3);
      iVar7 = *(int *)((int)param_4 + param_2[2] + iVar3);
      puVar4 = param_4 + 1;
      puVar6 = (undefined1 *)*param_4;
      for (iVar2 = 0; param_4 = puVar4, iVar2 != iVar5; iVar2 = iVar2 + 1) {
        puVar6[2] = *(undefined1 *)(iVar8 + iVar2);
        puVar6[1] = *(undefined1 *)(iVar9 + iVar2);
        *puVar6 = *(undefined1 *)(iVar7 + iVar2);
        puVar6 = puVar6 + 3;
      }
    }
    break;
  case 9:
  case 0xd:
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar9 = *(int *)((int)param_4 + *param_2 + iVar3);
      iVar7 = *(int *)((int)param_4 + param_2[1] + iVar3);
      iVar8 = *(int *)((int)param_4 + param_2[2] + iVar3);
      puVar4 = param_4 + 1;
      puVar6 = (undefined1 *)*param_4;
      for (iVar2 = 0; param_4 = puVar4, iVar2 != iVar5; iVar2 = iVar2 + 1) {
        puVar6[2] = *(undefined1 *)(iVar9 + iVar2);
        puVar6[1] = *(undefined1 *)(iVar7 + iVar2);
        uVar1 = *(undefined1 *)(iVar8 + iVar2);
        puVar6[3] = 0xff;
        *puVar6 = uVar1;
        puVar6 = puVar6 + 4;
      }
    }
    break;
  case 10:
  case 0xe:
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar9 = *(int *)((int)param_4 + *param_2 + iVar3);
      iVar7 = *(int *)((int)param_4 + param_2[1] + iVar3);
      iVar8 = *(int *)((int)param_4 + param_2[2] + iVar3);
      puVar4 = param_4 + 1;
      puVar6 = (undefined1 *)*param_4;
      for (iVar2 = 0; param_4 = puVar4, iVar2 != iVar5; iVar2 = iVar2 + 1) {
        puVar6[3] = *(undefined1 *)(iVar9 + iVar2);
        puVar6[2] = *(undefined1 *)(iVar7 + iVar2);
        uVar1 = *(undefined1 *)(iVar8 + iVar2);
        *puVar6 = 0xff;
        puVar6[1] = uVar1;
        puVar6 = puVar6 + 4;
      }
    }
    break;
  case 0xb:
  case 0xf:
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar9 = *(int *)((int)param_4 + *param_2 + iVar3);
      iVar7 = *(int *)((int)param_4 + param_2[1] + iVar3);
      iVar8 = *(int *)((int)param_4 + param_2[2] + iVar3);
      puVar4 = param_4 + 1;
      puVar6 = (undefined1 *)*param_4;
      for (iVar2 = 0; param_4 = puVar4, iVar2 != iVar5; iVar2 = iVar2 + 1) {
        puVar6[1] = *(undefined1 *)(iVar9 + iVar2);
        puVar6[2] = *(undefined1 *)(iVar7 + iVar2);
        uVar1 = *(undefined1 *)(iVar8 + iVar2);
        *puVar6 = 0xff;
        puVar6[3] = uVar1;
        puVar6 = puVar6 + 4;
      }
    }
    break;
  default:
    while (param_5 = param_5 + -1, -1 < param_5) {
      iVar8 = *(int *)((int)param_4 + *param_2 + iVar3);
      iVar9 = *(int *)((int)param_4 + param_2[1] + iVar3);
      iVar7 = *(int *)((int)param_4 + param_2[2] + iVar3);
      puVar4 = param_4 + 1;
      puVar6 = (undefined1 *)*param_4;
      for (iVar2 = 0; param_4 = puVar4, iVar2 != iVar5; iVar2 = iVar2 + 1) {
        *puVar6 = *(undefined1 *)(iVar8 + iVar2);
        puVar6[1] = *(undefined1 *)(iVar9 + iVar2);
        puVar6[2] = *(undefined1 *)(iVar7 + iVar2);
        puVar6 = puVar6 + 3;
      }
    }
  }
  return;
}


