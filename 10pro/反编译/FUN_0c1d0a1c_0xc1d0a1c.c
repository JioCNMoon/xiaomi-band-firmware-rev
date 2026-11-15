// FUN_0c1d0a1c @ 0xc1d0a1c  (FUN_0c3a2658)

void FUN_0c1d0a1c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uStack_14;
  
  if (param_2 < 0) {
    uStack_14 = param_2 * 2 | 1;
  }
  else if (*(char *)(param_1 + 0x58) == '\0') {
    iVar1 = func_0x0c1d096c(param_1,&uStack_14);
    if (iVar1 != 0) {
      return;
    }
    uStack_14 = uStack_14 << 1;
  }
  else {
    uStack_14 = param_2 * 2;
  }
  uVar2 = uStack_14;
  while( true ) {
    if (uVar2 >> 7 == 0) break;
    func_0x0c21a21c(param_1 + 4,uVar2 & 0x7f | 0x80);
    uVar2 = uVar2 >> 7;
  }
  func_0x0c21a21c(param_1 + 4,uVar2 & 0x7f);
  return;
}


