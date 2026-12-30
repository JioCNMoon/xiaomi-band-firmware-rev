// FUN_0c089528 @ 0xc089528  (thumb)

undefined4 FUN_0c089528(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 8) - 1U & param_3) * 4);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    if (puVar1[1] == param_4 && *puVar1 == param_3) {
      return 1;
    }
    puVar1 = (uint *)puVar1[3];
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    if (puVar1[1] == param_4 && *puVar1 == param_3) {
      return 1;
    }
    puVar1 = (uint *)puVar1[3];
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    if (puVar1[1] == param_4 && *puVar1 == param_3) {
      return 1;
    }
    puVar1 = (uint *)puVar1[3];
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    if (puVar1[1] == param_4 && *puVar1 == param_3) break;
    puVar1 = (uint *)puVar1[3];
  }
  return 1;
}


