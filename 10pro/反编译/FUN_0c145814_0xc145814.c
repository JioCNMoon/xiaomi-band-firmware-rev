// FUN_0c145814 @ 0xc145814  (thumb)

int * FUN_0c145814(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if ((short)piRam200b24d4[0x11] != 0) {
    return (int *)0x0;
  }
  piVar1 = piRam200b24c8;
  if (piRam200b24c8 != (int *)0x0) {
    piVar1 = (int *)0x0;
    piVar2 = piRam200b24d4;
    piVar4 = piRam200b24c8;
    do {
      piVar5 = (int *)*piVar4;
      while (*(byte *)(piVar4 + 0xc) <= *(byte *)(piVar2 + 0xc)) {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          FUN_0c124180(0x2cb2bea4,0x79);
          piRam200b24c8 = (int *)0x0;
          uRam200b24cc = 0;
          return piVar4;
        }
      }
      puVar3 = (undefined4 *)piVar2[1];
      *piVar4 = (int)piVar2;
      piVar4[1] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        piVar2[1] = (int)piVar4;
        *(undefined1 *)(piVar2 + 0xf) = 2;
        piVar1 = (int *)0x1;
        piRam200b24d4 = piVar4;
        *(undefined1 *)(piVar4 + 0xf) = 3;
      }
      else {
        *puVar3 = piVar4;
        piVar2[1] = (int)piVar4;
        *(undefined1 *)(piVar4 + 0xf) = 2;
      }
      piVar2 = piVar4;
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  piRam200b24c8 = (int *)0x0;
  uRam200b24cc = 0;
  return piVar1;
}


