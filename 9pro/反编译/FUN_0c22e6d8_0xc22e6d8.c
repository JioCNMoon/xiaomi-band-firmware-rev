//  @ 0xc22e6d8  (thumb)

void FUN_0c22e6d8(int param_1)

{
  if (iRam200cb988 != 0) {
    func_0x0c3b5ca0();
    iRam200cb988 = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


