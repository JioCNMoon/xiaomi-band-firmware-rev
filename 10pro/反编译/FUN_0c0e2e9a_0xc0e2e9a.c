// FUN_0c0e2e9a @ 0xc0e2e9a  (thumb)

undefined4 FUN_0c0e2e9a(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  func_0x0c4c8980(param_2 + 1,0,0x77);
  *param_2 = 1;
  param_2[2] = *(byte *)((int)puVar1 + 7) & 1;
  *(undefined4 *)(param_2 + 8) = *puVar1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(puVar1 + 1);
  return 0;
}


