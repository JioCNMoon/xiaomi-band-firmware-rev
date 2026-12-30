// FUN_0c32afe8 @ 0xc32afe8  (thumb)

void FUN_0c32afe8(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_2 + -4);
  puVar3 = (uint *)(param_1 + -4);
  do {
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    puVar1 = puVar1 + 1;
    uVar4 = *puVar1;
    if (uVar4 < uVar2) {
      uVar2 = (uVar2 - uVar4) - param_3;
      param_3 = 0;
    }
    else if (uVar2 == uVar4) {
      uVar2 = -param_3;
    }
    else {
      uVar2 = (uVar2 - uVar4) - param_3;
      param_3 = 1;
    }
    *puVar3 = uVar2;
  } while (puVar3 != (uint *)(param_1 + 0x20));
  return;
}


