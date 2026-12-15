// FUN_0ca2cb60 @ 0xca2cb60  (thumb)

undefined4 FUN_0ca2cb60(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  ulonglong uVar16;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uVar10;
  
  if (param_3 == (uint *)0x0) {
    iVar3 = 0xe;
    goto LAB_0ca2ce36;
  }
  if (3 < param_2) {
    iVar3 = 0x16;
    goto LAB_0ca2ce36;
  }
  iVar3 = FUN_0ca0f2e0(param_1,&iStack_3c,0);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    goto LAB_0ca2ce36;
  }
  if (*(int *)(*(int *)(iStack_3c + 0x10) + 0x14) != 0x2ce273d4) goto LAB_0ca2cb9a;
  iVar8 = *(int *)(iStack_3c + 0x14);
  bVar9 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar10 = getBasePriority();
    bVar9 = (byte)uVar10;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  iVar3 = iVar8 + 0x20;
  if (param_4 != (uint *)0x0) {
    uVar16 = FUN_0ca6c100(iVar3);
    uVar5 = (uint)(uVar16 >> 0x20);
    lVar1 = (uVar16 & 0xffffffff) * 0x346dc5d6 + (ulonglong)uVar5 * 0x3886594b;
    lVar1 = (ulonglong)uVar5 * 0x346dc5d6 +
            (ulonglong)
            ((int)((ulonglong)lVar1 >> 0x20) +
            (uint)CARRY4((uint)lVar1,(uint)((uVar16 & 0xffffffff) * 0x3886594b >> 0x20)));
    uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar5 = (uint)lVar1 >> 0xb | uVar12 * 0x200000;
    param_4[4] = uVar5;
    param_4[5] = uVar12 >> 0xb;
    param_4[6] = ((int)uVar16 + uVar5 * -10000) * 100000;
    uVar13 = *(uint *)(iVar8 + 0x18);
    lVar1 = (ulonglong)*(uint *)(iVar8 + 0x1c) * 0x3886594b + (ulonglong)uVar13 * 0x346dc5d6;
    lVar1 = (ulonglong)*(uint *)(iVar8 + 0x1c) * 0x346dc5d6 +
            (ulonglong)
            ((int)((ulonglong)lVar1 >> 0x20) +
            (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uVar13 * 0x3886594b >> 0x20)));
    uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar12 = (uint)lVar1 >> 0xb | uVar5 * 0x200000;
    *param_4 = uVar12;
    param_4[1] = uVar5 >> 0xb;
    param_4[2] = (uVar13 + uVar12 * -10000) * 100000;
  }
  FUN_0ca6c034(iVar3);
  if (*(int *)(iVar8 + 0x44) != 0) {
    FUN_0ca61708(iVar8 + 0x44);
    *(undefined4 *)(iVar8 + 0x44) = 0;
  }
  *(undefined4 *)(iVar8 + 0x38) = 0;
  *(undefined4 *)(iVar8 + 0x3c) = 0;
  if (((int)(uint)(param_3[4] == 0) <= (int)param_3[5]) || (0 < (int)param_3[6])) {
    uVar12 = *param_3;
    uVar5 = param_3[1];
    if (uVar5 < 0x1a36e || 0x1a36e - uVar5 < (uint)(uVar12 < 0x2eb1c433)) {
      uVar6 = param_3[2];
      lVar1 = (ulonglong)(uVar6 + 99999) * 0x1b478423;
      uVar13 = ((int)uVar6 >> 0x1f) + (uint)(0xfffe7960 < uVar6);
      lVar2 = (ulonglong)(uVar6 + 99999) * 0xa7c5ac47;
      lVar1 = (ulonglong)uVar13 * 0x1b478423 +
              (ulonglong)
              ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar1) + 0xa7c5ac47);
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar14 = uVar6 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar1);
      lVar1 = (ulonglong)uVar13 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar14 < uVar6,uVar14);
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar13 = (uint)lVar1 >> 0x10 | uVar6 * 0x10000;
      *(uint *)(iVar8 + 0x18) = uVar13 + uVar12 * 10000;
      *(uint *)(iVar8 + 0x1c) =
           ((uVar5 + (((((uVar5 + (uVar5 << 2 | uVar12 >> 0x1e) + (uint)CARRY4(uVar12 * 4,uVar12)) *
                         8 | uVar12 * 5 >> 0x1d) - uVar5) - (uint)(uVar12 * 0x28 < uVar12)) * 0x10 |
                     uVar12 * 0x27 >> 0x1c) + (uint)CARRY4(uVar12 * 0x270,uVar12)) * 0x10 |
           uVar12 * 0x271 >> 0x1c) + (uVar6 >> 0x10) + (uint)CARRY4(uVar13,uVar12 * 10000);
      if ((param_2 & 1) == 0) {
        uVar5 = param_3[6];
        uVar6 = param_3[4];
        uVar13 = param_3[5];
        lVar1 = (ulonglong)(uVar5 + 99999) * 0x1b478423;
        uVar12 = ((int)uVar5 >> 0x1f) + (uint)(0xfffe7960 < uVar5);
        lVar2 = (ulonglong)uVar12 * 0x1b478423 +
                (ulonglong)
                ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar1) + 0xa7c5ac47);
        lVar1 = (ulonglong)(uVar5 + 99999) * 0xa7c5ac47;
        uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
        uVar14 = uVar5 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
        lVar1 = (ulonglong)uVar12 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar14 < uVar5,uVar14);
        uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar5 = (uint)lVar1 >> 0x10 | uVar12 * 0x10000;
        iVar11 = uVar6 * 10000 + uVar5;
        iVar7 = ((uVar13 + (((((uVar13 + (uVar13 << 2 | uVar6 >> 0x1e) +
                                         (uint)CARRY4(uVar6 * 4,uVar6)) * 8 | uVar6 * 5 >> 0x1d) -
                             uVar13) - (uint)(uVar6 * 0x28 < uVar6)) * 0x10 | uVar6 * 0x27 >> 0x1c)
                           + (uint)CARRY4(uVar6 * 0x270,uVar6)) * 0x10 | uVar6 * 0x271 >> 0x1c) +
                (uVar12 >> 0x10) + (uint)CARRY4(uVar6 * 10000,uVar5);
LAB_0ca2cdf0:
        if (iVar7 < (int)(uint)(iVar11 == 0)) goto LAB_0ca2cf44;
      }
      else {
        FUN_0ca61944(*(undefined4 *)(iVar8 + 0x14),&uStack_38);
        uVar5 = param_3[4] - uStack_38;
        iVar7 = (param_3[5] - iStack_34) - (uint)(param_3[4] < uStack_38);
        uVar12 = param_3[6] - iStack_30;
        if ((int)uVar12 < 0) {
          bVar15 = uVar5 == 0;
          uVar5 = uVar5 - 1;
          uVar12 = uVar12 + 1000000000;
          iVar7 = iVar7 - (uint)bVar15;
        }
        if (-1 < iVar7) {
          lVar1 = (ulonglong)(uVar12 + 99999) * 0x1b478423;
          uVar13 = ((int)uVar12 >> 0x1f) + (uint)(0xfffe7960 < uVar12);
          lVar2 = (ulonglong)uVar13 * 0x1b478423 +
                  (ulonglong)
                  ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xe4b87bdc < (uint)lVar1) + 0xa7c5ac47);
          lVar1 = (ulonglong)(uVar12 + 99999) * 0xa7c5ac47;
          uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
          uVar12 = uVar6 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
          lVar1 = (ulonglong)uVar13 * 0xa7c5ac47 + (ulonglong)CONCAT14(uVar12 < uVar6,uVar12);
          uVar13 = (uint)((ulonglong)lVar1 >> 0x20);
          uVar12 = (uint)lVar1 >> 0x10 | uVar13 * 0x10000;
          iVar11 = uVar12 + uVar5 * 10000;
          iVar7 = ((iVar7 + (((((iVar7 + (iVar7 << 2 | uVar5 >> 0x1e) +
                                         (uint)CARRY4(uVar5 * 4,uVar5)) * 8 | uVar5 * 5 >> 0x1d) -
                              iVar7) - (uint)(uVar5 * 0x28 < uVar5)) * 0x10 | uVar5 * 0x27 >> 0x1c)
                            + (uint)CARRY4(uVar5 * 0x270,uVar5)) * 0x10 | uVar5 * 0x271 >> 0x1c) +
                  (uVar13 >> 0x10) + (uint)CARRY4(uVar12,uVar5 * 10000);
          goto LAB_0ca2cdf0;
        }
LAB_0ca2cf44:
        iVar11 = *(int *)(iVar8 + 0x18);
        iVar7 = *(int *)(iVar8 + 0x1c);
      }
      if ((param_2 & 2) != 0) {
        *(undefined4 *)(iVar8 + 0x44) = 0xca2c975;
        FUN_0ca61640((undefined4 *)(iVar8 + 0x44));
      }
      iVar3 = FUN_0ca6bff0(iVar3,0xca2c945,iVar11,iVar7,0xca2c945,iVar8);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
        if (*(int *)(iVar8 + 0x44) != 0) {
          FUN_0ca61708(iVar8 + 0x44);
          *(undefined4 *)(iVar8 + 0x44) = 0;
        }
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority((uint)bVar9);
        }
        FUN_0ca0f3b8(iStack_3c);
LAB_0ca2ce36:
        piVar4 = (int *)FUN_0ca40254();
        *piVar4 = iVar3;
        return 0xffffffff;
      }
    }
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar9);
  }
LAB_0ca2cb9a:
  FUN_0ca0f3b8(iStack_3c);
  return 0;
}


