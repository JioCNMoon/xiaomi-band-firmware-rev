/* Rk @ 0xc16614c */

/* WARNING: Removing unreachable block (ram,0x0c0018a2) */

void Rk(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = func_0x0c002284();
  bVar1 = *pbRam0c0018a4;
  *pbRam0c0018a4 = bVar1 | 8;
  iVar2 = iRam0c0018a8;
  if (bVar1 == 0) {
    *(undefined4 *)(iRam0c0018a8 + 0x28) = uRam0c0018ac;
    func_0x0c002264(10);
    *(undefined4 *)(iVar2 + 0x28) = uRam0c0018b0;
    func_0x0c002264(10);
    iVar3 = iRam0c0018b4;
    *(int *)(iVar2 + 0x28) = iRam0c0018b4;
    *(int *)(iVar2 + 0x28) = iVar3 + -2;
    *(int *)(iVar2 + 0x28) = iVar3 + -3;
  }
                    /* WARNING: Could not recover jumptable at 0x0c00227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c002280)(uVar4);
  return;
}

