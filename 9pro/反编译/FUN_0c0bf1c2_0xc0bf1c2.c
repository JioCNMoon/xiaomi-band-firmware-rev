// FUN_0c0bf1c2 @ 0xc0bf1c2  (thumb)

uint FUN_0c0bf1c2(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  uint in_r12;
  uint uVar11;
  uint uVar12;
  uint auStack_2c [2];
  
  uVar9 = *(undefined4 *)(param_1 + 100);
  puVar2 = *(undefined2 **)(param_1 + 0x164);
  uVar7 = param_4;
  uVar5 = in_r12;
  uVar11 = in_r12;
  uVar12 = in_r12;
  puVar1 = puVar2;
  for (uVar4 = param_4; (uVar4 & 0xffff) < (uint)*(ushort *)(param_1 + 0x154); uVar4 = uVar4 + 1) {
    uVar10 = uVar5;
    if (((ushort)puVar1[3] == param_2) && (puVar1[4] != 0)) {
      switch(*puVar1) {
      case 0:
      case 2:
        uVar11 = uVar4;
        break;
      case 1:
        uVar10 = uVar4;
        if ((puVar1[2] != 0) && (uVar10 = uVar5, puVar1[1] == 0)) {
          in_r12 = uVar4;
        }
        break;
      case 3:
        if (((uVar12 == 0xffffffff) || ((puVar1[2] & 0x3ff) == 9)) &&
           (((ushort)puVar1[1] < 2 || (puVar1[1] == 10)))) {
          uVar7 = (uint)((puVar1[2] & 0x3ff) == 9);
          uVar12 = uVar4;
        }
      }
    }
    uVar5 = uVar10;
    puVar1 = puVar1 + 10;
  }
  auStack_2c[0] = param_4;
  if (uVar5 == 0xffffffff) {
    uVar5 = in_r12;
    if (uVar12 == 0xffffffff) {
      if (in_r12 != 0xffffffff) goto LAB_0c0bf2a6;
      if (uVar11 != 0xffffffff) {
        pcVar8 = (code *)&UNK_0c13e9cf;
        goto LAB_0c0bf2ae;
      }
    }
    else {
      if (in_r12 != 0xffffffff) goto LAB_0c0bf208;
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
      if (uVar7 != 0) goto LAB_0c0bf20c;
    }
LAB_0c0bf2a6:
    pcVar8 = (code *)&UNK_0c13ea27;
    uVar11 = uVar5;
LAB_0c0bf2ae:
    puVar2 = puVar2 + uVar11 * 10;
    if (puVar2 == (undefined2 *)0x0) {
      uVar9 = 0;
      goto LAB_0c0bf31a;
    }
LAB_0c0bf2c4:
    if (*(int *)(puVar2 + 8) == 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x170);
      uVar3 = FUN_0c0b6396(uVar9,1,0,puVar2[4],0,auStack_2c);
      *(undefined4 *)(puVar2 + 8) = uVar3;
      if (((auStack_2c[0] != 0) ||
          (auStack_2c[0] = FUN_0c0b61a8(uVar6,*(undefined4 *)(puVar2 + 6)), auStack_2c[0] != 0)) ||
         (auStack_2c[0] = FUN_0c0b6224(uVar6,*(undefined4 *)(puVar2 + 8),puVar2[4]),
         auStack_2c[0] != 0)) {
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
  return auStack_2c[0];
}


