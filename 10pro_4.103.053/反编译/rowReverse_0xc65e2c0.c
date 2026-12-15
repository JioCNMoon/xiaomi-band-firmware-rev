// rowReverse @ 0xc65e2c0  (thumb)

void rowReverse(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  iVar1 = func_0x0c597408();
  if (iVar1 != 0) {
    uVar9 = *(undefined4 *)(iVar1 + 100);
    uVar2 = FUN_0c899f14(uVar9);
    uVar6 = *(uint *)(iVar1 + 0x68);
    uVar8 = *(uint *)(iVar1 + 0x6c);
    if ((int)uVar6 < 0) {
      uVar6 = uVar6 + uVar2;
    }
    if ((int)uVar8 < 1) {
      uVar8 = uVar8 + uVar2;
    }
    if ((int)uVar2 <= (int)uVar6) {
      uVar6 = uVar2;
    }
    if ((int)uVar8 <= (int)uVar2) {
      uVar2 = uVar8;
    }
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    iVar3 = FUN_0c895cec(uVar9);
    iVar4 = FUN_0c895dfc(uVar9);
    iVar5 = func_0x0c596100(uVar9,0,2);
    iVar7 = (uVar2 & ~((int)uVar2 >> 0x1f)) - 1;
    iVar4 = iVar5 * iVar3 - *(int *)(iVar4 + 0x20);
    if (((int)uVar6 < iVar3) || ((int)(iVar4 + uVar6 * -0x1e0) < 0 == SBORROW4(iVar4,uVar6 * 0x1e0))
       ) {
      if ((iVar3 < iVar7) ||
         (iVar4 == iVar7 * 0x1e0 || iVar4 + iVar7 * -0x1e0 < 0 != SBORROW4(iVar4,iVar7 * 0x1e0))) {
        uVar6 = 0xff;
      }
      else {
        iVar4 = iVar4 + iVar7 * -0x1e0;
        if (0x1df < iVar4) {
          iVar4 = 0x1e0;
        }
        uVar6 = (0x1e0 - iVar4) * 0xff;
        iVar4 = (int)((ulonglong)uVar6 * 0x88888889 >> 0x20);
        uVar6 = uVar6 / 0x1e0;
      }
    }
    else {
      iVar3 = uVar6 * 0x1e0 - iVar4;
      if (0x1df < iVar3) {
        iVar3 = 0x1e0;
      }
      iVar4 = (0x1e0 - iVar3) * 0x77;
      uVar6 = (uint)((0x1e0 - iVar3) * 0xff) / 0x1e0;
    }
    (*(code *)0x2c6af1)(iVar1,0x23,uVar6,iVar4);
    return;
  }
  return;
}


