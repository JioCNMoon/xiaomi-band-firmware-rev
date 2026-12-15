// FUN_0c72d058 @ 0xc72d058  (thumb)

void FUN_0c72d058(int param_1)

{
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  
  if (*(int *)(param_1 + 0x6d4) != 0) {
    FUN_0c8ee718();
    *(undefined4 *)(param_1 + 0x6d4) = 0;
  }
  if (*(int *)(param_1 + 0x6d8) != 0) {
    FUN_0c8ee718();
    *(undefined4 *)(param_1 + 0x6d8) = 0;
  }
  if (*(int *)(param_1 + 0x6dc) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x6dc) = 0;
  }
  if (*(char *)(param_1 + 0x389) != '\0') {
    *(undefined1 *)(param_1 + 0x389) = 0;
    func_0x0c596e18(&uStack_dc,0,0xcc);
    uStack_dc = 0x1f001d;
    uStack_d8 = 2;
    FUN_0c8ee76c(&uStack_dc,0,0);
  }
  uRam2010c8fc = 0;
  return;
}


