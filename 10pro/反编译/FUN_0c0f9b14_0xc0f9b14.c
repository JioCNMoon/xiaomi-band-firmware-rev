// FUN_0c0f9b14 @ 0xc0f9b14  (thumb)

uint FUN_0c0f9b14(uint param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uVar8;
  
  uVar12 = CONCAT44(param_2,uRam200b24d4);
  if (param_1 == param_2) {
    if (-1 < (int)param_1) {
      return param_2;
    }
    iVar4 = -param_1;
    goto LAB_0c0f9c34;
  }
  uVar12 = FUN_0c1455d4(uRam200b24d4);
  pbVar3 = (byte *)uVar12;
  uVar7 = (uint)*pbVar3;
  if ((param_1 < uVar7 << 3) && (-1 < (int)param_2)) {
    if ((int)(param_2 + uVar7 * -8) < 0 == SBORROW4(param_2,uVar7 * 8)) {
      uVar12 = FUN_0c0f8c48(pbVar3,((int)param_2 >> 3) + 1);
      if ((int)uVar12 < 0) {
        iVar4 = -(int)uVar12;
        goto LAB_0c0f9c34;
      }
    }
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar4 = (int)param_1 >> 3;
    iVar11 = *(int *)(*(int *)(pbVar3 + 4) + iVar4 * 4) + (param_1 & 7) * 0x20;
    if (*(int *)(iVar11 + 0x10) == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      uVar12 = CONCAT44(0x80,iVar4);
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
        uVar12 = CONCAT44(0x80,iVar4);
      }
    }
    else {
      if (*(int *)(iVar11 + 4) != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7 & 0xff);
        }
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getBasePriority();
          bVar6 = (byte)uVar8;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar10 = *(int *)(*(int *)(pbVar3 + 4) + ((int)param_2 >> 3) * 4) + (param_2 & 7) * 0x20;
        if (*(int *)(iVar10 + 0x10) == 0) {
          iVar4 = *(int *)(iVar10 + 4);
          if (iVar4 != 0) goto LAB_0c0f9ba4;
          bVar1 = true;
          *(undefined4 *)(iVar10 + 4) = 2;
        }
        else {
          iVar4 = *(int *)(iVar10 + 4);
          if (iVar4 == 0) {
            iVar10 = 0;
            bVar1 = false;
          }
          else {
LAB_0c0f9ba4:
            bVar1 = false;
            *(int *)(iVar10 + 4) = iVar4 + 1;
          }
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar6);
        }
        uVar12 = FUN_0c10ed14(iVar11,iVar10,0,(uint)bVar6);
        iVar4 = (int)uVar12;
        bVar6 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar8 = getBasePriority();
          bVar6 = (byte)uVar8;
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        iVar9 = *(int *)(iVar11 + 4) + -1;
        *(int *)(iVar11 + 4) = iVar9;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar6);
        }
        if ((iVar9 == 0) &&
           (uVar12 = FUN_0c10ec54(iVar11,(int)((ulonglong)uVar12 >> 0x20),(uint)bVar6), (int)uVar12 < 0)) {
          uVar12 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        }
        if (iVar10 == 0) {
          uVar12 = FUN_0c124180(0x2cb258c8,0x38a,0);
        }
        else {
          bVar6 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar8 = getBasePriority();
            bVar6 = (byte)uVar8;
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          iVar11 = *(int *)(iVar10 + 4) + -1;
          *(int *)(iVar10 + 4) = iVar11;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority((uint)bVar6);
          }
          if ((iVar11 == 0) &&
             (uVar12 = FUN_0c10ec54(iVar10,(int)((ulonglong)uVar12 >> 0x20),(uint)bVar6), (int)uVar12 < 0)) {
            uVar12 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
          }
          if (-1 < iVar4) {
            return param_2;
          }
          iVar4 = -iVar4;
          if (!bVar1) goto LAB_0c0f9c34;
        }
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getBasePriority();
          bVar6 = (byte)uVar8;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar11 = *(int *)(iVar10 + 4) + -1;
        *(int *)(iVar10 + 4) = iVar11;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar6);
        }
        if ((iVar11 == 0) &&
           (uVar12 = FUN_0c10ec54(iVar10,(int)((ulonglong)uVar12 >> 0x20),(uint)bVar6), (int)uVar12 < 0)) {
          uVar12 = FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        }
        goto LAB_0c0f9c34;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      uVar12 = CONCAT44(0x80,iVar4);
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
        uVar12 = CONCAT44(0x80,iVar4);
      }
    }
  }
  iVar4 = 9;
LAB_0c0f9c34:
  piVar5 = (int *)FUN_0c1245bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  *piVar5 = iVar4;
  return 0xffffffff;
}


