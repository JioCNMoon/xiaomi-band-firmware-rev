// FUN_0c2cb048 @ 0xc2cb048  (thumb)

void FUN_0c2cb048(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  puVar8 = param_2 + *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 10) == '\x02') {
    cVar2 = *(char *)(param_1 + 9);
    if (cVar2 == '\b') {
      puVar6 = param_2 + 1;
      puVar7 = param_2;
      if (param_3 == 0) {
        puVar6 = param_2 + 2;
        puVar7 = param_2 + 1;
      }
      puVar4 = (undefined1 *)(uint)(param_3 == 0);
      if (puVar6 < puVar8) {
        puVar4 = puVar7 + -1;
        puVar3 = puVar6;
        do {
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 2;
        } while (puVar4 != puVar7 + ((uint)(puVar8 + (-1 - (int)puVar6)) >> 1));
        puVar4 = puVar7 + ((((uint)(puVar8 + (-1 - (int)puVar6)) >> 1) + 1) - (int)param_2);
      }
    }
    else {
      if (cVar2 != '\x10') {
        return;
      }
      if (param_3 == 0) {
        puVar4 = (undefined1 *)0x2;
        puVar6 = param_2 + 4;
        puVar7 = param_2 + 2;
      }
      else {
        puVar4 = (undefined1 *)0x0;
        puVar6 = param_2 + 2;
        puVar7 = param_2;
      }
      if (puVar6 < puVar8) {
        puVar3 = puVar7 + 2;
        puVar4 = puVar6;
        do {
          puVar5 = puVar3 + 2;
          puVar3[-2] = *puVar4;
          puVar3[-1] = puVar4[1];
          puVar3 = puVar5;
          puVar4 = puVar4 + 4;
        } while (puVar5 != puVar7 + ((uint)(puVar8 + (-1 - (int)puVar6)) >> 2) * 2 + 4);
        puVar4 = puVar7 + ((((uint)(puVar8 + (-1 - (int)puVar6)) >> 2) + 1) * 2 - (int)param_2);
      }
    }
    *(char *)(param_1 + 0xb) = cVar2;
    *(undefined1 *)(param_1 + 10) = 1;
    if (*(char *)(param_1 + 8) == '\x04') {
      *(undefined1 *)(param_1 + 8) = 0;
    }
    *(undefined1 **)(param_1 + 4) = puVar4;
    return;
  }
  if (*(char *)(param_1 + 10) == '\x04') {
    if (*(char *)(param_1 + 9) == '\b') {
      if (param_3 == 0) {
        puVar4 = (undefined1 *)0x3;
        puVar7 = param_2 + 4;
        puVar6 = param_2 + 3;
      }
      else {
        puVar4 = (undefined1 *)0x0;
        puVar7 = param_2 + 1;
        puVar6 = param_2;
      }
      if (puVar7 < puVar8) {
        puVar4 = puVar6 + 3;
        puVar3 = puVar7;
        do {
          puVar5 = puVar4 + 3;
          puVar4[-3] = *puVar3;
          puVar4[-2] = puVar3[1];
          puVar4[-1] = puVar3[2];
          puVar4 = puVar5;
          puVar3 = puVar3 + 4;
        } while (puVar5 != puVar6 + ((uint)(puVar8 + (-1 - (int)puVar7)) >> 2) * 3 + 6);
        puVar4 = puVar6 + ((((uint)(puVar8 + (-1 - (int)puVar7)) >> 2) + 1) * 3 - (int)param_2);
      }
      uVar1 = 0x18;
    }
    else {
      if (*(char *)(param_1 + 9) != '\x10') {
        return;
      }
      if (param_3 == 0) {
        puVar4 = (undefined1 *)0x6;
        puVar7 = param_2 + 8;
        puVar6 = param_2 + 6;
      }
      else {
        puVar4 = (undefined1 *)0x0;
        puVar7 = param_2 + 2;
        puVar6 = param_2;
      }
      if (puVar7 < puVar8) {
        puVar4 = puVar6 + 6;
        puVar3 = puVar7;
        do {
          puVar5 = puVar4 + 6;
          puVar4[-6] = *puVar3;
          puVar4[-5] = puVar3[1];
          puVar4[-4] = puVar3[2];
          puVar4[-3] = puVar3[3];
          puVar4[-2] = puVar3[4];
          puVar4[-1] = puVar3[5];
          puVar4 = puVar5;
          puVar3 = puVar3 + 8;
        } while (puVar5 != puVar6 + ((uint)(puVar8 + (-1 - (int)puVar7)) >> 3) * 6 + 0xc);
        puVar4 = puVar6 + ((((uint)(puVar8 + (-1 - (int)puVar7)) >> 3) + 1) * 6 - (int)param_2);
      }
      uVar1 = 0x30;
    }
    cVar2 = *(char *)(param_1 + 8);
    bVar9 = cVar2 == '\x06';
    if (bVar9) {
      cVar2 = '\x02';
    }
    *(undefined1 *)(param_1 + 0xb) = uVar1;
    *(undefined1 *)(param_1 + 10) = 3;
    if (bVar9) {
      *(char *)(param_1 + 8) = cVar2;
    }
    *(undefined1 **)(param_1 + 4) = puVar4;
  }
  return;
}


