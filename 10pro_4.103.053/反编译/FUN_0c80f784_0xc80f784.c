// FUN_0c80f784 @ 0xc80f784  (thumb)

undefined1 FUN_0c80f784(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  if (cRam20118a2d == '\x01') {
    return 1;
  }
  if (piRam2011899c == (int *)0x2011899c) {
    if (piRam20118994 == (int *)0x20118994) {
      return 0;
    }
    piVar1 = piRam20118994 + -0x39;
    piVar2 = (int *)(*piRam20118994 + -0xe4);
    if (cRam2011898d == '\0') goto LAB_0c8f462e;
  }
  else {
    piVar1 = piRam2011899c + -0x39;
    piVar2 = (int *)(*piRam2011899c + -0xe4);
    if (cRam2011898d == '\0') {
      do {
        if (((char)piVar1[0x21] != '\0') &&
           ((*(char *)((int)piVar1 + 0x105) == '\x01' ||
            ((*(char *)((int)piVar1 + 0x105) != '\x02' && (*(byte *)((int)piVar1 + 0x85) - 1 < 2))))
           )) goto LAB_0c8f453c;
        bVar3 = piVar2 != (int *)0x201188b8;
        piVar1 = piVar2;
        piVar2 = (int *)(piVar2[0x39] + -0xe4);
      } while (bVar3);
      piVar1 = piRam20118994 + -0x39;
      piVar2 = (int *)(*piRam20118994 + -0xe4);
      if (piRam20118994 == (int *)0x20118994) {
        return 0;
      }
LAB_0c8f462e:
      while (((char)piVar1[0x21] == '\0' ||
             ((*(char *)((int)piVar1 + 0x105) != '\x01' &&
              ((*(char *)((int)piVar1 + 0x105) == '\x02' || (1 < *(byte *)((int)piVar1 + 0x85) - 1))
              ))))) {
        bVar3 = piVar2 == (int *)0x201188b0;
        piVar1 = piVar2;
        piVar2 = (int *)(piVar2[0x39] + -0xe4);
        if (bVar3) {
          return 0;
        }
      }
      goto LAB_0c8f45e0;
    }
    do {
      if (((*(char *)((int)piVar1 + 0x106) == '\0') && ((char)piVar1[0x21] != '\0')) &&
         ((*(char *)((int)piVar1 + 0x105) == '\x01' ||
          ((*(char *)((int)piVar1 + 0x105) != '\x02' && (*(byte *)((int)piVar1 + 0x85) - 1 < 2))))))
      {
LAB_0c8f453c:
        FUN_0ca4ef40(6,0,0x2ccd37ac,0x2ccd3170,0x2ce03abc,0x2ccd3438);
        return 1;
      }
      bVar3 = piVar2 != (int *)0x201188b8;
      piVar1 = piVar2;
      piVar2 = (int *)(piVar2[0x39] + -0xe4);
    } while (bVar3);
    piVar1 = piRam20118994 + -0x39;
    piVar2 = (int *)(*piRam20118994 + -0xe4);
    if (piRam20118994 == (int *)0x20118994) {
      return 0;
    }
  }
  while (((*(char *)((int)piVar1 + 0x106) != '\0' || ((char)piVar1[0x21] == '\0')) ||
         ((*(char *)((int)piVar1 + 0x105) != '\x01' &&
          ((*(char *)((int)piVar1 + 0x105) == '\x02' || (1 < *(byte *)((int)piVar1 + 0x85) - 1))))))
        ) {
    bVar3 = piVar2 == (int *)0x201188b0;
    piVar1 = piVar2;
    piVar2 = (int *)(piVar2[0x39] + -0xe4);
    if (bVar3) {
      return 0;
    }
  }
LAB_0c8f45e0:
  FUN_0ca4ef40(6,0,0x2ccd37cc,0x2ccd3170,0x2ce03abc,0x2ccd3438);
  return 1;
}


