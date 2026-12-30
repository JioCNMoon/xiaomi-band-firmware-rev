// FUN_0c6a8f28 @ 0xc6a8f28  (thumb)

undefined4 * FUN_0c6a8f28(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c36f054(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c6a93e4();
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      FUN_0c6a9400(*puVar1);
      iVar2 = FUN_0c6a9158(3);
      puVar1[7] = iVar2;
      if (iVar2 != 0) {
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[2] = 0;
        puVar1[6] = 0x40a00000;
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}


