// FUN_0c7f75f0 @ 0xc7f75f0  (thumb)

void FUN_0c7f75f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  if (cRam20113d58 != '\0') {
    puVar1 = puRam20113d60;
    puVar3 = (undefined4 *)*puRam20113d60;
    if (puRam20113d60 != (undefined4 *)0x20113d60) {
      do {
        puVar2 = (undefined4 *)puVar1[1];
        puVar3[1] = puVar2;
        *puVar2 = *puVar1;
        FUN_0ca57f88();
        bVar4 = puVar3 != (undefined4 *)0x20113d60;
        puVar1 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
      } while (bVar4);
    }
  }
  puRam20113d60 = (undefined4 *)0x20113d60;
  uRam20113d64 = 0x20113d60;
  cRam20113d58 = 1;
  return;
}


