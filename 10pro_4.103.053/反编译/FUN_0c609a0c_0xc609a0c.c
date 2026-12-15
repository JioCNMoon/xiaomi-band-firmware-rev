// FUN_0c609a0c @ 0xc609a0c  (thumb)

uint FUN_0c609a0c(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  
  piVar1 = (int *)FUN_0c5fa648();
  if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5c54);
    return 0;
  }
  if (3 < param_1) {
    return 0;
  }
  piVar1 = (int *)FUN_0c5fa648();
  if ((*piVar1 != 0) && (piVar1 = (int *)FUN_0c5fa648(), *(int *)(*piVar1 + 4) != 0)) {
    piVar1 = (int *)FUN_0c5fa648();
    iVar2 = func_0x0c595db0(**(undefined4 **)(*piVar1 + 4));
    if (iVar2 != 0) goto LAB_0c609a4c;
  }
  iVar2 = 0x2cdc5cfc;
LAB_0c609a4c:
  uVar3 = 0;
  iVar2 = iVar2 + param_1 * 0x68;
  puVar4 = (ushort *)(iVar2 + 6);
  do {
    puVar4 = puVar4 + 1;
    if (uVar3 < *puVar4) {
      uVar3 = (uint)*puVar4;
    }
  } while (puVar4 != (ushort *)(iVar2 + 0x66));
  if (param_1 == 1) {
    if (uVar3 == 0) {
      return 100;
    }
    uVar3 = (uVar3 / 100) * 100 + 100;
    if (19999 < uVar3) {
      return 20000;
    }
    return uVar3;
  }
  if (param_1 == 3) {
    if (uVar3 == 0) {
      return 5;
    }
    uVar3 = (uVar3 / 5 + 1) * 5;
    if (0x1d < uVar3) {
      return 0x1e;
    }
    return uVar3;
  }
  if (param_1 != 0) {
    return 100;
  }
  if (uVar3 == 0) {
    return 0x14;
  }
  uVar3 = (uVar3 / 0x14 + 1) * 0x14;
  if (999 < uVar3) {
    return 1000;
  }
  return uVar3;
}


