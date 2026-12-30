// FUN_0c0bf1bc @ 0xc0bf1bc  (thumb)

int FUN_0c0bf1bc(int param_1,uint param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int aiStack_2c [2];
  
  uVar11 = 0xffffffff;
  bVar13 = false;
  uVar12 = 0xffffffff;
  uVar5 = 0xffffffff;
  uVar9 = *(undefined4 *)(param_1 + 100);
  puVar2 = *(undefined2 **)(param_1 + 0x164);
  aiStack_2c[0] = 0;
  uVar6 = 0xffffffff;
  puVar1 = puVar2;
  for (uVar4 = 0; (uVar4 & 0xffff) < (uint)*(ushort *)(param_1 + 0x154); uVar4 = uVar4 + 1) {
    uVar10 = uVar6;
    if (((ushort)puVar1[3] == param_2) && (puVar1[4] != 0)) {
      switch(*puVar1) {
      case 0:
      case 2:
        uVar11 = uVar4;
        break;
      case 1:
        uVar10 = uVar4;
        if ((puVar1[2] != 0) && (uVar10 = uVar6, puVar1[1] == 0)) {
          uVar5 = uVar4;
        }
        break;
      case 3:
        if (((uVar12 == 0xffffffff) || ((puVar1[2] & 0x3ff) == 9)) &&
           (((ushort)puVar1[1] < 2 || (puVar1[1] == 10)))) {
          bVar13 = (puVar1[2] & 0x3ff) == 9;
          uVar12 = uVar4;
        }
      }
    }
    uVar6 = uVar10;
    puVar1 = puVar1 + 10;
  }
  if (uVar6 == 0xffffffff) {
    uVar6 = uVar5;
    if (uVar12 == 0xffffffff) {
      if (uVar5 != 0xffffffff) goto LAB_0c0bf2a6;
      if (uVar11 != 0xffffffff) {
        pcVar8 = (code *)&UNK_0c13e9cf;
        goto LAB_0c0bf2ae;
      }
    }
    else {
      if (uVar5 != 0xffffffff) goto LAB_0c0bf208;
LAB_0c0bf20c:
      puVar2 = puVar2 + uVar12 * 10;
      if (((ushort)puVar2[1] < 2) || (puVar2[1] == 10)) {
        pcVar8 = (code *)&UNK_0c13e9cf;
        goto LAB_0c0bf2c4;
      }
    }
LAB_0c0bf21c:
    uVar9 = 0;
  }
  else {
    if (uVar12 != 0xffffffff) {
LAB_0c0bf208:
      if (bVar13) goto LAB_0c0bf20c;
    }
LAB_0c0bf2a6:
    pcVar8 = (code *)&UNK_0c13ea27;
    uVar11 = uVar6;
LAB_0c0bf2ae:
    puVar2 = puVar2 + uVar11 * 10;
    if (puVar2 == (undefined2 *)0x0) {
      uVar9 = 0;
      goto LAB_0c0bf31a;
    }
LAB_0c0bf2c4:
    if (*(int *)(puVar2 + 8) == 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x170);
      uVar3 = FUN_0c0b6396(uVar9,1,0,puVar2[4],0,aiStack_2c);
      *(undefined4 *)(puVar2 + 8) = uVar3;
      if (((aiStack_2c[0] != 0) ||
          (aiStack_2c[0] = FUN_0c0b61a8(uVar7,*(undefined4 *)(puVar2 + 6)), aiStack_2c[0] != 0)) ||
         (aiStack_2c[0] = FUN_0c0b6224(uVar7,*(undefined4 *)(puVar2 + 8),puVar2[4]),
         aiStack_2c[0] != 0)) {
        FUN_0c0b66ba(uVar9,*(undefined4 *)(puVar2 + 8));
        *(undefined4 *)(puVar2 + 8) = 0;
        puVar2[4] = 0;
        goto LAB_0c0bf21c;
      }
    }
    uVar9 = (*pcVar8)(puVar2,uVar9);
  }
LAB_0c0bf31a:
  *param_3 = uVar9;
  return aiStack_2c[0];
}


