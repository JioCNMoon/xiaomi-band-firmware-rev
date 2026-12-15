// FUN_0c7e51c8 @ 0xc7e51c8  (thumb)

void FUN_0c7e51c8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0ca4ef40(6,0,0x2cca45c8,0x2cc966e4,0x2cde7704);
  if (piRam201122c4 != (int *)0x0) {
    if (*piRam201122c4 != 0) {
      func_0x0c5966b0(*piRam201122c4,0xc7e5159);
    }
    piVar3 = piRam201122c4;
    iVar2 = piRam201122c4[7];
    piVar3[0] = 0;
    piVar3[1] = 0;
    *(undefined1 *)((int)piVar3 + 0x13) = 1;
    piVar3[2] = 0;
    *(undefined1 *)(piVar3 + 4) = 1;
    if (iVar2 != 0) {
      FUN_0c8a64dc();
      FUN_0c8a6348(piRam201122c4[7]);
      piVar3 = piRam201122c4;
      piRam201122c4[7] = 0;
    }
    if (*(char *)((int)piVar3 + 0x12) != '\0') {
      (*(code *)0x1c05f925)(0xc7e4c5d,uRam201122c0);
      return;
    }
    iVar2 = (**(code **)(piVar3[3] + 0x38))(piVar3[3],0xc7e49f9,0);
    piVar1 = piRam201122c4;
    piVar3[5] = iVar2;
    if (piVar1[6] == 0) {
      iVar2 = func_0x0c596ed8(0xc7e4be5,60000);
      piVar1[6] = iVar2;
    }
  }
  return;
}


