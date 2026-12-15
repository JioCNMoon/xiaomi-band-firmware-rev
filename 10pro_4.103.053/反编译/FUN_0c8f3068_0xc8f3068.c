// FUN_0c8f3068 @ 0xc8f3068  (thumb)

char FUN_0c8f3068(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (cRam20118a2d == '\x01') {
    return '\x01';
  }
  if (piRam2011899c != (int *)0x2011899c) {
    piVar2 = piRam2011899c + -0x39;
    piVar1 = (int *)(*piRam2011899c + -0xe4);
    if (cRam2011898d == '\0') {
      do {
        if ((char)piVar2[0x21] != '\0') {
          return (char)piVar2[0x21];
        }
        bVar4 = piVar1 != (int *)0x201188b8;
        piVar2 = piVar1;
        piVar1 = (int *)(piVar1[0x39] + -0xe4);
      } while (bVar4);
    }
    else {
      do {
        if ((*(char *)((int)piVar2 + 0x106) == '\0') && ((char)piVar2[0x21] != '\0')) {
          return (char)piVar2[0x21];
        }
        bVar4 = piVar1 != (int *)0x201188b8;
        piVar2 = piVar1;
        piVar1 = (int *)(piVar1[0x39] + -0xe4);
      } while (bVar4);
    }
  }
  piVar2 = (int *)*piRam20118994;
  piVar1 = piRam20118994 + -0x39;
  if (piRam20118994 != (int *)0x20118994) {
    do {
      piVar3 = piVar2 + -0x39;
      if ((char)piVar1[0x21] != '\0') {
        return (char)piVar1[0x21];
      }
      piVar2 = (int *)*piVar2;
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x201188b0);
  }
  return '\0';
}


