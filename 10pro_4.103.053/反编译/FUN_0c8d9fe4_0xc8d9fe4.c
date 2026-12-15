// FUN_0c8d9fe4 @ 0xc8d9fe4  (thumb)

void FUN_0c8d9fe4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x18,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_1;
    *puVar1 = 0x20117cac;
    puVar1[1] = puRam20117cb0;
    *puRam20117cb0 = puVar1;
    puRam20117cb0 = puVar1;
  }
  return;
}


