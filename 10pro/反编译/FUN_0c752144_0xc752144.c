// FUN_0c752144 @ 0xc752144  (thumb)

void FUN_0c752144(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x14);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  if (param_1 != (undefined4 *)0x0) {
    puVar1[2] = puVar1;
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


