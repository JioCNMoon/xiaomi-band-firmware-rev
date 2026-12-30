// FUN_0c0f976c @ 0xc0f976c  (thumb)

uint FUN_0c0f976c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  int *piVar5;
  int extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 uVar9;
  
  if (param_1 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return param_1;
  }
  FUN_0c124180(0x2cb258c8,0x373,0);
  uVar3 = *(uint *)(extraout_r1 + param_4);
  if (uVar3 != 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar11 = *(int *)(uVar3 + 4) - 1;
    *(uint *)(uVar3 + 4) = uVar11;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    if ((uVar11 == 0) && (uVar11 = FUN_0c10ec54(uVar3,0x80,uVar3,(uint)bVar8), (int)uVar11 < 0)) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4,uVar11);
    }
    return uVar11;
  }
  FUN_0c124180(0x2cb258c8,0x38a);
  if (extraout_r1_00 == uVar3) {
    return uVar3;
  }
  pbVar4 = (byte *)FUN_0c1455d4(*(undefined4 *)(extraout_r1_00 + param_4));
  uVar11 = (uint)*pbVar4;
  if ((uVar11 << 3 <= extraout_r1_00) || ((int)uVar3 < 0)) {
    return 0xfffffff7;
  }
  if (((int)(uVar3 + uVar11 * -8) < 0 == SBORROW4(uVar3,uVar11 * 8)) &&
     (uVar11 = FUN_0c0f8c48(pbVar4,((int)uVar3 >> 3) + 1), (int)uVar11 < 0)) {
    return uVar11;
  }
  uVar11 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar13 = *(int *)(*(int *)(pbVar4 + 4) + ((int)extraout_r1_00 >> 3) * 4) +
           (extraout_r1_00 & 7) * 0x20;
  if (*(int *)(iVar13 + 0x10) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar11 & 0xff);
    return 0xfffffff7;
  }
  if (*(int *)(iVar13 + 4) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar11 & 0xff);
    return 0xfffffff7;
  }
  *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar11 & 0xff);
  }
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar12 = *(int *)(*(int *)(pbVar4 + 4) + ((int)uVar3 >> 3) * 4) + (uVar3 & 7) * 0x20;
  if (*(int *)(iVar12 + 0x10) == 0) {
    iVar6 = *(int *)(iVar12 + 4);
    if (iVar6 != 0) goto LAB_0c0f987c;
    bVar1 = true;
    *(undefined4 *)(iVar12 + 4) = 2;
  }
  else {
    iVar6 = *(int *)(iVar12 + 4);
    if (iVar6 == 0) {
      iVar12 = 0;
      bVar1 = false;
    }
    else {
LAB_0c0f987c:
      bVar1 = false;
      *(int *)(iVar12 + 4) = iVar6 + 1;
    }
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar8);
  }
  uVar14 = FUN_0c10ed14(iVar13,iVar12,0,(uint)bVar8);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar11 = (uint)uVar14;
  bVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getBasePriority();
    bVar8 = (byte)uVar7;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar6 = *(int *)(iVar13 + 4) + -1;
  uVar14 = CONCAT44(uVar9,iVar6);
  *(int *)(iVar13 + 4) = iVar6;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar8);
  }
  if (iVar6 == 0) {
    uVar14 = FUN_0c10ec54(iVar13,uVar9,(uint)bVar8);
    iVar13 = (int)uVar14;
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
      uVar14 = CONCAT44(extraout_r1_01,iVar13);
    }
  }
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar13 = (int)uVar14;
  if (iVar12 != 0) {
    bVar8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar7 = getBasePriority();
      bVar8 = (byte)uVar7;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar8);
    }
    if (iVar13 == 0) {
      uVar14 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar8);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar9 = extraout_r1_02;
      }
    }
    if (-1 < (int)uVar11) {
      return uVar3;
    }
    if (!bVar1) {
      return uVar11;
    }
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar8 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    if (iVar13 == 0) {
      iVar13 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar8);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        return uVar11;
      }
      return uVar11;
    }
    return uVar11;
  }
  FUN_0c124180(0x2cb258c8,0x38a,0);
  uVar3 = *(uint *)(extraout_r1_03 + iVar13);
  if (uVar3 == extraout_r1_03) {
    return extraout_r1_03;
  }
  pbVar4 = (byte *)FUN_0c1455d4(uRam200b24d4);
  uVar11 = (uint)*pbVar4;
  if ((uVar11 << 3 <= uVar3) || ((int)extraout_r1_03 < 0)) {
    return 0xfffffff7;
  }
  if (((int)(extraout_r1_03 + uVar11 * -8) < 0 == SBORROW4(extraout_r1_03,uVar11 * 8)) &&
     (uVar11 = FUN_0c0f8c48(pbVar4,((int)extraout_r1_03 >> 3) + 1), (int)uVar11 < 0)) {
    return uVar11;
  }
  uVar11 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar13 = *(int *)(*(int *)(pbVar4 + 4) + ((int)uVar3 >> 3) * 4) + (uVar3 & 7) * 0x20;
  if (*(int *)(iVar13 + 0x10) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar11 & 0xff);
    return 0xfffffff7;
  }
  if (*(int *)(iVar13 + 4) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar11 & 0xff);
    return 0xfffffff7;
  }
  *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar11 & 0xff);
  }
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar12 = *(int *)(*(int *)(pbVar4 + 4) + ((int)extraout_r1_03 >> 3) * 4) +
           (extraout_r1_03 & 7) * 0x20;
  if (*(int *)(iVar12 + 0x10) == 0) {
    iVar6 = *(int *)(iVar12 + 4);
    if (iVar6 != 0) goto LAB_0c0f9a10;
    bVar1 = true;
    *(undefined4 *)(iVar12 + 4) = 2;
  }
  else {
    iVar6 = *(int *)(iVar12 + 4);
    if (iVar6 == 0) {
      iVar12 = 0;
      bVar1 = false;
    }
    else {
LAB_0c0f9a10:
      bVar1 = false;
      *(int *)(iVar12 + 4) = iVar6 + 1;
    }
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar8);
  }
  uVar14 = FUN_0c10ed14(iVar13,iVar12,0,(uint)bVar8);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar3 = (uint)uVar14;
  bVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getBasePriority();
    bVar8 = (byte)uVar7;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar6 = *(int *)(iVar13 + 4) + -1;
  uVar14 = CONCAT44(uVar9,iVar6);
  *(int *)(iVar13 + 4) = iVar6;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar8);
  }
  if (iVar6 == 0) {
    uVar14 = FUN_0c10ec54(iVar13,uVar9,(uint)bVar8);
    iVar13 = (int)uVar14;
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
      uVar14 = CONCAT44(extraout_r1_04,iVar13);
    }
  }
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar13 = (int)uVar14;
  if (iVar12 != 0) {
    bVar8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar7 = getBasePriority();
      bVar8 = (byte)uVar7;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar8);
    }
    if (iVar13 == 0) {
      uVar14 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar8);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar9 = extraout_r1_05;
      }
    }
    if (-1 < (int)uVar3) {
      return extraout_r1_03;
    }
    if (!bVar1) {
      return uVar3;
    }
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar8 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    if (iVar13 == 0) {
      iVar13 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar8);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        return uVar3;
      }
      return uVar3;
    }
    return uVar3;
  }
  FUN_0c124180(0x2cb258c8,0x38a,0);
  uVar14 = CONCAT44(extraout_r1_06,uRam200b24d4);
  uVar3 = *(uint *)(extraout_r1_06 + iVar13);
  if (uVar3 == extraout_r1_06) {
    if (-1 < (int)uVar3) {
      return extraout_r1_06;
    }
    iVar13 = -uVar3;
    goto LAB_0c0f9c34;
  }
  uVar14 = FUN_0c1455d4(uRam200b24d4);
  pbVar4 = (byte *)uVar14;
  uVar11 = (uint)*pbVar4;
  if ((uVar3 < uVar11 << 3) && (-1 < (int)extraout_r1_06)) {
    if ((int)(extraout_r1_06 + uVar11 * -8) < 0 == SBORROW4(extraout_r1_06,uVar11 * 8)) {
      uVar14 = FUN_0c0f8c48(pbVar4,((int)extraout_r1_06 >> 3) + 1);
      if ((int)uVar14 < 0) {
        iVar13 = -(int)uVar14;
        goto LAB_0c0f9c34;
      }
    }
    uVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = (int)uVar3 >> 3;
    iVar12 = *(int *)(*(int *)(pbVar4 + 4) + iVar13 * 4) + (uVar3 & 7) * 0x20;
    if (*(int *)(iVar12 + 0x10) == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      uVar14 = CONCAT44(0x80,iVar13);
      if (bVar1) {
        setBasePriority(uVar11 & 0xff);
        uVar14 = CONCAT44(0x80,iVar13);
      }
    }
    else {
      if (*(int *)(iVar12 + 4) != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar11 & 0xff);
        }
        bVar8 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar8 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar6 = *(int *)(*(int *)(pbVar4 + 4) + ((int)extraout_r1_06 >> 3) * 4) +
                (extraout_r1_06 & 7) * 0x20;
        if (*(int *)(iVar6 + 0x10) == 0) {
          iVar13 = *(int *)(iVar6 + 4);
          if (iVar13 != 0) goto LAB_0c0f9ba4;
          bVar1 = true;
          *(undefined4 *)(iVar6 + 4) = 2;
        }
        else {
          iVar13 = *(int *)(iVar6 + 4);
          if (iVar13 == 0) {
            iVar6 = 0;
            bVar1 = false;
          }
          else {
LAB_0c0f9ba4:
            bVar1 = false;
            *(int *)(iVar6 + 4) = iVar13 + 1;
          }
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar8);
        }
        uVar14 = FUN_0c10ed14(iVar12,iVar6,0,(uint)bVar8);
        iVar13 = (int)uVar14;
        bVar8 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar9 = getBasePriority();
          bVar8 = (byte)uVar9;
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        iVar10 = *(int *)(iVar12 + 4) + -1;
        *(int *)(iVar12 + 4) = iVar10;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar8);
        }
        if ((iVar10 == 0) &&
           (uVar14 = FUN_0c10ec54(iVar12,(int)((ulonglong)uVar14 >> 0x20),(uint)bVar8), (int)uVar14 < 0)) {
          uVar14 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        }
        if (iVar6 == 0) {
          uVar14 = FUN_0c124180(0x2cb258c8,0x38a,0);
        }
        else {
          bVar8 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar9 = getBasePriority();
            bVar8 = (byte)uVar9;
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          iVar12 = *(int *)(iVar6 + 4) + -1;
          *(int *)(iVar6 + 4) = iVar12;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority((uint)bVar8);
          }
          if ((iVar12 == 0) &&
             (uVar14 = FUN_0c10ec54(iVar6,(int)((ulonglong)uVar14 >> 0x20),(uint)bVar8), (int)uVar14 < 0)) {
            uVar14 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
          }
          if (-1 < iVar13) {
            return extraout_r1_06;
          }
          iVar13 = -iVar13;
          if (!bVar1) goto LAB_0c0f9c34;
        }
        bVar8 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar8 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar12 = *(int *)(iVar6 + 4) + -1;
        *(int *)(iVar6 + 4) = iVar12;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar8);
        }
        if ((iVar12 == 0) &&
           (uVar14 = FUN_0c10ec54(iVar6,(int)((ulonglong)uVar14 >> 0x20),(uint)bVar8), (int)uVar14 < 0)) {
          uVar14 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        }
        goto LAB_0c0f9c34;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      uVar14 = CONCAT44(0x80,iVar13);
      if (bVar1) {
        setBasePriority(uVar11 & 0xff);
        uVar14 = CONCAT44(0x80,iVar13);
      }
    }
  }
  iVar13 = 9;
LAB_0c0f9c34:
  piVar5 = (int *)FUN_0c1245bc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  *piVar5 = iVar13;
  return 0xffffffff;
}


