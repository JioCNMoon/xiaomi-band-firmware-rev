// FUN_0caa6770 @ 0xcaa6770  (thumb)

undefined4 * FUN_0caa6770(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0caa4ee0();
  puVar1 = (undefined4 *)FUN_0ca9d940();
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)FUN_0ca9d904(), puVar1 != (undefined4 *)0x0)) {
    iVar2 = FUN_0ca9d8dc();
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      *puVar1 = 0x21;
      return (undefined4 *)0x2ccef414;
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x22;
  }
  return puVar1;
}


