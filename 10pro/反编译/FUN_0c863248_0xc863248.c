// FUN_0c863248 @ 0xc863248  (thumb)

undefined4 * FUN_0c863248(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c7a0768();
  if (puVar1 != (undefined4 *)0x0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  FUN_0c7a0780(puVar1);
  uVar2 = FUN_0c85fa44();
  puVar1[1] = uVar2;
  return puVar1;
}


