// FUN_0c9345dc @ 0xc9345dc  (thumb)

uint FUN_0c9345dc(void)

{
  int iVar1;
  ushort auStack_c [2];
  
  iVar1 = FUN_0c930734(auStack_c,2,1);
  if (iVar1 == 2) {
    return (auStack_c[0] & 0xff) << 8 | (uint)(auStack_c[0] >> 8);
  }
  return 0xffff;
}


