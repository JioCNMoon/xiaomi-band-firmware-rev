// FUN_0c8702ac @ 0xc8702ac  (thumb)

void FUN_0c8702ac(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 8) != 0x27) {
    return;
  }
  iVar1 = func_0x0c5976f0();
  if ((iVar1 != 0) && (iVar1 = func_0x0c597788(), iVar1 != 0)) {
    func_0x0c595e08();
    FUN_0c8fca8c(iVar1);
    iVar1 = func_0x0c597408(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  return;
}


