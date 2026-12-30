// FUN_0c4d5a50 @ 0xc4d5a50  (thumb)

undefined4 FUN_0c4d5a50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uRam20114aa0 = 0;
  if (iRam20114a9c == 0) {
    return 2;
  }
  if (param_1 != (undefined4 *)0x0) {
    if (iRam20114a90 != 0) {
      puVar3 = (undefined4 *)(iRam20114a90 + iRam20114a94 * 0x28);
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
      iRam20114a94 = (iRam20114a94 + 1) % 10;
      iRam20114a9c = iRam20114a9c + -1;
      return 4;
    }
    return 0;
  }
  return 0;
}


