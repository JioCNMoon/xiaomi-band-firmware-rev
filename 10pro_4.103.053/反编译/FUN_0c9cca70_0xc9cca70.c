// FUN_0c9cca70 @ 0xc9cca70  (thumb)

uint FUN_0c9cca70(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  bVar3 = bRam20120530;
  uVar11 = (uint)bRam20120530;
  bVar1 = bRam20120530 & 2;
  bVar2 = bRam20120530 & 2;
  if ((bRam20120530 & 2) != 0) {
    FUN_0c9cc8ec(1);
    FUN_0c9cbec0();
    bRam20120530 = bRam20120530 | 4;
    FUN_0ca4ef40(1,0,0x2ce14484,0x2ce1d31f,0x237,iRam20120540);
  }
  uVar11 = uVar11 & 1;
  if ((bVar3 & 1) == 0) {
    return uVar11;
  }
  if (bVar2 == 0) goto LAB_0c9ccb20;
  FUN_0ca4ef40(1,0,0x2ce144b3);
  piVar8 = (int *)0x20120540;
  iVar4 = iRam20120540;
  if (iRam20120544 << 0x1d < 0) {
    piVar8 = (int *)0x0;
    FUN_0ca3dfe4(0x2ce14262,0x2a5);
  }
  if (iVar4 < 0) {
LAB_0c9ccada:
    FUN_0ca67ffc(0x20120540);
    iVar7 = extraout_r1;
  }
  else {
    iVar7 = 0x7fffffff;
    if (iVar4 != 0x7fffffff) {
      iVar7 = iVar4 + 1;
      ExclusiveAccess(piVar8);
      iVar5 = *piVar8;
      if (iVar5 == iVar4) {
        *piVar8 = iVar7;
        uVar11 = 0;
      }
      if (iVar5 != iVar4 || uVar11 != 0) goto LAB_0c9ccada;
    }
  }
  iVar4 = FUN_0ca42a04(0x20120550,iVar7,6000,0);
  if (iVar4 < 0) {
    FUN_0ca4ef40(1,0,0x2ce144e1);
    FUN_0ca662a0(uRam20120560);
  }
  FUN_0ca66058(uRam20120560,0);
  FUN_0ca4ef40(1,0,0x2ce14506,0x2ce1d070,0x17d,uRam20120550);
LAB_0c9ccb20:
  uVar11 = (uint)uRam2012056a;
  uVar12 = (uint)uRam20120568;
  uVar6 = (uint)uRam20120566;
  if (uVar12 + uVar11 < uVar6) {
    iVar4 = uVar6 - (uVar12 + uVar11);
  }
  else {
    iVar4 = 0;
  }
  uRam2012056c = uRam2012056c + (short)iVar4;
  uVar9 = (uint)uRam2012056c;
  uRam2012056a = uRam2012056a + (short)iVar4;
  uVar10 = (uint)uRam2012056e;
  FUN_0ca4ef40(1,0,0x2ce14536,0x2ce1d31f,0x244,uVar6,uVar12,uVar11,uVar9,uVar10,iVar4);
  if (bVar1 != 0) {
    FUN_0ca67c64(0x20120540);
  }
  uVar6 = func_0x0cbbb308();
  if (uVar6 != 0) {
    FUN_0ca4ef40(1,0,0x2ce145a2,0x2ce1d31f,0x24d,uVar6,uVar12,uVar11,uVar9,uVar10,iVar4);
  }
  if (iRam2012052c != 0) {
    FUN_0c9cbff4();
    iRam2012052c = 0;
  }
  FUN_0c9cbe90();
  bRam20120530 = bRam20120530 | 8;
  uRam20120564 = 0;
  FUN_0ca57f88(uRam20120534);
  uRam20120534 = 0;
  FUN_0c9cbf64(uRam2012053c);
  FUN_0ca67c64(0x20120550);
  uRam20120574 = 0;
  FUN_0c9cc8ec(0);
  FUN_0ca4ef40(1,0,0x2ce145d3,0x2ce1d31f,0x25d);
  return uVar6;
}


