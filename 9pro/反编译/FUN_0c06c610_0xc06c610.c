// FUN_0c06c610 @ 0xc06c610  (thumb)

uint * FUN_0c06c610(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  do {
    puVar1 = param_3;
    if (param_3 == param_4) {
      return puVar1;
    }
    puVar2 = param_3 + 1;
    uVar3 = *param_3;
    param_3 = puVar2;
  } while ((0x7f < uVar3) || ((param_2 & *(uint *)(uVar3 * 4 + 0x2c5e6a20)) == 0));
  return puVar1;
}


