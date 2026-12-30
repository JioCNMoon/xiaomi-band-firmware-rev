// FUN_0c9891cc @ 0xc9891cc  (thumb)

void FUN_0c9891cc(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0ca01250(*(undefined4 *)(param_1 + 0x9c));
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) | 1;
    func_0x0ca00aa0();
  }
  return;
}


