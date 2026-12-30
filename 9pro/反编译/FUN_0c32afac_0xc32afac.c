// FUN_0c32afac @ 0xc32afac  (thumb)

void FUN_0c32afac(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar2 = (uint *)(param_1 + -4);
  puVar1 = (uint *)(param_2 + -4);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    uVar3 = *puVar2 + *puVar1;
    *puVar2 = uVar3;
    if (uVar3 < *puVar1) {
      uVar3 = uVar3 + uVar4;
      uVar4 = 1;
      *puVar2 = uVar3;
    }
    else if (uVar4 != 0) {
      *puVar2 = uVar3 + 1;
      uVar4 = (uint)(uVar3 + 1 == 0);
    }
  } while (puVar2 != (uint *)(param_1 + 0x20));
  return;
}


