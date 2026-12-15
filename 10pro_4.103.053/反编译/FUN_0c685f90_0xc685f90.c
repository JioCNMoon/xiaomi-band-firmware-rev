// FUN_0c685f90 @ 0xc685f90  (thumb)

void FUN_0c685f90(int param_1)

{
  if ((param_1 != 0) && (iRam201081b4 != 0)) {
    if (*(int *)(iRam201081b4 + 4) != 0) {
      func_0x0c596b38();
    }
    *(undefined4 *)(iRam201081b4 + 4) = 0;
    func_0x0c5972e8(param_1);
    if (iRam201081b4 != 0) {
      func_0x0c596b38();
    }
    iRam201081b4 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6093c,0x2cc606bc,0x2cdcdeec);
  return;
}


