// gattc_mtu_changed_callback @ 0xc312c14  (FUN_0c3a2658)

int gattc_mtu_changed_callback(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar2 == (code *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb5b5ac,0x2cd00a74,0x132,*(undefined4 *)(param_1 + 0x14),iVar1);
      return iVar1;
    }
    func_0x0c130d20(6,0x2cb5b5d4,0x2cd00a74,0x136,*(undefined4 *)(param_1 + 0x14));
    func_0x0c313304(*(undefined4 *)(param_1 + 8));
    func_0x0c138ff8(param_1);
    iVar1 = 0;
  }
  return iVar1;
}


