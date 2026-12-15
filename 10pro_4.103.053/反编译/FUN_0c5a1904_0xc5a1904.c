// FUN_0c5a1904 @ 0xc5a1904  (thumb)

void FUN_0c5a1904(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_40 [36];
  
  FUN_0ca4ef40(6,0,0x2cc36d84,0x2cc30c3c);
  iVar1 = *param_1;
  FUN_0ca4ef40(6,0,0x2cc36d98,0x2cc30c3c,*(undefined4 *)(iVar1 + 0xcc));
  iVar2 = *(int *)(iVar1 + 0xcc);
  if ((-1 < iVar2) && (*(char *)(iVar1 + 200) == '\0')) {
    func_0x0c596e18(auStack_40,0,0x20);
    uVar3 = (uint)uRam2cdbc318;
    auStack_40[0] = 7;
    iVar2 = FUN_0c287554(iVar2,auStack_40,uVar3);
    iVar2 = uVar3 - iVar2;
    if (iVar2 != 0) {
      iVar2 = -1;
    }
    FUN_0ca4ef40(6,0,0x2cc36da8,0x2cc30c3c,iVar2);
    FUN_0c280bc0(iVar1 + 0xd0,0xc5a1905,1000,0,1000,0);
    return;
  }
  return;
}


