// FUN_0caf5338 @ 0xcaf5338  (thumb)

undefined1 * FUN_0caf5338(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined1 *)FindHandle(0x10);
  uVar2 = FindHandle(param_1 << 2);
  *puVar1 = (char)param_1;
  *(undefined4 *)(puVar1 + 0xc) = uVar2;
  return puVar1;
}


