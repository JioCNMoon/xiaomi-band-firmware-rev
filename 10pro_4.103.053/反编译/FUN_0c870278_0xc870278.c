// FUN_0c870278 @ 0xc870278  (thumb)

void FUN_0c870278(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 8) != 0x27) {
    return;
  }
  iVar1 = func_0x0c5976f0();
  if ((iVar1 != 0) && (iVar1 = func_0x0c597788(), iVar1 != 0)) {
    func_0x0c595e08();
    FUN_0c86d6d4(iVar1);
    iVar1 = func_0x0c597408(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
    }
  }
  return;
}


