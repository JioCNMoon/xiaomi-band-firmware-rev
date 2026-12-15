// FUN_0c5a2500 @ 0xc5a2500  (thumb)

void FUN_0c5a2500(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_0ca4ef40(4,0,0x2cc36f0c,0x2cd68e90,*(undefined1 *)(param_1 + 0xd));
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc36f28,0x2cd68e90,*(undefined1 *)(param_1 + 0xd));
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = FUN_0c9c1e5c(0x1a8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0ca4ef40(3,0,0x2cc36ed0,0x2cd68e90,*(undefined1 *)(param_1 + 0xd));
      return;
    }
    func_0x0c596e18(iVar1,0,0x1a8);
    *(int *)(param_1 + 0x10) = iVar1;
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


