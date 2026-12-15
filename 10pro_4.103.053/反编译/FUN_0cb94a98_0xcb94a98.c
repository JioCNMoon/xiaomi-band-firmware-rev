// FUN_0cb94a98 @ 0xcb94a98  (thumb)

void FUN_0cb94a98(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0cb5fdb4(0x18);
  *(undefined1 *)((int)puVar1 + 9) = param_2;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)((int)param_1 + 6);
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  *puVar1 = *param_1;
  *(undefined1 *)((int)puVar1 + 0xb) = *(undefined1 *)((int)param_1 + 7);
  return;
}


