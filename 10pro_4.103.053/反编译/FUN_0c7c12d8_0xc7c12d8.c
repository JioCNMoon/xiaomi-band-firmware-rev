// FUN_0c7c12d8 @ 0xc7c12d8  (thumb)

void FUN_0c7c12d8(void)

{
  int *piVar1;
  
  if (iRam201120cc != 0) {
    piVar1 = (int *)(iRam201120cc + 0x14);
    *(undefined8 *)(iRam201120cc + 8) = 0;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iRam201120cc + 0x14) = 0;
    }
  }
  return;
}


