// FUN_0c651aa0 @ 0xc651aa0  (thumb)

void FUN_0c651aa0(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *apuStack_24 [2];
  
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 6) = param_2;
    return;
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &stack0xfffffffc;
    FUN_0c9fbb04(3,0,0x2cc548f4,apuStack_24);
  }
  return;
}


