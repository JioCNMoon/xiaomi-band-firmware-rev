// FUN_0c31a3f8 @ 0xc31a3f8  (thumb)

void FUN_0c31a3f8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)*param_1;
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      return;
    }
    if (*puVar1 == param_2) break;
    puVar1 = *(ushort **)(puVar1 + -2);
  }
  FUN_0c30ea04(param_1,puVar1,param_3,(uint)*puVar1,param_4);
  FUN_0c070790(puVar1 + -2);
  return;
}


