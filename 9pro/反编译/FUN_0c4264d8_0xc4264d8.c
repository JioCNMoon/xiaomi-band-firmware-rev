// FUN_0c4264d8 @ 0xc4264d8  (thumb)

undefined4 * FUN_0c4264d8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c30e954(0x10);
  puVar1[1] = &UNK_0c3b3b49;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 3) = 7;
  iVar2 = FUN_0c30eac0(1,0xc);
  puVar1[2] = iVar2;
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(puVar1[2] + (uint)*(ushort *)(puVar1[2] + 2) + 4) = 0x70;
  return puVar1;
}


