// FUN_0c9ed050 @ 0xc9ed050  (thumb)

undefined4 FUN_0c9ed050(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (undefined1 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    func_0x0cbbb510(param_2 + 1,0,0x77);
    *param_2 = 1;
    param_2[2] = *(byte *)((int)puVar1 + 7) & 1;
    *(undefined4 *)(param_2 + 8) = *puVar1;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(puVar1 + 1);
    return 0;
  }
  return 0xffffffea;
}


