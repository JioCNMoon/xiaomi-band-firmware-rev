// FUN_0c1371c4 @ 0xc1371c4  (thumb)

int FUN_0c1371c4(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar6 = param_1[9];
  uVar7 = param_1[1];
  if (uVar6 == 0) {
    uVar6 = 0;
    uVar2 = uVar7;
    while (uVar4 = uVar2, uVar2 = uVar4 + uVar6 >> 1, uVar6 < uVar4) {
      if (*(uint *)(*param_1 + uVar2 * 0x5c) <= param_2) {
        uVar6 = uVar2 + 1;
        uVar2 = uVar4;
      }
    }
    if (uVar7 == uVar6) {
      return 0;
    }
    puVar3 = (uint *)*param_1;
    puVar5 = puVar3 + uVar6 * 0x17;
  }
  else {
    puVar3 = (uint *)*param_1;
    puVar5 = puVar3;
    if (param_2 <= *puVar3) goto LAB_0c137206;
    uVar6 = (((param_2 - 1) + uVar6) - *puVar3) / uVar6;
    if (uVar7 <= uVar6) {
      return 0;
    }
    puVar5 = puVar3 + uVar6 * 0x17;
  }
  if (puVar5 == (uint *)0x0) {
    return 0;
  }
LAB_0c137206:
  do {
    iVar1 = FUN_0c1369f4(puVar5);
    puVar5 = puVar5 + 0x17;
    if (iVar1 != 0) {
      return iVar1;
    }
  } while (puVar5 < puVar3 + uVar7 * 0x17);
  return 0;
}


