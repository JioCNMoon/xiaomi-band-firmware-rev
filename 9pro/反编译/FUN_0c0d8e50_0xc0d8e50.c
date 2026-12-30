// FUN_0c0d8e50 @ 0xc0d8e50  (thumb)

void FUN_0c0d8e50(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  iVar5 = *(int *)(param_1 + 0x70);
  iVar3 = param_3 * 4 - (int)param_4;
  switch(*(undefined1 *)(param_1 + 0x29)) {
  case 6:
    while (param_5 = param_5 + -1, -1 < param_5) {
      puVar6 = *(undefined1 **)((int)param_4 + iVar3 + *param_2);
      puVar4 = param_4 + 1;
      puVar7 = puVar6 + iVar5;
      puVar2 = (undefined1 *)*param_4;
      for (; param_4 = puVar4, puVar7 != puVar6; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        puVar2[2] = uVar1;
        puVar2[1] = uVar1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 3;
      }
    }
    break;
  case 7:
  case 0xc:
    while (param_5 = param_5 + -1, -1 < param_5) {
      puVar6 = *(undefined1 **)((int)param_4 + iVar3 + *param_2);
      puVar4 = param_4 + 1;
      puVar7 = puVar6 + iVar5;
      puVar2 = (undefined1 *)*param_4;
      for (; param_4 = puVar4, puVar6 != puVar7; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        puVar2[3] = 0xff;
        puVar2[2] = uVar1;
        puVar2[1] = uVar1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 4;
      }
    }
    break;
  case 8:
    while (param_5 = param_5 + -1, -1 < param_5) {
      puVar6 = *(undefined1 **)((int)param_4 + iVar3 + *param_2);
      puVar4 = param_4 + 1;
      puVar7 = puVar6 + iVar5;
      puVar2 = (undefined1 *)*param_4;
      for (; param_4 = puVar4, puVar6 != puVar7; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        *puVar2 = uVar1;
        puVar2[1] = uVar1;
        puVar2[2] = uVar1;
        puVar2 = puVar2 + 3;
      }
    }
    break;
  case 9:
  case 0xd:
    while (param_5 = param_5 + -1, -1 < param_5) {
      puVar6 = *(undefined1 **)((int)param_4 + iVar3 + *param_2);
      puVar4 = param_4 + 1;
      puVar7 = puVar6 + iVar5;
      puVar2 = (undefined1 *)*param_4;
      for (; param_4 = puVar4, puVar6 != puVar7; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        puVar2[3] = 0xff;
        *puVar2 = uVar1;
        puVar2[1] = uVar1;
        puVar2[2] = uVar1;
        puVar2 = puVar2 + 4;
      }
    }
    break;
  case 10:
  case 0xe:
    while (param_5 = param_5 + -1, -1 < param_5) {
      puVar6 = *(undefined1 **)((int)param_4 + iVar3 + *param_2);
      puVar4 = param_4 + 1;
      puVar7 = puVar6 + iVar5;
      puVar2 = (undefined1 *)*param_4;
      for (; param_4 = puVar4, puVar6 != puVar7; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        *puVar2 = 0xff;
        puVar2[1] = uVar1;
        puVar2[2] = uVar1;
        puVar2[3] = uVar1;
        puVar2 = puVar2 + 4;
      }
    }
    break;
  case 0xb:
  case 0xf:
    while (param_5 = param_5 + -1, -1 < param_5) {
      puVar6 = *(undefined1 **)((int)param_4 + iVar3 + *param_2);
      puVar4 = param_4 + 1;
      puVar7 = puVar6 + iVar5;
      puVar2 = (undefined1 *)*param_4;
      for (; param_4 = puVar4, puVar6 != puVar7; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        *puVar2 = 0xff;
        puVar2[3] = uVar1;
        puVar2[2] = uVar1;
        puVar2[1] = uVar1;
        puVar2 = puVar2 + 4;
      }
    }
    break;
  default:
    while (param_5 = param_5 + -1, -1 < param_5) {
      puVar6 = *(undefined1 **)((int)param_4 + iVar3 + *param_2);
      puVar4 = param_4 + 1;
      puVar7 = puVar6 + iVar5;
      puVar2 = (undefined1 *)*param_4;
      for (; param_4 = puVar4, puVar6 != puVar7; puVar6 = puVar6 + 1) {
        uVar1 = *puVar6;
        puVar2[2] = uVar1;
        puVar2[1] = uVar1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 3;
      }
    }
  }
  return;
}


