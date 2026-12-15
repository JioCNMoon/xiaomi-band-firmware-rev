// FUN_0c785530 @ 0xc785530  (thumb)

undefined4 FUN_0c785530(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uRam2010f86c = 0;
  if (iRam2010f868 == 0) {
    return 2;
  }
  if (param_1 != (undefined4 *)0x0) {
    if (iRam2010f85c != 0) {
      puVar3 = (undefined4 *)(iRam2010f85c + iRam2010f860 * 0x28);
      puVar5 = puVar3;
      do {
        puVar4 = puVar5;
        puVar1 = param_1;
        uVar7 = puVar4[1];
        uVar6 = puVar4[2];
        uVar2 = puVar4[3];
        puVar5 = puVar4 + 4;
        *puVar1 = *puVar4;
        puVar1[1] = uVar7;
        puVar1[2] = uVar6;
        puVar1[3] = uVar2;
        param_1 = puVar1 + 4;
      } while (puVar5 != puVar3 + 8);
      uVar2 = puVar4[5];
      puVar1[4] = *puVar5;
      puVar1[5] = uVar2;
      iRam2010f860 = (iRam2010f860 + 1) % 10;
      iRam2010f868 = iRam2010f868 + -1;
      return 4;
    }
    return 0;
  }
  return 0;
}


