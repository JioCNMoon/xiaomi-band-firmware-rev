// FUN_0c32afe6 @ 0xc32afe6  (thumb)

void FUN_0c32afe6(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  iVar2 = 0;
  puVar1 = (uint *)(param_2 + -4);
  puVar4 = (uint *)(param_1 + -4);
  do {
    puVar4 = puVar4 + 1;
    uVar3 = *puVar4;
    puVar1 = puVar1 + 1;
    uVar5 = *puVar1;
    if (uVar5 < uVar3) {
      uVar3 = (uVar3 - uVar5) - iVar2;
      iVar2 = 0;
    }
    else if (uVar3 == uVar5) {
      uVar3 = -iVar2;
    }
    else {
      uVar3 = (uVar3 - uVar5) - iVar2;
      iVar2 = 1;
    }
    *puVar4 = uVar3;
  } while (puVar4 != (uint *)(param_1 + 0x20));
  return;
}


