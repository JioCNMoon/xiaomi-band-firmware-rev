// FUN_0ca0f7a0 @ 0xca0f7a0  (thumb)

int FUN_0ca0f7a0(byte *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar7;
  
  if (param_1 != (byte *)0x0) {
    uVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(param_2 + 7) < 0 == SCARRY4(param_2,7)) {
      uVar4 = param_2;
      if ((int)param_2 < 0) {
        uVar4 = param_2 + 7;
      }
      if ((int)uVar4 >> 3 < (int)(uint)*param_1) {
        uVar3 = param_2 & 7;
        if ((int)param_2 < 1) {
          uVar3 = -(-param_2 & 7);
        }
        if (-1 < (int)uVar3) {
          iVar10 = *(int *)(*(int *)(param_1 + 4) + ((int)uVar4 >> 3) * 4);
          iVar9 = *(int *)(iVar10 + uVar3 * 8);
          if (iVar9 != 0) {
            piVar8 = (int *)(iVar9 + 4);
            *piVar8 = *piVar8 + 1;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar6 & 0xff);
            }
            bVar5 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar7 = getBasePriority();
              bVar5 = (byte)uVar7;
            }
            uVar7 = 0x80;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar2 = *(int *)(iVar10 + uVar3 * 8);
            if (iVar2 != 0) {
              uVar7 = 0;
              *(undefined4 *)(iVar10 + uVar3 * 8) = 0;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar5);
            }
            FUN_0ca0f3b8(iVar2,uVar3,uVar7,(uint)bVar5);
            bVar5 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar7 = getBasePriority();
              bVar5 = (byte)uVar7;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar10 = *piVar8;
            *piVar8 = iVar10 + -1;
            uVar6 = (uint)bVar5;
            if (iVar10 + -1 != 0) {
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar6);
              }
              return 0;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar6);
            }
            iVar10 = FUN_0ca265b8(iVar9,0,0,uVar6);
            if (iVar10 < 0) {
              FUN_0ca4ef40(0xa03,0,0x2ccf86e4,0x2ce2668c,iVar10);
            }
            FUN_0ca57f88(iVar9);
            return iVar10;
          }
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  return -9;
}


