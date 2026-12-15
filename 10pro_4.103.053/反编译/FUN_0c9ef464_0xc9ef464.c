// FUN_0c9ef464 @ 0xc9ef464  (thumb)

uint FUN_0c9ef464(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)(iVar4 + 4);
  uVar2 = *(uint *)(iVar3 + 0x84) & 0xffffff;
  if (param_2 != 0xffffffff) {
    uVar1 = *(uint *)(*(int *)(iVar4 + 4) + 8);
    if (uVar1 == 0x1000000) {
      if ((param_2 - uVar2 & 0x800000) == 0) {
        uVar2 = param_2;
      }
    }
    else {
      uVar5 = (uVar1 + param_2) - uVar2;
      if (uVar5 - uVar1 * (uVar5 / uVar1) < uVar1 >> 1) {
        uVar2 = param_2;
      }
    }
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 4) + 8);
  uVar2 = (*(uint *)(iVar3 + 0x44) & 0xffffff) - uVar2;
  if (uVar1 == 0x1000000) {
    uVar2 = uVar2 & 0xffffff;
  }
  else {
    uVar2 = uVar2 + uVar1;
    uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
  }
  if (*(uint *)(iVar3 + 4) <= uVar2) {
    uVar2 = *(uint *)(iVar3 + 4);
  }
  return uVar2;
}


