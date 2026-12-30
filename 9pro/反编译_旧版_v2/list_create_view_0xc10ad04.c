// list_create_view @ 0xc10ad04  (thumb)

void list_create_view(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x2c64c970;
  while( true ) {
    if (puVar1[1] == 0) break;
    func_0x0c44ea10(param_1,*puVar1);
    FUN_0c0ffd16(param_1,0xfffffffe);
    puVar1 = puVar1 + 2;
  }
  return;
}


