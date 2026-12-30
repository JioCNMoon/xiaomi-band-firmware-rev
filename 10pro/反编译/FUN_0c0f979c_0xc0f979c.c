// FUN_0c0f979c @ 0xc0f979c  (thumb)

uint FUN_0c0f979c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  int *piVar4;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 uVar8;
  
  if (param_1 != 0) {
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar11 = *(int *)(param_1 + 4) - 1;
    *(uint *)(param_1 + 4) = uVar11;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    if ((uVar11 == 0) && (uVar11 = FUN_0c10ec54(param_1,0x80,param_1,(uint)bVar7), (int)uVar11 < 0)) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4,uVar11);
    }
    return uVar11;
  }
  FUN_0c124180(0x2cb258c8,0x38a);
  if (extraout_r1 == param_1) {
    return param_1;
  }
  pbVar3 = (byte *)FUN_0c1455d4(*(undefined4 *)(extraout_r1 + param_4));
  uVar11 = (uint)*pbVar3;
  if ((uVar11 << 3 <= extraout_r1) || ((int)param_1 < 0)) {
    return 0xfffffff7;
  }
  if (((int)(param_1 + uVar11 * -8) < 0 == SBORROW4(param_1,uVar11 * 8)) &&
     (uVar11 = FUN_0c0f8c48(pbVar3,((int)param_1 >> 3) + 1), (int)uVar11 < 0)) {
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
  iVar13 = *(int *)(*(int *)(pbVar3 + 4) + ((int)extraout_r1 >> 3) * 4) + (extraout_r1 & 7) * 0x20;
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
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar12 = *(int *)(*(int *)(pbVar3 + 4) + ((int)param_1 >> 3) * 4) + (param_1 & 7) * 0x20;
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
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar11 = (uint)uVar14;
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
  uVar14 = CONCAT44(uVar8,iVar5);
  *(int *)(iVar13 + 4) = iVar5;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  if (iVar5 == 0) {
    uVar14 = FUN_0c10ec54(iVar13,uVar8,(uint)bVar7);
    iVar13 = (int)uVar14;
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
      uVar14 = CONCAT44(extraout_r1_00,iVar13);
    }
  }
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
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
      uVar14 = FUN_0c10ec54(iVar12,uVar8,(uint)bVar7);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar8 = extraout_r1_01;
      }
    }
    if (-1 < (int)uVar11) {
      return param_1;
    }
    if (!bVar1) {
      return uVar11;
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
      iVar13 = FUN_0c10ec54(iVar12,uVar8,(uint)bVar7);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        return uVar11;
      }
      return uVar11;
    }
    return uVar11;
  }
  FUN_0c124180(0x2cb258c8,0x38a,0);
  uVar11 = *(uint *)(extraout_r1_02 + iVar13);
  if (uVar11 == extraout_r1_02) {
    return extraout_r1_02;
  }
  pbVar3 = (byte *)FUN_0c1455d4(uRam200b24d4);
  uVar9 = (uint)*pbVar3;
  if ((uVar9 << 3 <= uVar11) || ((int)extraout_r1_02 < 0)) {
    return 0xfffffff7;
  }
  if (((int)(extraout_r1_02 + uVar9 * -8) < 0 == SBORROW4(extraout_r1_02,uVar9 * 8)) &&
     (uVar9 = FUN_0c0f8c48(pbVar3,((int)extraout_r1_02 >> 3) + 1), (int)uVar9 < 0)) {
    return uVar9;
  }
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar13 = *(int *)(*(int *)(pbVar3 + 4) + ((int)uVar11 >> 3) * 4) + (uVar11 & 7) * 0x20;
  if (*(int *)(iVar13 + 0x10) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar9 & 0xff);
    return 0xfffffff7;
  }
  if (*(int *)(iVar13 + 4) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0xfffffff7;
    }
    setBasePriority(uVar9 & 0xff);
    return 0xfffffff7;
  }
  *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar9 & 0xff);
  }
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar12 = *(int *)(*(int *)(pbVar3 + 4) + ((int)extraout_r1_02 >> 3) * 4) +
           (extraout_r1_02 & 7) * 0x20;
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
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar11 = (uint)uVar14;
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
  uVar14 = CONCAT44(uVar8,iVar5);
  *(int *)(iVar13 + 4) = iVar5;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  if (iVar5 == 0) {
    uVar14 = FUN_0c10ec54(iVar13,uVar8,(uint)bVar7);
    iVar13 = (int)uVar14;
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
      uVar14 = CONCAT44(extraout_r1_03,iVar13);
    }
  }
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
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
      uVar14 = FUN_0c10ec54(iVar12,uVar8,(uint)bVar7);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar8 = extraout_r1_04;
      }
    }
    if (-1 < (int)uVar11) {
      return extraout_r1_02;
    }
    if (!bVar1) {
      return uVar11;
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
      iVar13 = FUN_0c10ec54(iVar12,uVar8,(uint)bVar7);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        return uVar11;
      }
      return uVar11;
    }
    return uVar11;
  }
  FUN_0c124180(0x2cb258c8,0x38a,0);
  uVar14 = CONCAT44(extraout_r1_05,uRam200b24d4);
  uVar11 = *(uint *)(extraout_r1_05 + iVar13);
  if (uVar11 == extraout_r1_05) {
    if (-1 < (int)uVar11) {
      return extraout_r1_05;
    }
    iVar13 = -uVar11;
    goto LAB_0c0f9c34;
  }
  uVar14 = FUN_0c1455d4(uRam200b24d4);
  pbVar3 = (byte *)uVar14;
  uVar9 = (uint)*pbVar3;
  if ((uVar11 < uVar9 << 3) && (-1 < (int)extraout_r1_05)) {
    if ((int)(extraout_r1_05 + uVar9 * -8) < 0 == SBORROW4(extraout_r1_05,uVar9 * 8)) {
      uVar14 = FUN_0c0f8c48(pbVar3,((int)extraout_r1_05 >> 3) + 1);
      if ((int)uVar14 < 0) {
        iVar13 = -(int)uVar14;
        goto LAB_0c0f9c34;
      }
    }
    uVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = (int)uVar11 >> 3;
    iVar12 = *(int *)(*(int *)(pbVar3 + 4) + iVar13 * 4) + (uVar11 & 7) * 0x20;
    if (*(int *)(iVar12 + 0x10) == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      uVar14 = CONCAT44(0x80,iVar13);
      if (bVar1) {
        setBasePriority(uVar9 & 0xff);
        uVar14 = CONCAT44(0x80,iVar13);
      }
    }
    else {
      if (*(int *)(iVar12 + 4) != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getBasePriority();
          bVar7 = (byte)uVar8;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar5 = *(int *)(*(int *)(pbVar3 + 4) + ((int)extraout_r1_05 >> 3) * 4) +
                (extraout_r1_05 & 7) * 0x20;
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
          uVar8 = getBasePriority();
          bVar7 = (byte)uVar8;
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        iVar10 = *(int *)(iVar12 + 4) + -1;
        *(int *)(iVar12 + 4) = iVar10;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar7);
        }
        if ((iVar10 == 0) &&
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
            uVar8 = getBasePriority();
            bVar7 = (byte)uVar8;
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
            return extraout_r1_05;
          }
          iVar13 = -iVar13;
          if (!bVar1) goto LAB_0c0f9c34;
        }
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getBasePriority();
          bVar7 = (byte)uVar8;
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
        setBasePriority(uVar9 & 0xff);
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


