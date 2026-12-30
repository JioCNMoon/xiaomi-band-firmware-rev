// FUN_0c0f97ec @ 0xc0f97ec  (thumb)

uint FUN_0c0f97ec(undefined4 param_1,uint param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 uVar9;
  
  if (param_2 == param_3) {
    return param_3;
  }
  pbVar3 = (byte *)FUN_0c1455d4();
  uVar8 = (uint)*pbVar3;
  if ((uVar8 << 3 <= param_2) || ((int)param_3 < 0)) {
    return 0xfffffff7;
  }
  if (((int)(param_3 + uVar8 * -8) < 0 == SBORROW4(param_3,uVar8 * 8)) &&
     (uVar8 = FUN_0c0f8c48(pbVar3,((int)param_3 >> 3) + 1), (int)uVar8 < 0)) {
    return uVar8;
  }
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar13 = *(int *)(*(int *)(pbVar3 + 4) + ((int)param_2 >> 3) * 4) + (param_2 & 7) * 0x20;
  if (*(int *)(iVar13 + 0x10) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar8 & 0xff);
    return 0xfffffff7;
  }
  if (*(int *)(iVar13 + 4) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar8 & 0xff);
    return 0xfffffff7;
  }
  *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar8 & 0xff);
  }
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar7 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar12 = *(int *)(*(int *)(pbVar3 + 4) + ((int)param_3 >> 3) * 4) + (param_3 & 7) * 0x20;
  if (*(int *)(iVar12 + 0x10) == 0) {
    iVar5 = *(int *)(iVar12 + 4);
    if (iVar5 != 0) goto LAB_0c0f987c;
    bVar1 = true;
    *(undefined4 *)(iVar12 + 4) = 2;
  }
  else {
    iVar5 = *(int *)(iVar12 + 4);
    if (iVar5 == 0) {
      iVar12 = 0;
      bVar1 = false;
    }
    else {
LAB_0c0f987c:
      bVar1 = false;
      *(int *)(iVar12 + 4) = iVar5 + 1;
    }
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  uVar14 = FUN_0c10ed14(iVar13,iVar12,0,(uint)bVar7);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar8 = (uint)uVar14;
  bVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
    bVar7 = (byte)uVar6;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar5 = *(int *)(iVar13 + 4) + -1;
  uVar14 = CONCAT44(uVar9,iVar5);
  *(int *)(iVar13 + 4) = iVar5;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  if (iVar5 == 0) {
    uVar14 = FUN_0c10ec54(iVar13,uVar9,(uint)bVar7);
    iVar13 = (int)uVar14;
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
      uVar14 = CONCAT44(extraout_r1,iVar13);
    }
  }
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar13 = (int)uVar14;
  if (iVar12 != 0) {
    bVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar7 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar7);
    }
    if (iVar13 == 0) {
      uVar14 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar7);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar9 = extraout_r1_00;
      }
    }
    if (-1 < (int)uVar8) {
      return param_3;
    }
    if (!bVar1) {
      return uVar8;
    }
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar7 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    if (iVar13 == 0) {
      iVar13 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar7);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        return uVar8;
      }
      return uVar8;
    }
    return uVar8;
  }
  FUN_0c124180(0x2cb258c8,0x38a,0);
  uVar8 = *(uint *)(extraout_r1_01 + iVar13);
  if (uVar8 == extraout_r1_01) {
    return extraout_r1_01;
  }
  pbVar3 = (byte *)FUN_0c1455d4(uRam200b24d4);
  uVar10 = (uint)*pbVar3;
  if ((uVar10 << 3 <= uVar8) || ((int)extraout_r1_01 < 0)) {
    return 0xfffffff7;
  }
  if (((int)(extraout_r1_01 + uVar10 * -8) < 0 == SBORROW4(extraout_r1_01,uVar10 * 8)) &&
     (uVar10 = FUN_0c0f8c48(pbVar3,((int)extraout_r1_01 >> 3) + 1), (int)uVar10 < 0)) {
    return uVar10;
  }
  uVar10 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar13 = *(int *)(*(int *)(pbVar3 + 4) + ((int)uVar8 >> 3) * 4) + (uVar8 & 7) * 0x20;
  if (*(int *)(iVar13 + 0x10) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar10 & 0xff);
    return 0xfffffff7;
  }
  if (*(int *)(iVar13 + 4) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar10 & 0xff);
    return 0xfffffff7;
  }
  *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar10 & 0xff);
  }
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar7 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar12 = *(int *)(*(int *)(pbVar3 + 4) + ((int)extraout_r1_01 >> 3) * 4) +
           (extraout_r1_01 & 7) * 0x20;
  if (*(int *)(iVar12 + 0x10) == 0) {
    iVar5 = *(int *)(iVar12 + 4);
    if (iVar5 != 0) goto LAB_0c0f9a10;
    bVar1 = true;
    *(undefined4 *)(iVar12 + 4) = 2;
  }
  else {
    iVar5 = *(int *)(iVar12 + 4);
    if (iVar5 == 0) {
      iVar12 = 0;
      bVar1 = false;
    }
    else {
LAB_0c0f9a10:
      bVar1 = false;
      *(int *)(iVar12 + 4) = iVar5 + 1;
    }
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  uVar14 = FUN_0c10ed14(iVar13,iVar12,0,(uint)bVar7);
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar8 = (uint)uVar14;
  bVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
    bVar7 = (byte)uVar6;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar5 = *(int *)(iVar13 + 4) + -1;
  uVar14 = CONCAT44(uVar9,iVar5);
  *(int *)(iVar13 + 4) = iVar5;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  if (iVar5 == 0) {
    uVar14 = FUN_0c10ec54(iVar13,uVar9,(uint)bVar7);
    iVar13 = (int)uVar14;
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
      uVar14 = CONCAT44(extraout_r1_02,iVar13);
    }
  }
  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar13 = (int)uVar14;
  if (iVar12 != 0) {
    bVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar7 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar7);
    }
    if (iVar13 == 0) {
      uVar14 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar7);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar9 = extraout_r1_03;
      }
    }
    if (-1 < (int)uVar8) {
      return extraout_r1_01;
    }
    if (!bVar1) {
      return uVar8;
    }
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar7 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar12 + 4) + -1;
    *(int *)(iVar12 + 4) = iVar13;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    if (iVar13 == 0) {
      iVar13 = FUN_0c10ec54(iVar12,uVar9,(uint)bVar7);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        return uVar8;
      }
      return uVar8;
    }
    return uVar8;
  }
  FUN_0c124180(0x2cb258c8,0x38a,0);
  uVar14 = CONCAT44(extraout_r1_04,uRam200b24d4);
  uVar8 = *(uint *)(extraout_r1_04 + iVar13);
  if (uVar8 == extraout_r1_04) {
    if (-1 < (int)uVar8) {
      return extraout_r1_04;
    }
    iVar13 = -uVar8;
    goto LAB_0c0f9c34;
  }
  uVar14 = FUN_0c1455d4(uRam200b24d4);
  pbVar3 = (byte *)uVar14;
  uVar10 = (uint)*pbVar3;
  if ((uVar8 < uVar10 << 3) && (-1 < (int)extraout_r1_04)) {
    if ((int)(extraout_r1_04 + uVar10 * -8) < 0 == SBORROW4(extraout_r1_04,uVar10 * 8)) {
      uVar14 = FUN_0c0f8c48(pbVar3,((int)extraout_r1_04 >> 3) + 1);
      if ((int)uVar14 < 0) {
        iVar13 = -(int)uVar14;
        goto LAB_0c0f9c34;
      }
    }
    uVar10 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = (int)uVar8 >> 3;
    iVar12 = *(int *)(*(int *)(pbVar3 + 4) + iVar13 * 4) + (uVar8 & 7) * 0x20;
    if (*(int *)(iVar12 + 0x10) == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      uVar14 = CONCAT44(0x80,iVar13);
      if (bVar1) {
        setBasePriority(uVar10 & 0xff);
        uVar14 = CONCAT44(0x80,iVar13);
      }
    }
    else {
      if (*(int *)(iVar12 + 4) != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar10 & 0xff);
        }
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar7 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar5 = *(int *)(*(int *)(pbVar3 + 4) + ((int)extraout_r1_04 >> 3) * 4) +
                (extraout_r1_04 & 7) * 0x20;
        if (*(int *)(iVar5 + 0x10) == 0) {
          iVar13 = *(int *)(iVar5 + 4);
          if (iVar13 != 0) goto LAB_0c0f9ba4;
          bVar1 = true;
          *(undefined4 *)(iVar5 + 4) = 2;
        }
        else {
          iVar13 = *(int *)(iVar5 + 4);
          if (iVar13 == 0) {
            iVar5 = 0;
            bVar1 = false;
          }
          else {
LAB_0c0f9ba4:
            bVar1 = false;
            *(int *)(iVar5 + 4) = iVar13 + 1;
          }
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar7);
        }
        uVar14 = FUN_0c10ed14(iVar12,iVar5,0,(uint)bVar7);
        iVar13 = (int)uVar14;
        bVar7 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar9 = getBasePriority();
          bVar7 = (byte)uVar9;
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        iVar11 = *(int *)(iVar12 + 4) + -1;
        *(int *)(iVar12 + 4) = iVar11;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar7);
        }
        if ((iVar11 == 0) &&
           (uVar14 = FUN_0c10ec54(iVar12,(int)((ulonglong)uVar14 >> 0x20),(uint)bVar7), (int)uVar14 < 0)) {
          uVar14 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        }
        if (iVar5 == 0) {
          uVar14 = FUN_0c124180(0x2cb258c8,0x38a,0);
        }
        else {
          bVar7 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar9 = getBasePriority();
            bVar7 = (byte)uVar9;
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          iVar12 = *(int *)(iVar5 + 4) + -1;
          *(int *)(iVar5 + 4) = iVar12;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority((uint)bVar7);
          }
          if ((iVar12 == 0) &&
             (uVar14 = FUN_0c10ec54(iVar5,(int)((ulonglong)uVar14 >> 0x20),(uint)bVar7), (int)uVar14 < 0)) {
            uVar14 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
          }
          if (-1 < iVar13) {
            return extraout_r1_04;
          }
          iVar13 = -iVar13;
          if (!bVar1) goto LAB_0c0f9c34;
        }
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getBasePriority();
          bVar7 = (byte)uVar9;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar12 = *(int *)(iVar5 + 4) + -1;
        *(int *)(iVar5 + 4) = iVar12;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar7);
        }
        if ((iVar12 == 0) &&
           (uVar14 = FUN_0c10ec54(iVar5,(int)((ulonglong)uVar14 >> 0x20),(uint)bVar7), (int)uVar14 < 0)) {
          uVar14 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        }
        goto LAB_0c0f9c34;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      uVar14 = CONCAT44(0x80,iVar13);
      if (bVar1) {
        setBasePriority(uVar10 & 0xff);
        uVar14 = CONCAT44(0x80,iVar13);
      }
    }
  }
  iVar13 = 9;
LAB_0c0f9c34:
  piVar4 = (int *)FUN_0c1245bc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  *piVar4 = iVar13;
  return 0xffffffff;
}


