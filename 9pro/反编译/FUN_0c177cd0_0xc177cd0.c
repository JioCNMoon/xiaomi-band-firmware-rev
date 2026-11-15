//  @ 0xc177cd0  (thumb)

longlong FUN_0c177cd0(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  
  uVar4 = param_1 + param_4;
  uVar5 = param_2 - (uint)!CARRY4(param_1,param_4);
  uVar12 = uVar4 & 3;
  uVar17 = uVar5 & 0x80000000;
  if ((int)uVar17 < 0) {
    uVar17 = uVar12 - 1 | 0xfffffffc;
    uVar12 = uVar17 + 1;
    uVar17 = -(uint)(uVar17 != 0xffffffff);
  }
  uVar6 = param_1 - 0x76d;
  iVar15 = param_2 - (uint)(param_1 < 0x76d);
  uVar2 = 100;
  iVar7 = 0;
  func_0x0c486984(uVar6,iVar15);
  uVar14 = param_1 - 0x641;
  iVar16 = param_2 - (uint)(param_1 < 0x641);
  iVar8 = 0;
  uVar3 = 400;
  func_0x0c486984(uVar14,iVar16);
  uVar9 = (int)uVar17 >> 0x1d & 4;
  uVar10 = uVar9 + uVar12;
  uVar13 = uVar4 - uVar10;
  iVar11 = (uVar5 - (uVar17 + CARRY4(uVar9,uVar12))) - (uint)(uVar4 < uVar10);
  if (iVar11 < 0) {
    bVar18 = 0xfffffffc < uVar13;
    uVar13 = uVar13 + 3;
    iVar11 = iVar11 + (uint)bVar18;
  }
  lVar1 = (ulonglong)(param_1 - 0x7b2) * 0x16d;
  uVar17 = (uint)lVar1;
  uVar4 = uVar13 >> 2 | iVar11 << 0x1e;
  uVar5 = uVar4 + uVar17;
  if (iVar7 < 0) {
    uVar12 = 100;
  }
  else {
    uVar12 = 0;
  }
  uVar19 = func_0x0c486984(uVar6 - (uVar12 + uVar2),
                           (iVar15 - (iVar7 + (uint)CARRY4(uVar12,uVar2))) -
                           (uint)(uVar6 < uVar12 + uVar2),100,0);
  if (iVar8 < 0) {
    uVar12 = 400;
  }
  else {
    uVar12 = 0;
  }
  lVar20 = func_0x0c486984(uVar14 - (uVar12 + uVar3),
                           (iVar16 - (iVar8 + (uint)CARRY4(uVar12,uVar3))) -
                           (uint)(uVar14 < uVar12 + uVar3),400,0);
  return lVar20 + CONCAT44((((param_2 - (uint)(param_1 < 0x7b2)) * 0x16d +
                             (int)((ulonglong)lVar1 >> 0x20) +
                            (iVar11 >> 2) + (uint)CARRY4(uVar4,uVar17)) -
                           (int)((ulonglong)uVar19 >> 0x20)) - (uint)(uVar5 < (uint)uVar19),
                           uVar5 - (uint)uVar19);
}


