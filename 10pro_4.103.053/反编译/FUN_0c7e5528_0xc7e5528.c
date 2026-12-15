// FUN_0c7e5528 @ 0xc7e5528  (thumb)

void FUN_0c7e5528(void)

{
  int iVar1;
  int *piVar2;
  
  if (piRam201122c8 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cca463c,0x2cc966e4,0x2cde7734);
    piVar2 = piRam201122c8;
    iVar1 = *piRam201122c8;
    *(undefined1 *)(piRam201122c8 + 0xc) = 0;
    if (iVar1 != 0) {
      func_0x0c5972e8();
      piVar2 = piRam201122c8;
    }
    iVar1 = piVar2[9];
    if (iVar1 != 0) {
      if (piVar2[1] != 0) {
        (**(code **)(iVar1 + 0x40))();
        iVar1 = piRam201122c8[9];
        piVar2 = piRam201122c8;
      }
      if (*(char *)((int)piVar2 + 0x1e) != '\0') {
        (**(code **)(iVar1 + 0x68))();
        iVar1 = piRam201122c8[9];
      }
      (**(code **)(iVar1 + 0x128))();
      (**(code **)(piRam201122c8[9] + 0x124))();
      (**(code **)(piRam201122c8[9] + 0xb4))();
      FUN_0c7a5a70(piRam201122c8[9]);
      piVar2 = piRam201122c8;
    }
    if (piVar2[10] != 0) {
      func_0x0c596b38();
      piVar2 = piRam201122c8;
    }
    piVar2[10] = 0;
    func_0x0c596b38(piVar2);
    piRam201122c8 = (int *)0x0;
    FUN_0ca4ef40(6,0,0x2cca465c,0x2cc966e4,0x2cde7734);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6d22c,0x2cc966e4,0x2cde7734);
  return;
}


