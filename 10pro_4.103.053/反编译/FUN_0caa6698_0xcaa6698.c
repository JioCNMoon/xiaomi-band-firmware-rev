// FUN_0caa6698 @ 0xcaa6698  (thumb)

undefined4 * FUN_0caa6698(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0caa4b18();
  puVar1 = (undefined4 *)FUN_0ca9d940();
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)FUN_0ca9d92c(), puVar1 == (undefined4 *)0x0)) {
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


