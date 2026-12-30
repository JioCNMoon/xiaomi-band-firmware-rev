// FUN_0c134880 @ 0xc134880  (thumb)

void FUN_0c134880(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar4 = NMkh(0x2cb2a560);
  if ((iVar4 != 0) &&
     (((iRam200f36a4 < 1 || (iVar5 = func_0x0c4c9518(0x200f36a8,iVar4), iVar5 != 0)) &&
      (iVar5 = FUN_0c126a1c(0x200c897c), iVar5 == 0)))) {
    uVar6 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && ((iVar5 = FUN_0c145f60(), iVar5 == 0 || (bRam200b2460 < 6)))) {
      FUN_0c126a80(0x200c897c);
    }
    iVar5 = FUN_0c1346a0(iVar4);
    if (iVar5 != 0) {
      FUN_0c1346a0(0x2cb31d9c);
    }
    FUN_0c130ab8(0x200f36a8,iVar4,0x100);
    uRam200c8960 = 0x2ccc0bc0;
    uRam200c8964 = 0x2ccc0bc0;
    if (0 < iRam200f22d0) {
      iVar5 = 0x200f22c8;
      iVar4 = iRam200f22d0 * 0x14;
      do {
        piVar1 = (int *)(iVar5 + 0xd24);
        piVar2 = (int *)(iVar5 + 0xd20);
        iVar5 = iVar5 + 0x14;
        *(int *)(*piVar2 * 4 + 0x200c8960) = *piVar1 + 0x200f3174;
      } while (iVar4 + 0x200f22c8 != iVar5);
    }
    if (0 < iRam200f22cc) {
      pbVar7 = (byte *)0x200f2e6f;
      pbVar8 = (byte *)(iRam200f22cc + 0x200f2e6f);
      do {
        pbVar7 = pbVar7 + 1;
        *(int *)(*(int *)((uint)*pbVar7 * 0x14 + 0x200f2fe8) * 4 + 0x200c8960) =
             *(int *)((uint)*pbVar7 * 0x14 + 0x200f2fec) + 0x200f3174;
      } while (pbVar7 != pbVar8);
    }
    iRam200f36a4 = 1;
    uVar6 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && ((iVar4 = FUN_0c145f60(), iVar4 == 0 || (bRam200b2460 < 6)))) {
      FUN_0c126ba0(0x200c897c);
      return;
    }
  }
  return;
}


