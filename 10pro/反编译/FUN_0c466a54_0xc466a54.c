// FUN_0c466a54 @ 0xc466a54  (thumb)

void FUN_0c466a54(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c4c8310();
  if (*(short *)(param_1 + 8) == 0x24) {
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      *piVar1 = 0;
      *(undefined1 *)(piVar1 + 1) = 0;
      FUN_0c130d20(6,0x2cb9dc6c,0x2cb9d7e0,0x2cd218fc);
      return;
    }
    FUN_0c130d20(6,0x2cb9dc44,0x2cb9d7e0,0x2cd218fc);
    return;
  }
  if ((*(short *)(param_1 + 8) == 8) && (iRam20110ee8 != 0)) {
    func_0x0c4c8960(iRam20110ee8,0x10);
    return;
  }
  return;
}


