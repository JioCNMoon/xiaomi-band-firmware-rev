// FUN_0c61e70c @ 0xc61e70c  (thumb)

void FUN_0c61e70c(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc4ca08,0x2cc4a27c,0x2cdc7058);
  piVar2 = piRam20105d1c;
  if (piRam20105d1c != (int *)0x0) {
    iVar1 = *piRam20105d1c;
    *(undefined1 *)(piRam20105d1c + 7) = 0;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x24))();
      piVar2 = piRam20105d1c;
    }
    if (piVar2[4] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam20105d1c;
      piRam20105d1c[4] = 0;
    }
    if (piVar2[5] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam20105d1c;
      piRam20105d1c[5] = 0;
    }
    if (piVar2[2] != 0) {
      FUN_0c8d961c();
      piVar2 = piRam20105d1c;
      piRam20105d1c[2] = 0;
    }
    if (piVar2[1] != 0) {
      func_0x0c597748();
      piVar2 = piRam20105d1c;
      piRam20105d1c[1] = 0;
    }
    func_0x0c596b38(piVar2);
    piRam20105d1c = (int *)0x0;
  }
  return;
}


