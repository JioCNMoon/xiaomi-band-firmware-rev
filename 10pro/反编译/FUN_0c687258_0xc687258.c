// FUN_0c687258 @ 0xc687258  (FUN_0c3a2658)

undefined4 * FUN_0c687258(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  func_0x0c6859c8();
  puVar1 = (undefined4 *)func_0x0c67e3e0();
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)func_0x0c67e3a4(), puVar1 != (undefined4 *)0x0)) {
    iVar2 = func_0x0c67e37c();
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      *puVar1 = 0x21;
      return (undefined4 *)0x2cb31d9c;
    }
    puVar1 = (undefined4 *)func_0x0c1245bc();
    *puVar1 = 0x22;
  }
  return puVar1;
}


