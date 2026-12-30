// FUN_0c484a36 @ 0xc484a36  (thumb)

undefined4 FUN_0c484a36(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  while ((uVar3 != 0 && (*(int *)(*(int *)(param_1 + 8) + uVar3 * 4 + -4) == 0))) {
    uVar3 = uVar3 - 1;
  }
  uVar1 = *(uint *)(param_2 + 4);
  while( true ) {
    if (uVar1 == 0) {
      if (uVar3 != 0) {
        return 1;
      }
      return 0;
    }
    if (*(int *)(*(int *)(param_2 + 8) + uVar1 * 4 + -4) != 0) break;
    uVar1 = uVar1 - 1;
  }
  if (uVar3 == 0) {
    return 0xffffffff;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      return 0xffffffff;
    }
    while( true ) {
      uVar3 = uVar3 - 1;
      uVar1 = *(uint *)(*(int *)(param_1 + 8) + uVar3 * 4);
      uVar2 = *(uint *)(*(int *)(param_2 + 8) + uVar3 * 4);
      if (uVar2 < uVar1) break;
      if (uVar1 < uVar2) {
        return 0xffffffff;
      }
      if (uVar3 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


