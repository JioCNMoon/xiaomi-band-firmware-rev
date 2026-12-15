// FUN_0c622178 @ 0xc622178  (thumb)

void FUN_0c622178(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = piRam20105d28;
  if (piRam20105d28 != (int *)0x0) {
    piVar1 = piRam20105d28 + 7;
    *(undefined1 *)((int)piRam20105d28 + 0x11) = 0;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      piVar2[7] = 0;
    }
    FUN_0c8abb98(1);
    if (piVar2[5] != 0) {
      FUN_0c8d961c();
      piVar2[5] = 0;
    }
    if (*piVar2 != 0) {
      (**(code **)(*piVar2 + 0x34))();
      (**(code **)(*piVar2 + 0x18))();
      FUN_0c61a72c(*piVar2);
    }
    func_0x0c596b38(piVar2);
    piRam20105d28 = (int *)0x0;
  }
  return;
}


