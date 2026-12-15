// FUN_0c56799c @ 0xc56799c  (thumb)

void FUN_0c56799c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char acStack_e0 [8];
  char cStack_d8;
  undefined4 uStack_18;
  
  cVar1 = *(char *)(param_2 + 8);
  if ((cVar1 == '\b') && (iVar2 = *(int *)(param_1 + 0x14), 0 < iVar2)) {
    func_0x0c596e18(acStack_e0,0,0xd0);
    uStack_18 = 0x4000000;
    acStack_e0[0] = cVar1;
    cStack_d8 = cVar1;
    FUN_0c287554(iVar2,acStack_e0,uRam2cdbc2a0);
    return;
  }
  return;
}


