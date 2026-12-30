// FUN_0c6888ec @ 0xc6888ec  (thumb)

uint * FUN_0c6888ec(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_1 + 8;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if (puRam20128f0c == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar3 = (uint *)0x20128f0c;
  uVar5 = uVar5 + 7 & 0xfffffff8;
  puVar1 = puRam20128f0c;
  while (uVar4 = *puVar1, uVar4 < uVar5) {
    puVar3 = puVar1 + 1;
    puVar1 = (uint *)puVar1[1];
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  if (7 < uVar4 - uVar5) {
    *(uint *)((int)puVar1 + uVar5 + 4) = puVar1[1];
    *(uint *)((int)puVar1 + uVar5) = uVar4 - uVar5;
    puVar2 = (uint *)*puVar3;
    *puVar2 = uVar5;
    *puVar3 = (int)puVar1 + uVar5;
    return puVar2 + 2;
  }
  *puVar1 = uVar4;
  *puVar3 = puVar1[1];
  return puVar1 + 2;
}


