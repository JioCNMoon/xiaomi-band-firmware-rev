// FUN_0c06c634 @ 0xc06c634  (thumb)

uint * FUN_0c06c634(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  
  while( true ) {
    puVar1 = param_3;
    if (param_3 == param_4) {
      return puVar1;
    }
    uVar2 = *param_3;
    if (0x7f < uVar2) break;
    param_3 = param_3 + 1;
    if ((param_2 & *(uint *)(uVar2 * 4 + 0x2c5e6a20)) == 0) {
      return puVar1;
    }
  }
  return puVar1;
}


