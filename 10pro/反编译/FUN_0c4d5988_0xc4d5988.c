// FUN_0c4d5988 @ 0xc4d5988  (thumb)

undefined4 FUN_0c4d5988(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  if (iRam20114a9c == 10) {
    return 1;
  }
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (iRam20114a90 == 0) {
    return 0;
  }
  if (cRam20114aa0 == '\0') {
    cRam20114aa0 = 1;
    puVar2 = param_1;
    puVar1 = (undefined4 *)(iRam20114a90 + 400);
    do {
      puVar6 = puVar1;
      puVar3 = puVar2;
      uVar7 = puVar3[1];
      uVar4 = puVar3[2];
      uVar5 = puVar3[3];
      puVar2 = puVar3 + 4;
      *puVar6 = *puVar3;
      puVar6[1] = uVar7;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar1 = puVar6 + 4;
    } while (puVar2 != param_1 + 8);
    uVar4 = puVar3[5];
    puVar6[4] = *puVar2;
    puVar6[5] = uVar4;
    return 4;
  }
  puVar2 = param_1;
  puVar1 = (undefined4 *)(iRam20114a90 + iRam20114a98 * 0x28);
  do {
    puVar6 = puVar1;
    puVar3 = puVar2;
    uVar7 = puVar3[1];
    uVar5 = puVar3[2];
    uVar4 = puVar3[3];
    puVar2 = puVar3 + 4;
    *puVar6 = *puVar3;
    puVar6[1] = uVar7;
    puVar6[2] = uVar5;
    puVar6[3] = uVar4;
    puVar1 = puVar6 + 4;
  } while (puVar2 != param_1 + 8);
  uVar4 = puVar3[5];
  puVar6[4] = *puVar2;
  puVar6[5] = uVar4;
  iRam20114a98 = (iRam20114a98 + 1) % 10;
  iRam20114a9c = iRam20114a9c + 1;
  return 3;
}


