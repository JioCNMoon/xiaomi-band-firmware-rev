// FUN_0c6bbaf2 @ 0xc6bbaf2  (thumb)

undefined4 FUN_0c6bbaf2(undefined4 param_1,uint param_2)

{
  ushort *puVar1;
  
  if (puRam200dc97c != (ushort *)0x0) {
    if (*puRam200dc97c == 0) {
      return 0;
    }
    puVar1 = puRam200dc97c + 2;
    while( true ) {
      if ((puVar1[0x18] & 0x1c) == 0) {
        return 1;
      }
      if (*puRam200dc97c <= param_2) break;
      puVar1 = puRam200dc97c + 2 + param_2 * 0x1a;
      param_2 = param_2 + 1 & 0xff;
    }
  }
  return 0;
}


