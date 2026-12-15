// FUN_0ca55ca4 @ 0xca55ca4  (thumb)

uint * FUN_0ca55ca4(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (param_1[3] == 0) {
    param_2 = param_2 + 4;
  }
  uVar4 = *param_1;
  uVar7 = param_1[1];
  uVar5 = uVar4;
  if (*(uint *)(uVar4 + 8) < param_2) {
    uVar5 = param_1[9];
    if (uVar5 == 0) {
      uVar5 = 0;
      uVar6 = uVar7;
      while (uVar3 = uVar6, uVar6 = uVar3 + uVar5 >> 1, uVar5 < uVar3) {
        if (*(uint *)(uVar6 * 100 + uVar4 + 8) < param_2) {
          uVar5 = uVar6 + 1;
          uVar6 = uVar3;
        }
      }
      if (uVar7 == uVar5) {
        return (uint *)0x0;
      }
      uVar5 = uVar5 * 100 + uVar4;
    }
    else {
      uVar5 = (((uVar5 - 1) - *(uint *)(uVar4 + 8)) + param_2) / uVar5;
      if (uVar7 <= uVar5) {
        return (uint *)0x0;
      }
      uVar5 = uVar5 * 100 + uVar4;
    }
  }
  do {
    puVar1 = (uint *)FUN_0ca55190(uVar5,param_3,param_4);
    if (puVar1 != (uint *)0x0) {
      puVar2 = puVar1;
      if (param_1[3] == 0) {
        puVar2 = puVar1 + 1;
        *puVar1 = uVar5;
      }
      return puVar2;
    }
    uVar5 = uVar5 + 100;
  } while (uVar5 < uVar7 * 100 + uVar4);
  return (uint *)0x0;
}


