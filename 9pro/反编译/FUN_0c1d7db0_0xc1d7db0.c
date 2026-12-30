// FUN_0c1d7db0 @ 0xc1d7db0  (thumb)

byte * FUN_0c1d7db0(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = puRam200bf2d0;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (byte *)0x0;
    }
    if (*(byte *)*puVar1 == param_1) break;
    puVar1 = *(undefined4 **)((int)puVar1 + iRam200bf2cc + 4);
  }
  return (byte *)*puVar1;
}


