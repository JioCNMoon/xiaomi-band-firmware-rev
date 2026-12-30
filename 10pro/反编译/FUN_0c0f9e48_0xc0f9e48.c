// FUN_0c0f9e48 @ 0xc0f9e48  (thumb)

int FUN_0c0f9e48(uint param_1)

{
  bool bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  byte bVar5;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uVar6;
  
  pbVar2 = (byte *)FUN_0c1455d4(uRam200b24d4);
  if ((-1 < (int)param_1) &&
     ((int)(param_1 + (uint)*pbVar2 * -8) < 0 != SBORROW4(param_1,(uint)*pbVar2 * 8))) {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    uVar4 = 0x80;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar9 = *(int *)(*(int *)(pbVar2 + 4) + ((int)param_1 >> 3) * 4) + (param_1 & 7) * 0x20;
    if (*(int *)(iVar9 + 0x10) != 0) {
      if (*(int *)(iVar9 + 4) != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7 & 0xff);
        }
        bVar5 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar5 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar8 = *(int *)(iVar9 + 4) + -1;
        *(int *)(iVar9 + 4) = iVar8;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar5);
        }
        if (iVar8 == 0) {
          uVar11 = FUN_0c10ec54(iVar9,0x80,(uint)bVar5);
          uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 < 0) {
            FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
            uVar4 = extraout_r1;
          }
        }
        bVar5 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar5 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar8 = *(int *)(iVar9 + 4);
        iVar10 = iVar8 + -1;
        *(int *)(iVar9 + 4) = iVar10;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar5);
        }
        if (iVar10 == 0) {
          iVar8 = FUN_0c10ec54(iVar9,uVar4,iVar8,(uint)bVar5);
          if (-1 < iVar8) {
            return iVar8;
          }
          FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4,iVar8);
          iVar8 = -iVar8;
        }
        else {
          if (-1 < iVar10) {
            return iVar10;
          }
          iVar8 = 1 - iVar8;
        }
        goto LAB_0c0f9ecc;
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
  }
  iVar8 = 9;
LAB_0c0f9ecc:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar8;
  return -1;
}


