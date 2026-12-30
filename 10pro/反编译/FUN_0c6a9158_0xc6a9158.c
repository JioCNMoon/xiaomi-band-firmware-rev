// FUN_0c6a9158 @ 0xc6a9158  (thumb)

undefined1 * FUN_0c6a9158(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined1 *)FUN_0c36f054(0x10);
  uVar2 = FUN_0c36f054(param_1 << 2);
  *puVar1 = (char)param_1;
  *(undefined4 *)(puVar1 + 0xc) = uVar2;
  return puVar1;
}


