// FUN_0c132f60 @ 0xc132f60  (thumb)

int FUN_0c132f60(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar8 = *param_1;
  uVar9 = param_1[1];
  iVar1 = FUN_0c126a1c(0x200c897c);
  if (iVar1 != 0) {
    return 0;
  }
  uVar6 = 0;
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if ((uVar6 == 0) && ((iVar1 = FUN_0c145f60(), iVar1 == 0 || (bRam200b2460 < 6)))) {
    FUN_0c126a80(0x200c897c);
    if (iRam200f22d8 != 0) goto LAB_0c132f90;
LAB_0c133064:
    iVar1 = iRam200f22e4;
    uVar6 = uRam200f22e0;
    if (iRam200f22dc != 0) {
      uVar2 = *(uint *)((iRam200f22cc + 2) * 8 + 0x200f22c8);
      iVar3 = *(int *)((iRam200f22cc + 2) * 8 + 0x200f22cc);
      if ((int)((iVar3 - uVar9) - (uint)(uVar2 < uVar8)) < 0 !=
          (SBORROW4(iVar3,uVar9) != SBORROW4(iVar3 - uVar9,(uint)(uVar2 < uVar8)))) {
        if ((int)((uVar9 - iRam200f22e4) - (uint)(uVar8 < uRam200f22e0)) < 0 !=
            (SBORROW4(uVar9,iRam200f22e4) !=
            SBORROW4(uVar9 - iRam200f22e4,(uint)(uVar8 < uRam200f22e0)))) goto LAB_0c132f9c;
        lVar11 = FUN_0c67e758((uVar8 - uVar2) + -1,
                              ((uVar9 - iVar3) - (uint)(uVar8 < uVar2)) - (uint)(uVar8 - uVar2 == 0)
                              ,0xf0605980,2);
        lVar11 = lVar11 + 1;
        uVar2 = (uint)lVar11;
        iVar3 = (int)((ulonglong)lVar11 >> 0x20);
        uStack_34 = (iVar3 + ((iVar3 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2)
                              ) * 8 | uVar2 * 3 >> 0x1d) + (uint)CARRY4(uVar2 * 0x18,uVar2)) * 0x10
                    | uVar2 * 0x19 >> 0x1c;
        uVar7 = (uint)(lVar11 * 0x2f0605980);
        uVar2 = -uVar7;
        iStack_2c = (uVar9 - (int)((ulonglong)(lVar11 * 0x2f0605980) >> 0x20)) -
                    (uint)(uVar8 < uVar7);
        goto LAB_0c132ff6;
      }
    }
    uVar6 = uRam200f3698;
    if ((iRam200f22cc != 0) &&
       ((int)((uVar9 - iRam200f22e4) - (uint)(uVar8 < uRam200f22e0)) < 0 ==
        (SBORROW4(uVar9,iRam200f22e4) != SBORROW4(uVar9 - iRam200f22e4,(uint)(uVar8 < uRam200f22e0))
        ))) {
      iVar3 = 1;
      iVar1 = iRam200f22cc;
      while( true ) {
        iVar4 = iVar1;
        iVar1 = iVar3 + iVar4 >> 1;
        if (iVar4 <= iVar3) break;
        iVar5 = *(int *)((iVar1 + 3) * 8 + 0x200f22cc);
        bVar10 = uVar8 < *(uint *)((iVar1 + 3) * 8 + 0x200f22c8);
        if ((int)((uVar9 - iVar5) - (uint)bVar10) < 0 ==
            (SBORROW4(uVar9,iVar5) != SBORROW4(uVar9 - iVar5,(uint)bVar10))) {
          iVar3 = iVar1 + 1;
          iVar1 = iVar4;
        }
      }
      uVar6 = (uint)*(byte *)(iVar3 + 0x200f2e6f);
    }
    iVar1 = uVar6 * 0x14;
    uVar12 = FUN_0c131c58(uVar8,uVar9,*(undefined4 *)(iVar1 + 0x200f2fe4),0x200f22c8,param_3);
    iVar3 = (int)uVar12;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar1 + 0x200f2fe8);
      uVar12 = CONCAT44(0x200c8960,iVar3);
      *(int *)(iVar3 + 0x20) = iVar4;
      iVar1 = *(int *)(iVar1 + 0x200f2fec) + 0x200f3174;
      *(int *)(iVar4 * 4 + 0x200c8960) = iVar1;
      *(int *)(iVar3 + 0x28) = iVar1;
    }
    goto LAB_0c133146;
  }
  if (iRam200f22d8 == 0) goto LAB_0c133064;
LAB_0c132f90:
  if ((int)((uVar9 - iRam200f22e4) - (uint)(uVar8 < uRam200f22e0)) < 0 ==
      (SBORROW4(uVar9,iRam200f22e4) != SBORROW4(uVar9 - iRam200f22e4,(uint)(uVar8 < uRam200f22e0))))
  goto LAB_0c133064;
LAB_0c132f9c:
  iVar1 = iRam200f22e4;
  uVar6 = uRam200f22e0;
  lVar11 = FUN_0c67e758((uRam200f22e0 - uVar8) + -1,
                        ((iRam200f22e4 - uVar9) - (uint)(uRam200f22e0 < uVar8)) -
                        (uint)(uRam200f22e0 - uVar8 == 0),0xf0605980,2);
  lVar11 = lVar11 + 1;
  uVar2 = (uint)lVar11;
  iVar3 = (int)((ulonglong)lVar11 >> 0x20);
  uStack_34 = (iVar3 + ((iVar3 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2)) * 8
                       | uVar2 * 3 >> 0x1d) + (uint)CARRY4(uVar2 * 0x18,uVar2)) * 0x10 |
              uVar2 * 0x19 >> 0x1c;
  uVar2 = (uint)(lVar11 * 0x2f0605980);
  iStack_2c = (int)((ulonglong)(lVar11 * 0x2f0605980) >> 0x20) + uVar9 + CARRY4(uVar2,uVar8);
LAB_0c132ff6:
  iVar4 = (int)((ulonglong)lVar11 >> 0x20);
  uVar7 = (int)lVar11 * 400;
  uVar2 = uVar2 + uVar8;
  uStack_30 = uVar2;
  if ((int)((iStack_2c - iVar1) - (uint)(uVar2 < uVar6)) < 0 ==
      (SBORROW4(iStack_2c,iVar1) != SBORROW4(iStack_2c - iVar1,(uint)(uVar2 < uVar6)))) {
    iVar1 = *(int *)((iRam200f22cc + 2) * 8 + 0x200f22cc);
    bVar10 = *(uint *)((iRam200f22cc + 2) * 8 + 0x200f22c8) < uVar2;
    iVar4 = (iVar1 - iStack_2c) - (uint)bVar10;
    if (iVar4 < 0 == (SBORROW4(iVar1,iStack_2c) != SBORROW4(iVar1 - iStack_2c,(uint)bVar10))) {
      uVar12 = FUN_0c132f60(&uStack_30,param_2,param_3);
      iVar3 = (int)uVar12;
      if (iVar3 != 0) {
        uVar6 = *(uint *)(iVar3 + 0x14);
        uVar2 = (uVar9 - iRam200f22e4) - (uint)(uVar8 < uRam200f22e0);
        if ((int)uVar2 < 0 ==
            (SBORROW4(uVar9,iRam200f22e4) !=
            SBORROW4(uVar9 - iRam200f22e4,(uint)(uVar8 < uRam200f22e0)))) {
          iVar1 = ((int)uVar6 >> 0x1f) + uStack_34 + CARRY4(uVar6,uVar7);
        }
        else {
          bVar10 = uVar6 < uVar7;
          uVar7 = (int)lVar11 * -400;
          iVar1 = (((int)uVar6 >> 0x1f) - uStack_34) - (uint)bVar10;
        }
        uVar6 = uVar6 + uVar7;
        iVar4 = uVar6 + 0x80000000;
        uVar12 = CONCAT44(iVar4,uVar2);
        if (iVar1 + (uint)(0x7fffffff < uVar6) != 0) goto LAB_0c13316a;
        *(uint *)(iVar3 + 0x14) = uVar6;
      }
LAB_0c133146:
      uVar8 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar8 = getCurrentExceptionNumber();
        uVar8 = uVar8 & 0x1f;
      }
      if ((uVar8 == 0) &&
         ((iVar1 = FUN_0c145f60((int)uVar12,(int)((ulonglong)uVar12 >> 0x20)), iVar1 == 0 ||
          (bRam200b2460 < 6)))) {
        FUN_0c126ba0(0x200c897c);
      }
      return iVar3;
    }
  }
LAB_0c13316a:
  uVar8 = 0;
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if ((uVar8 == 0) && ((iVar1 = FUN_0c145f60(uVar2,iVar4), iVar1 == 0 || (bRam200b2460 < 6)))) {
    FUN_0c126ba0(0x200c897c);
  }
  return 0;
}


