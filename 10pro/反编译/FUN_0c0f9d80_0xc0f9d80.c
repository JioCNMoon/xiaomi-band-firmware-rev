// FUN_0c0f9d80 @ 0xc0f9d80  (thumb)

int FUN_0c0f9d80(uint param_1)

{
  bool bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  byte bVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar5;
  
  pbVar2 = (byte *)FUN_0c1455d4(uRam200b24d4);
  if ((-1 < (int)param_1) &&
     ((int)(param_1 + (uint)*pbVar2 * -8) < 0 != SBORROW4(param_1,(uint)*pbVar2 * 8))) {
    uVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
    }
    uVar3 = 0x80;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar8 = *(int *)(*(int *)(pbVar2 + 4) + ((int)param_1 >> 3) * 4) + (param_1 & 7) * 0x20;
    if (*(int *)(iVar8 + 0x10) == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6 & 0xff);
      }
    }
    else {
      if (*(int *)(iVar8 + 4) != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar6 & 0xff);
        }
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar7 = *(int *)(iVar8 + 4) + -1;
        *(int *)(iVar8 + 4) = iVar7;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
        if (iVar7 == 0) {
          uVar9 = FUN_0c10ec54(iVar8,0x80,(uint)bVar4);
          uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
          if ((int)uVar9 < 0) {
            FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
            uVar3 = extraout_r1;
          }
        }
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar7 = *(int *)(iVar8 + 4) + -1;
        *(int *)(iVar8 + 4) = iVar7;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
        if ((iVar7 == 0) && (iVar7 = FUN_0c10ec54(iVar8,uVar3,0x80,(uint)bVar4), iVar7 < 0)) {
          FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4,iVar7);
        }
        return iVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6 & 0xff);
      }
    }
  }
  return -9;
}


