// FUN_0c7cc3f0 @ 0xc7cc3f0  (thumb)

void FUN_0c7cc3f0(void)

{
  int iVar1;
  int *piVar2;
  
  if (piRam201120dc != (int *)0x0) {
    FUN_0c793f20();
    piVar2 = piRam201120dc;
    if (piRam201120dc[2] != 0) {
      FUN_0c87eda8();
      piVar2 = piRam201120dc;
      piRam201120dc[2] = 0;
    }
    if (piVar2[0x38] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam201120dc;
      piRam201120dc[0x38] = 0;
    }
    if (piVar2[0x39] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam201120dc;
      piRam201120dc[0x39] = 0;
    }
    if (piVar2[0x34] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam201120dc;
      piRam201120dc[0x34] = 0;
    }
    if (piVar2[0x35] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam201120dc;
      piRam201120dc[0x35] = 0;
    }
    if (piVar2[0x36] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam201120dc;
      piRam201120dc[0x36] = 0;
    }
    if (piVar2[0x37] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam201120dc;
      piRam201120dc[0x37] = 0;
    }
    if (piVar2[8] != 0) {
      FUN_0c7cc370();
      piVar2 = piRam201120dc;
    }
    if (piVar2[0x14] != 0) {
      func_0x0c597748();
      piVar2 = piRam201120dc;
      piRam201120dc[0x14] = 0;
    }
    if (piVar2[7] != 0) {
      func_0x0c597748();
      piVar2 = piRam201120dc;
      piRam201120dc[7] = 0;
    }
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x18))();
      (**(code **)(*piRam201120dc + 0x20))();
      (**(code **)(*piRam201120dc + 0x28))();
      (**(code **)(*piRam201120dc + 0x10))(*piRam201120dc,piRam201120dc[1]);
      iVar1 = *piRam201120dc;
    }
    FUN_0c7ab220(iVar1);
    piVar2 = piRam201120dc;
    piRam201120dc[3] = 0;
    piVar2[4] = 0;
    piVar2[0x12] = 0;
    piVar2[0x13] = 0;
    piVar2[0x3b] = 0;
    piVar2[0x3c] = 0;
    piVar2[0x3d] = 0;
    piVar2[0x3e] = 0;
    *piVar2 = 0;
    piVar2[6] = 0;
    piVar2[5] = 0;
    piVar2[0x15] = 0;
    *(undefined1 *)((int)piVar2 + 0xe9) = 0;
    func_0x0c596b38();
    piRam201120dc = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6470);
  return;
}


