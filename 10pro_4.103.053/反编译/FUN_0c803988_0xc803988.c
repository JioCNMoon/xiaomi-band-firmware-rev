// FUN_0c803988 @ 0xc803988  (thumb)

void FUN_0c803988(void)

{
  int *piVar1;
  
  piVar1 = piRam20114120;
  if (piRam20114120[0x20] != 0) {
    func_0x0c596ec8();
    piVar1 = piRam20114120;
    piRam20114120[0x20] = 0;
  }
  if (piVar1[0x21] != 0) {
    func_0x0c596ec8();
    piVar1 = piRam20114120;
    piRam20114120[0x21] = 0;
  }
  (**(code **)(*piVar1 + 0x24))();
  (**(code **)(*piRam20114120 + 0x14))(*piRam20114120,0x2ccaa9e0);
  FUN_0c7f669c(*piRam20114120);
  if (piRam20114120 != (int *)0x0) {
    func_0x0c596b38();
  }
  piRam20114120 = (int *)0x0;
  return;
}


