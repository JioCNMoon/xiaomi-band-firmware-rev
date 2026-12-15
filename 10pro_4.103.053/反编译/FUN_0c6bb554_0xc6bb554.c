// FUN_0c6bb554 @ 0xc6bb554  (thumb)

void FUN_0c6bb554(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  
  FUN_0c280a18();
  FUN_0ca4ef40(6,0,0x2cc6aaf8,0x2cbd1080,0x2cdd0f34);
  FUN_0ca4ef40(6,0,0x2cc6aad4,0x2cbd1080,0x2cdd0f1c);
  if ((puRam200dc97c == (ushort *)0x0) || (*puRam200dc97c == 0)) {
    return;
  }
  puVar2 = puRam200dc97c + 2;
  puVar1 = puRam200dc97c;
  uVar3 = 1;
  do {
    if ((int)((0x110U >> ((byte)puVar2[0x18] & 0x1c)) << 0x1f) < 0) {
      FUN_0c6bb1e0(puVar2);
      FUN_0c6baa08(uRam200dc978 & 0xffffffe3,puVar2);
      if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
        FUN_0c6bac00();
      }
      FUN_0c6bdc34(0);
      puVar1 = puRam200dc97c;
      if (puRam200dc97c == (ushort *)0x0) {
        return;
      }
    }
    if (*puVar1 <= uVar3) {
      return;
    }
    puVar2 = puVar1 + (short)uVar3 * 0x1a + 2;
    uVar3 = uVar3 + 1 & 0xff;
  } while( true );
}


