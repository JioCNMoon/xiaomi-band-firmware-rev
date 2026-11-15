// trial_stop @ 0xc010350  (FUN_0c3a2658)

undefined4 trial_stop(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c0295c4(2,0x200a0881,0x200a08ed,(int)cRam2cd5489a,0x200a0881,param_1);
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    func_0x0c0293a4(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 4) = 0;
    if (iVar2 != 0) {
      (*pcRam200e0da4)(*(undefined4 *)(iVar2 + 4));
      (*pcRam200e0da4)(iVar2);
    }
    (*pcRam200e0da4)(param_1);
    uVar1 = 3;
  }
  return uVar1;
}


