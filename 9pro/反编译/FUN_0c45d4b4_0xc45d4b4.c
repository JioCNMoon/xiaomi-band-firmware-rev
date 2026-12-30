// FUN_0c45d4b4 @ 0xc45d4b4  (thumb)

void FUN_0c45d4b4(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  uVar2 = param_3 & 3;
  puVar4 = param_1;
  while (uVar2 != 0) {
    if (uVar2 == 2) {
      uVar2 = (int)puVar4 - (int)param_1 & 1;
      if ((int)puVar4 - (int)param_1 < 0) {
        uVar2 = -uVar2;
      }
      puVar4[uVar2] = param_2[1];
      puVar1 = param_2 + 2;
      puVar5 = puVar4 + uVar2 + 2;
      puVar4[uVar2 + 1] = *param_2;
    }
    else if (uVar2 == 3) {
      uVar3 = (int)puVar4 - (int)param_1;
      uVar2 = uVar3 & 3;
      if ((int)uVar3 < 1) {
        uVar2 = -(-uVar3 & 3);
      }
      uVar2 = -uVar2 & 3;
      puVar4[uVar2] = param_2[3];
      puVar5 = puVar4 + uVar2 + 4;
      puVar4[uVar2 + 1] = param_2[2];
      puVar4[uVar2 + 2] = param_2[1];
      puVar1 = param_2 + 4;
      puVar4[uVar2 + 3] = *param_2;
    }
    else {
      puVar1 = param_2 + 1;
      puVar5 = puVar4 + 1;
      *puVar4 = *param_2;
    }
    param_3 = param_3 >> 2;
    param_2 = puVar1;
    puVar4 = puVar5;
    uVar2 = param_3 & 3;
  }
  return;
}


