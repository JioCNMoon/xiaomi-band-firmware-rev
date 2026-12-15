// FUN_0ca265fc @ 0xca265fc  (thumb)

int FUN_0ca265fc(uint param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar8;
  
  pbVar3 = (byte *)FUN_0ca6657c(uRam200b8060);
  if (pbVar3 != (byte *)0x0) {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(param_1 + 7) < 0 == SCARRY4(param_1,7)) {
      uVar5 = param_1;
      if ((int)param_1 < 0) {
        uVar5 = param_1 + 7;
      }
      if ((int)uVar5 >> 3 < (int)(uint)*pbVar3) {
        uVar4 = param_1 & 7;
        if ((int)param_1 < 1) {
          uVar4 = -(-param_1 & 7);
        }
        if (-1 < (int)uVar4) {
          iVar11 = *(int *)(*(int *)(pbVar3 + 4) + ((int)uVar5 >> 3) * 4);
          iVar10 = *(int *)(iVar11 + uVar4 * 8);
          if (iVar10 != 0) {
            piVar9 = (int *)(iVar10 + 4);
            *piVar9 = *piVar9 + 1;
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
            uVar8 = 0x80;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar2 = *(int *)(iVar11 + uVar4 * 8);
            if (iVar2 != 0) {
              uVar8 = 0;
              *(undefined4 *)(iVar11 + uVar4 * 8) = 0;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar6);
            }
            FUN_0ca0f3b8(iVar2,uVar4,uVar8,(uint)bVar6);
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
            iVar11 = *piVar9;
            *piVar9 = iVar11 + -1;
            uVar7 = (uint)bVar6;
            if (iVar11 + -1 != 0) {
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar7);
              }
              return 0;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar7);
            }
            iVar11 = FUN_0ca265b8(iVar10,0,0,uVar7);
            if (iVar11 < 0) {
              FUN_0ca4ef40(0xa03,0,0x2ccf86e4,0x2ce2668c,iVar11);
            }
            FUN_0ca57f88(iVar10);
            return iVar11;
          }
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
  }
  return -9;
}


