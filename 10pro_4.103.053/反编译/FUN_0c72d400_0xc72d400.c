// FUN_0c72d400 @ 0xc72d400  (thumb)

void FUN_0c72d400(int param_1)

{
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  
  if (*(char *)(param_1 + 0x389) == '\0') {
    *(undefined2 *)(param_1 + 0x389) = 1;
    func_0x0c596e18(param_1 + 0x54,0,0x334);
    *(undefined1 *)(param_1 + 0x388) = 0;
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e4 = 0x1f001d;
    uStack_e0 = 1;
    FUN_0c8ee76c(&uStack_e4,0,0);
    if (iRam2010c8fc != 0) {
      FUN_0c5f5820(iRam2010c8fc,2,0);
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc8347c,0x2cc83358,0x2cdd82b8);
  return;
}


