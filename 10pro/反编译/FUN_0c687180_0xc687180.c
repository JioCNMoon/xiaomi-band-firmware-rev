// FUN_0c687180 @ 0xc687180  (thumb)

undefined4 * FUN_0c687180(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c685600();
  puVar1 = (undefined4 *)FUN_0c67e3e0();
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)FUN_0c67e3cc(), puVar1 == (undefined4 *)0x0)) {
    iVar2 = FUN_0c67e37c();
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)FUN_0c1245bc();
      *puVar1 = 0x21;
      return (undefined4 *)0x2cb31d9c;
    }
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = 0x22;
  }
  return puVar1;
}


