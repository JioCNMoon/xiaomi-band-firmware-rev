// FUN_0c31596c @ 0xc31596c  (FUN_0c3a2658)

int FUN_0c31596c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb5cb98,0x2cd00ff8,0xaa);
    iVar1 = -0x16;
  }
  else {
    iVar3 = param_1 + 0x50;
    iVar1 = gattc_connect_retry(iVar3);
    *(int *)(param_1 + 0x1854) = iVar1;
    if (iVar1 == 0) {
      func_0x0c130d20(3,0x2cb5cbc4,0x2cd00ff8,0xb1,iVar3);
      iVar1 = -2;
    }
    else {
      iVar1 = func_0x0c312bfc(iVar1,auStack_24);
      if (iVar1 < 0) {
        func_0x0c130d20(3,0x2cb5cbec,0x2cd00ff8,0xb6,iVar3);
        gattc_mtu_changed_callback(*(undefined4 *)(param_1 + 0x1854));
        piVar2 = (int *)func_0x0c1245bc();
        return -*piVar2;
      }
      iVar1 = func_0x0c319604(param_1,uStack_20);
      gattc_mtu_changed_callback(*(undefined4 *)(param_1 + 0x1854));
    }
  }
  return iVar1;
}


