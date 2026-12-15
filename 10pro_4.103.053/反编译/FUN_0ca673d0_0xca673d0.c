// FUN_0ca673d0 @ 0xca673d0  (thumb)

undefined4 FUN_0ca673d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if ((short)piRam200b8060[0x14] != 0) {
    return 0;
  }
  if (piRam200b927c == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    piVar4 = piRam200b8060;
    do {
      piVar5 = (int *)*piRam200b927c;
      iVar2 = piVar4[0xe];
      while (piRam200b927c[0xe] < iVar2) {
        piVar4 = (int *)*piVar4;
        iVar2 = piVar4[0xe];
      }
      puVar3 = (undefined4 *)piVar4[1];
      *piRam200b927c = (int)piVar4;
      piRam200b927c[1] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        piVar4[1] = (int)piRam200b927c;
        *(undefined1 *)(piVar4 + 0x12) = 2;
        uVar1 = 1;
        piRam200b8060 = piRam200b927c;
        *(undefined1 *)(piRam200b927c + 0x12) = 3;
      }
      else {
        *puVar3 = piRam200b927c;
        piVar4[1] = (int)piRam200b927c;
        *(undefined1 *)(piRam200b927c + 0x12) = 2;
      }
      piVar4 = piRam200b927c;
      piRam200b927c = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  piRam200b927c = (int *)0x0;
  uRam200b9280 = 0;
  return uVar1;
}


