// FUN_0c934624 @ 0xc934624  (thumb)

uint FUN_0c934624(void)

{
  int iVar1;
  uint uVar2;
  uint uStack_c;
  
  iVar1 = FUN_0c930734(&uStack_c,4,1);
  if (iVar1 == 4) {
    uVar2 = uStack_c << 0x18 | (uStack_c >> 8 & 0xff) << 0x10 | (uStack_c >> 0x10 & 0xff) << 8 |
            uStack_c >> 0x18;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


