// FUN_0c0fb140 @ 0xc0fb140  (FUN_0c3a2658)

int FUN_0c0fb140(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = func_0x0c12693c(iVar2);
  if (-1 < iVar1) {
    iVar1 = func_0x0c1050f0(iVar2 + 0xd0,uVar3);
    switch(iVar1) {
    case -0x54:
      iVar1 = -0xe;
    }
    func_0x0c12697c(iVar2);
  }
  return iVar1;
}


