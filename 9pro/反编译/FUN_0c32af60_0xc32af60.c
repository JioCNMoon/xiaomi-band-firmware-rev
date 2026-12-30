// FUN_0c32af60 @ 0xc32af60  (thumb)

undefined4 FUN_0c32af60(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar2 = param_1 + 9;
  puVar1 = (uint *)(param_2 + 0x24);
  while( true ) {
    puVar2 = puVar2 + -1;
    puVar1 = puVar1 + -1;
    if (*puVar1 < *puVar2) {
      return 1;
    }
    if (*puVar2 < *puVar1) break;
    if (puVar2 == param_1) {
      return 0;
    }
  }
  return 0xffffffff;
}


