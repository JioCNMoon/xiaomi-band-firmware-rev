// FUN_0c34ae0c @ 0xc34ae0c  (thumb)

char FUN_0c34ae0c(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined1 auStack_2b0 [672];
  
  if (param_1 == 0) {
    return '\a';
  }
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0x41) {
    func_0x0c596e18(auStack_2b0,0);
    FUN_0ca4ee20(auStack_2b0,param_2,0x3f);
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x23);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


