// step_detector @ 0xc306044  (FUN_0c3a2658)

undefined4 step_detector(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 4 + 0x20104d80) != 0) {
      func_0x0c2f0384();
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x20);
  return 0;
}


