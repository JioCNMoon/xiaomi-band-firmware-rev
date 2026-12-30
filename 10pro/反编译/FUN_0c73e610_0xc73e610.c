// FUN_0c73e610 @ 0xc73e610  (thumb)

void FUN_0c73e610(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x14);
  puVar1[2] = param_1;
  puVar1[3] = param_2;
  puVar1[4] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 4) = param_3;
  return;
}


