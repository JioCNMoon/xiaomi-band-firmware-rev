// FUN_0caf5108 @ 0xcaf5108  (thumb)

undefined4 * FUN_0caf5108(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FindHandle(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0caf55c4();
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      FUN_0caf55e0(*puVar1);
      iVar2 = FUN_0caf5338(3);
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


