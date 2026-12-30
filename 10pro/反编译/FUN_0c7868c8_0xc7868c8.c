// FUN_0c7868c8 @ 0xc7868c8  (thumb)

undefined4 FUN_0c7868c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)*param_3;
  if (*puVar3 != 0) {
    uVar2 = 0;
    do {
      iVar1 = FUN_0c70f8f0(param_1,param_2);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0c70fdd0(param_1,puVar3[1],*(undefined4 *)(puVar3[3] + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar3);
  }
  return 1;
}


