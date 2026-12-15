// rowReverse @ 0xc65e2c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rowReverse(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar2 = func_0x0c597408();
  if (iVar2 == 0) {
    return;
  }
  uVar10 = *(undefined4 *)(iVar2 + 100);
  uVar3 = func_0x0c899f14(uVar10);
  uVar7 = *(uint *)(iVar2 + 0x68);
  uVar9 = *(uint *)(iVar2 + 0x6c);
  if ((int)uVar7 < 0) {
    uVar7 = uVar7 + uVar3;
  }
  if ((int)uVar9 < 1) {
    uVar9 = uVar9 + uVar3;
  }
  if ((int)uVar3 <= (int)uVar7) {
    uVar7 = uVar3;
  }
  if ((int)uVar9 <= (int)uVar3) {
    uVar3 = uVar9;
  }
  uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
  iVar4 = func_0x0c895cec(uVar10);
  iVar5 = func_0x0c895dfc(uVar10);
  iVar6 = func_0x0c596100(uVar10,0,2);
  iVar8 = (uVar3 & ~((int)uVar3 >> 0x1f)) - 1;
  uVar3 = iVar6 * iVar4 - *(int *)(iVar5 + 0x20);
  if (((int)uVar7 < iVar4) || ((int)(uVar7 * 0x1e0) <= (int)uVar3)) {
    if ((iVar4 < iVar8) || ((int)uVar3 <= iVar8 * 0x1e0)) {
      uVar7 = 0xff;
    }
    else {
      iVar4 = uVar3 + iVar8 * -0x1e0;
      if (0x1df < iVar4) {
        iVar4 = 0x1e0;
      }
      uVar3 = (uint)((ulonglong)_DAT_0c65e3ac * (ulonglong)(uint)((0x1e0 - iVar4) * 0xff) >> 0x20);
      uVar7 = uVar3 >> 8;
    }
  }
  else {
    iVar4 = uVar7 * 0x1e0 - uVar3;
    if (0x1df < iVar4) {
      iVar4 = 0x1e0;
    }
    lVar1 = (ulonglong)_DAT_0c65e3ac * (ulonglong)(uint)((0x1e0 - iVar4) * 0xff);
    uVar3 = (uint)lVar1;
    uVar7 = (uint)((ulonglong)lVar1 >> 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596a4c)(iVar2,0x23,uVar7,uVar3);
  return;
}


