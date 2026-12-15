// FUN_0c8da05c @ 0xc8da05c  (thumb)

void FUN_0c8da05c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_1;
    *puVar1 = 0x20117cac;
    puVar1[1] = puRam20117cb0;
    puVar1[4] = param_2;
    *puRam20117cb0 = puVar1;
    puRam20117cb0 = puVar1;
  }
  return;
}


