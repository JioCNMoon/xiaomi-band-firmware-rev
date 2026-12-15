// FUN_0ca52af0 @ 0xca52af0  (thumb)

int FUN_0ca52af0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uStack_38;
  uint uStack_30;
  int iStack_2c;
  
  cVar1 = cRam201329dd;
  uVar7 = uRam200ee72c & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  uVar9 = *param_1;
  uVar10 = param_1[1];
  if (*(uint *)(iRam200b8060 + 0x34) == uVar7) {
    iVar4 = FUN_0ca50024(uVar9,uVar10,uRam201329d8,0,param_3);
    if (iVar4 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar4 + 0x20) = 0;
    return iVar4;
  }
  if (cRam201329dd != '\x02') {
    uVar7 = 0;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if ((uVar7 != 0) || ((iVar4 = FUN_0ca6711c(), iVar4 != 0 && (5 < bRam200b9214))))
    goto LAB_0ca52b34;
    FUN_0ca42594(0x200ee72c);
    if (iRam20131610 != 0) goto LAB_0ca52b3c;
LAB_0ca52be4:
    iVar4 = iRam2013161c;
    uVar7 = uRam20131618;
    if (iRam20131614 != 0) {
      uVar2 = *(uint *)((iRam20131604 + 2) * 8 + 0x20131600);
      iVar3 = *(int *)((iRam20131604 + 2) * 8 + 0x20131604);
      if ((int)((iVar3 - uVar10) - (uint)(uVar2 < uVar9)) < 0 !=
          (SBORROW4(iVar3,uVar10) != SBORROW4(iVar3 - uVar10,(uint)(uVar2 < uVar9)))) {
        if ((int)((uVar10 - iRam2013161c) - (uint)(uVar9 < uRam20131618)) < 0 !=
            (SBORROW4(uVar10,iRam2013161c) !=
            SBORROW4(uVar10 - iRam2013161c,(uint)(uVar9 < uRam20131618)))) goto LAB_0ca52b48;
        lVar12 = FUN_0ca9dcb8((uVar9 - uVar2) + -1,
                              ((uVar10 - iVar3) - (uint)(uVar9 < uVar2)) -
                              (uint)(uVar9 - uVar2 == 0),0xf0605980,2);
        lVar12 = lVar12 + 1;
        uVar2 = (uint)lVar12;
        iVar3 = (int)((ulonglong)lVar12 >> 0x20);
        uStack_38 = (iVar3 + ((iVar3 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2)
                              ) * 8 | uVar2 * 3 >> 0x1d) + (uint)CARRY4(uVar2 * 0x18,uVar2)) * 0x10
                    | uVar2 * 0x19 >> 0x1c;
        uVar8 = (uint)(lVar12 * 0x2f0605980);
        uVar2 = -uVar8;
        iStack_2c = (uVar10 - (int)((ulonglong)(lVar12 * 0x2f0605980) >> 0x20)) -
                    (uint)(uVar9 < uVar8);
        goto LAB_0ca52ba2;
      }
    }
    uVar7 = uRam201329d0;
    if ((iRam20131604 != 0) &&
       ((int)((uVar10 - iRam2013161c) - (uint)(uVar9 < uRam20131618)) < 0 ==
        (SBORROW4(uVar10,iRam2013161c) !=
        SBORROW4(uVar10 - iRam2013161c,(uint)(uVar9 < uRam20131618))))) {
      iVar3 = 1;
      iVar4 = iRam20131604;
      while( true ) {
        iVar5 = iVar4;
        iVar4 = iVar3 + iVar5 >> 1;
        if (iVar5 <= iVar3) break;
        iVar6 = *(int *)((iVar4 + 3) * 8 + 0x20131604);
        bVar11 = uVar9 < *(uint *)((iVar4 + 3) * 8 + 0x20131600);
        if ((int)((uVar10 - iVar6) - (uint)bVar11) < 0 ==
            (SBORROW4(uVar10,iVar6) != SBORROW4(uVar10 - iVar6,(uint)bVar11))) {
          iVar3 = iVar4 + 1;
          iVar4 = iVar5;
        }
      }
      uVar7 = (uint)*(byte *)(iVar3 + 0x201321a7);
    }
    iVar4 = uVar7 * 0x14;
    uVar13 = FUN_0ca50024(uVar9,uVar10,*(undefined4 *)(iVar4 + 0x2013231c),0x20131600,param_3);
    iVar3 = (int)uVar13;
    if (iVar3 != 0) {
      uRam201329d8 = *(undefined4 *)(iVar4 + 0x2013231c);
      iVar5 = *(int *)(iVar4 + 0x20132320);
      *(int *)(iVar3 + 0x20) = iVar5;
      iVar4 = *(int *)(iVar4 + 0x20132324) + 0x201324ac;
      *(int *)(iVar3 + 0x28) = iVar4;
      *(int *)(iVar5 * 4 + 0x200ee710) = iVar4;
    }
    goto LAB_0ca52c40;
  }
LAB_0ca52b34:
  if (iRam20131610 == 0) goto LAB_0ca52be4;
LAB_0ca52b3c:
  if ((int)((uVar10 - iRam2013161c) - (uint)(uVar9 < uRam20131618)) < 0 ==
      (SBORROW4(uVar10,iRam2013161c) != SBORROW4(uVar10 - iRam2013161c,(uint)(uVar9 < uRam20131618))
      )) goto LAB_0ca52be4;
LAB_0ca52b48:
  iVar4 = iRam2013161c;
  uVar7 = uRam20131618;
  lVar12 = FUN_0ca9dcb8((uRam20131618 - uVar9) + -1,
                        ((iRam2013161c - uVar10) - (uint)(uRam20131618 < uVar9)) -
                        (uint)(uRam20131618 - uVar9 == 0),0xf0605980,2);
  lVar12 = lVar12 + 1;
  uVar2 = (uint)lVar12;
  iVar3 = (int)((ulonglong)lVar12 >> 0x20);
  uStack_38 = (iVar3 + ((iVar3 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2)) * 8
                       | uVar2 * 3 >> 0x1d) + (uint)CARRY4(uVar2 * 0x18,uVar2)) * 0x10 |
              uVar2 * 0x19 >> 0x1c;
  uVar2 = (uint)(lVar12 * 0x2f0605980);
  iStack_2c = (int)((ulonglong)(lVar12 * 0x2f0605980) >> 0x20) + uVar10 + CARRY4(uVar2,uVar9);
LAB_0ca52ba2:
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  uVar8 = (int)lVar12 * 400;
  uVar2 = uVar2 + uVar9;
  uStack_30 = uVar2;
  if ((int)((iStack_2c - iVar4) - (uint)(uVar2 < uVar7)) < 0 ==
      (SBORROW4(iStack_2c,iVar4) != SBORROW4(iStack_2c - iVar4,(uint)(uVar2 < uVar7)))) {
    iVar4 = *(int *)((iRam20131604 + 2) * 8 + 0x20131604);
    bVar11 = *(uint *)((iRam20131604 + 2) * 8 + 0x20131600) < uVar2;
    iVar5 = (iVar4 - iStack_2c) - (uint)bVar11;
    if (iVar5 < 0 == (SBORROW4(iVar4,iStack_2c) != SBORROW4(iVar4 - iStack_2c,(uint)bVar11))) {
      uVar13 = FUN_0ca52af0(&uStack_30,param_2,param_3);
      iVar3 = (int)uVar13;
      if (iVar3 != 0) {
        uVar7 = *(uint *)(iVar3 + 0x14);
        uVar2 = (uVar10 - iRam2013161c) - (uint)(uVar9 < uRam20131618);
        if ((int)uVar2 < 0 ==
            (SBORROW4(uVar10,iRam2013161c) !=
            SBORROW4(uVar10 - iRam2013161c,(uint)(uVar9 < uRam20131618)))) {
          iVar4 = ((int)uVar7 >> 0x1f) + uStack_38 + CARRY4(uVar7,uVar8);
        }
        else {
          bVar11 = uVar7 < uVar8;
          uVar8 = (int)lVar12 * -400;
          iVar4 = (((int)uVar7 >> 0x1f) - uStack_38) - (uint)bVar11;
        }
        uVar7 = uVar7 + uVar8;
        iVar5 = uVar7 + 0x80000000;
        uVar13 = CONCAT44(iVar5,uVar2);
        if (iVar4 + (uint)(0x7fffffff < uVar7) != 0) goto LAB_0ca52bc6;
        *(uint *)(iVar3 + 0x14) = uVar7;
      }
LAB_0ca52c40:
      if (cVar1 == '\x02') {
        return iVar3;
      }
      uVar7 = 0;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        uVar7 = getCurrentExceptionNumber();
        uVar7 = uVar7 & 0x1f;
      }
      if (uVar7 != 0) {
        return iVar3;
      }
      iVar4 = FUN_0ca6711c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      if ((iVar4 != 0) && (5 < bRam200b9214)) {
        return iVar3;
      }
      FUN_0ca42720(0x200ee72c);
      return iVar3;
    }
  }
LAB_0ca52bc6:
  if (cVar1 != '\x02') {
    uVar7 = 0;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if ((uVar7 == 0) && ((iVar4 = FUN_0ca6711c(uVar2,iVar5), iVar4 == 0 || (bRam200b9214 < 6)))) {
      FUN_0ca42720(0x200ee72c);
    }
  }
  return 0;
}


