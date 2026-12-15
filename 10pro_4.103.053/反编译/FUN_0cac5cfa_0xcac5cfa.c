// FUN_0cac5cfa @ 0xcac5cfa  (thumb)

void FUN_0cac5cfa(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0cac51c8(8);
  *param_1 = puVar2;
  uVar1 = FUN_0cac51c8(0x40);
  *puVar2 = uVar1;
  func_0x0cbbb510(uVar1,0,0x40);
  *(undefined2 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 6) = 0;
  return;
}


