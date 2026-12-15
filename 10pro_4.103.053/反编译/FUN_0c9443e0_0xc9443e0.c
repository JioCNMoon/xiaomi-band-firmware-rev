// FUN_0c9443e0 @ 0xc9443e0  (thumb)

undefined4 FUN_0c9443e0(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (iRam00000025 == 0) {
    return 0xffffffea;
  }
  if (iRam00000019 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    piVar2 = piRam200ebc28;
    if (piRam200ebc28 != (int *)0x200ebc28) {
      do {
        if (piVar2 == (int *)0x11) {
          FUN_0ca4ef40(4,0,0x2cce3744,0x2ce0c4e0,0x2cce3780,iRam00000019,0x11);
          return 0;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x200ebc28);
    }
    uVar1 = 0;
    uRam00000011 = 0x200ebc28;
    puRam00000015 = puRam200ebc2c;
    *puRam200ebc2c = 0x11;
    puRam200ebc2c = (undefined4 *)0x11;
  }
  return uVar1;
}


