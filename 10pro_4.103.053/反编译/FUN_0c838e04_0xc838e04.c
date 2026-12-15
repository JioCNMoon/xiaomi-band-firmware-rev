// FUN_0c838e04 @ 0xc838e04  (thumb)

void FUN_0c838e04(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uStack_20;
  
  piVar1 = piRam20115d48;
  if (piRam20115d48 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdedc1c);
    return;
  }
  *(undefined2 *)(piRam20115d48 + 2) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)(piVar1 + 3) = *(undefined2 *)(param_1 + 0x1c);
  *(undefined2 *)((int)piVar1 + 0xe) = *(undefined2 *)(param_1 + 0x24);
  *(undefined2 *)(piVar1 + 4) = *(undefined2 *)(param_1 + 0x2c);
  uVar3 = FUN_0ca4803c(*(undefined4 *)(param_1 + 0x28));
  *(undefined2 *)((int)piVar1 + 0x12) = uVar3;
  *(undefined2 *)(piVar1 + 5) = *(undefined2 *)(param_1 + 0x34);
  uVar8 = (uint)*(short *)(param_1 + 0x3c);
  *(short *)((int)piVar1 + 0x16) = *(short *)(param_1 + 0x3c);
  if (uVar8 < 0x33) {
    uVar3 = 0;
  }
  else if (uVar8 - 0x33 < 0x32) {
    uVar3 = 1;
  }
  else if (uVar8 - 0x65 < 100) {
    uVar3 = 2;
  }
  else if (uVar8 - 0xc9 < 100) {
    uVar3 = 3;
  }
  else {
    uVar8 = uVar8 - 0x12d;
    uVar10 = uVar8;
    if (99 < uVar8) {
      uVar10 = 5;
    }
    uVar3 = (undefined2)uVar10;
    if (uVar8 < 100) {
      uVar3 = 4;
    }
  }
  *(undefined2 *)(piVar1 + 6) = uVar3;
  if (*(char *)(param_1 + 0x48) != '\0') {
    piVar1[7] = *(int *)(param_1 + 0x4c);
  }
  if (*(short *)(param_1 + 0x40) != 0) {
    FUN_0c83d578(piVar1 + 8,**(undefined4 **)(param_1 + 0x44),0x10);
    FUN_0c83d578(piVar1 + 0x10,*(undefined4 *)(*(int *)(param_1 + 0x44) + 4),0x10);
  }
  FUN_0c838aa0();
  uStack_20 = FUN_0ca4fa14(0);
  puVar4 = (undefined4 *)FUN_0ca52f6c(&uStack_20);
  piVar1 = piRam20115d48;
  if ((undefined4 *)*piRam20115d48 != (undefined4 *)0x0) {
    puVar6 = puVar4;
    puVar2 = (undefined4 *)*piRam20115d48;
    do {
      puVar9 = puVar2;
      puVar5 = puVar6;
      uVar12 = puVar5[1];
      uVar11 = puVar5[2];
      uVar7 = puVar5[3];
      puVar6 = puVar5 + 4;
      *puVar9 = *puVar5;
      puVar9[1] = uVar12;
      puVar9[2] = uVar11;
      puVar9[3] = uVar7;
      puVar2 = puVar9 + 4;
    } while (puVar6 != puVar4 + 8);
    uVar7 = puVar5[6];
    uVar11 = puVar5[5];
    puVar9[4] = *puVar6;
    puVar9[5] = uVar11;
    puVar9[6] = uVar7;
    if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdedc04);
    }
    else {
      FUN_0c8380f8(0x2ccb3420,*piVar1,0x2c);
    }
  }
  return;
}


