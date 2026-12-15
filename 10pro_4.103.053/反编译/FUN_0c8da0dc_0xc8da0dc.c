// FUN_0c8da0dc @ 0xc8da0dc  (thumb)

void FUN_0c8da0dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ps_record_2(1,0xc,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_1;
    *puVar1 = 0x20117cb4;
    puVar1[1] = puRam20117cb8;
    *puRam20117cb8 = puVar1;
    puRam20117cb8 = puVar1;
  }
  return;
}


