// FUN_0c56a7d6 @ 0xc56a7d6  (thumb)

void FUN_0c56a7d6(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puStack_1c;
  uint *puStack_18;
  int iStack_14;
  
  puStack_1c = (uint *)0x0;
  puStack_18 = (uint *)0x0;
  iStack_14 = 0;
  FUN_0c56a5b8(param_1 + 0x130,&puStack_1c);
  FUN_0c56a5b8(param_1 + 0x204,&puStack_1c);
  FUN_0c56a5b8(param_1 + 0x2a4,&puStack_1c);
  puVar1 = puStack_1c;
  puVar2 = puStack_18;
  if (puStack_1c == (uint *)0x0) {
    return;
  }
  while (puVar3 = puVar2, puVar1 != puVar2) {
    while (puVar2 = puVar3 + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar3[-1],*puVar2 & 0xfffffffe);
      puVar3 = puVar2;
      if (puVar1 == puVar2) goto LAB_0c56a826;
    }
  }
LAB_0c56a826:
  FUN_0c9c1e9c(puVar1,iStack_14 - (int)puVar1);
  return;
}


