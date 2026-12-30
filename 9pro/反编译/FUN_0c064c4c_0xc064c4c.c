// FUN_0c064c4c @ 0xc064c4c  (thumb)

undefined4 FUN_0c064c4c(void)

{
  undefined2 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined2 *)FUN_0c064b8a(0x2c5e4014,0x43);
  if ((puVar1 == (undefined2 *)0x0) || (0x7fff < uVar2)) {
    puVar1 = (undefined2 *)FUN_0c064c4c();
  }
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *puVar1 = (short)uVar2;
  *(undefined1 *)(puVar1 + 1) = 0;
  return 0;
}


