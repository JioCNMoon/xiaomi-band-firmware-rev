//  @ 0xc248e08  (thumb)

void FUN_0c248e08(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam200cc864 + 4);
  while ((iVar2 < *(int *)(param_1 + 0xc) &&
         (piVar1 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 == 0) {
    func_0x0c46d620(2);
    func_0x0c3b466c(0x16000a,0,1);
  }
  else {
    if (iVar2 != 1) {
      FUN_0c2476d0();
      return;
    }
    func_0x0c46d620(0);
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0xf;
    func_0x0c3ddc68(&uStack_1c);
    func_0x0c3b466c(0x16000a,0,1);
  }
  func_0x0c3b466c(0x160009,0,1);
  return;
}


