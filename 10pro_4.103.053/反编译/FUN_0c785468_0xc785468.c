// FUN_0c785468 @ 0xc785468  (thumb)

undefined4 FUN_0c785468(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  if (iRam2010f868 == 10) {
    return 1;
  }
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (iRam2010f85c == 0) {
    return 0;
  }
  if (cRam2010f86c == '\0') {
    cRam2010f86c = 1;
    puVar2 = param_1;
    puVar1 = (undefined4 *)(iRam2010f85c + 400);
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
  puVar1 = (undefined4 *)(iRam2010f85c + iRam2010f864 * 0x28);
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
  iRam2010f864 = (iRam2010f864 + 1) % 10;
  iRam2010f868 = iRam2010f868 + 1;
  return 3;
}


