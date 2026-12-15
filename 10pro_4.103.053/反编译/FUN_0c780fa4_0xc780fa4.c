// FUN_0c780fa4 @ 0xc780fa4  (thumb)

void FUN_0c780fa4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0ca58054(0xcbc);
  if (iVar1 != 0) {
    func_0x0c595e30(iVar1,0x2010e8a8,0xcbc);
    iVar2 = FUN_0c8eea70(0xc780b51,iVar1,0);
    if (iVar2 < 0) {
      FUN_0ca4ef40(4,0,0x2cc93008,0x2cc92be8,0x2cdde244);
      uVar3 = FUN_0c780954();
      iVar2 = FUN_0c5f353c(uVar3,0x2cdde26c,iVar1,0xcbc);
      FUN_0ca57f88(iVar1);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc92f50,0x2cc92be8,0x2cdde22c,iVar2,0xcbc);
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc92fe0,0x2cc92be8,0x2cdde244,0xcbc);
  return;
}


