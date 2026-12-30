// FUN_0c58f6e0 @ 0xc58f6e0  (thumb)

void FUN_0c58f6e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_1 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x18);
    puVar7 = puVar5;
    puVar1 = (undefined4 *)0x2011e790;
    do {
      puVar8 = puVar1;
      puVar6 = puVar7;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      puVar7 = puVar6 + 4;
      *puVar8 = *puVar6;
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      puVar8[3] = uVar4;
      puVar1 = puVar8 + 4;
    } while (puVar7 != puVar5 + 0xc);
    uVar2 = puVar6[5];
    puVar8[4] = *puVar7;
    puVar8[5] = uVar2;
    return;
  }
  FUN_0c130d20(3,0x2cbe208c,0x2cbe1d24,0x2cd3c13c);
  return;
}


