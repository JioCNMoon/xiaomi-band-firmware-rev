// FUN_0c5a1e24 @ 0xc5a1e24  (thumb)

void FUN_0c5a1e24(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_40 [36];
  
  FUN_0ca4ef40(6,0,0x2cc36d98,0x2cc30c3c,*(undefined4 *)(param_1 + 0xcc));
  iVar1 = *(int *)(param_1 + 0xcc);
  if ((-1 < iVar1) && (*(char *)(param_1 + 200) == '\0')) {
    func_0x0c596e18(auStack_40,0,0x20);
    uVar2 = (uint)uRam2cdbc318;
    auStack_40[0] = 7;
    iVar1 = FUN_0c287554(iVar1,auStack_40,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    FUN_0ca4ef40(6,0,0x2cc36da8,0x2cc30c3c,iVar1);
    FUN_0c280bc0(param_1 + 0xd0,0xc5a1905,1000,0,1000,0);
    return;
  }
  return;
}


