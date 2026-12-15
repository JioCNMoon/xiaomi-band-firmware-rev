// FUN_0c72d390 @ 0xc72d390  (thumb)

void FUN_0c72d390(int param_1)

{
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  
  if (*(char *)(param_1 + 0x389) != '\0') {
    *(undefined1 *)(param_1 + 0x389) = 0;
    func_0x0c596e18(&uStack_dc,0,0xcc);
    uStack_dc = 0x1f001d;
    uStack_d8 = 2;
    FUN_0c8ee76c(&uStack_dc,0,0);
    if (iRam2010c8fc != 0) {
      FUN_0c5f5820(iRam2010c8fc,2,0);
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc83464,0x2cc83358,0x2cdd82cc);
  return;
}


