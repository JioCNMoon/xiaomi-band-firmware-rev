// FUN_0c31a41c @ 0xc31a41c  (thumb)

void FUN_0c31a41c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0c31a32e(param_1,param_3,param_3,5,param_3);
  *puVar1 = 10;
  puVar1[1] = (char)((uint)param_2 >> 0x18);
  puVar1[2] = (char)((uint)param_2 >> 0x10);
  puVar1[3] = (char)((uint)param_2 >> 8);
  puVar1[4] = (char)param_2;
  return;
}


