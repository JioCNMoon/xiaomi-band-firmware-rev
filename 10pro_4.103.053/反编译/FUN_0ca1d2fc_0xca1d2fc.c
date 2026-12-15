// FUN_0ca1d2fc @ 0xca1d2fc  (thumb)

code * FUN_0ca1d2fc(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int *piVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar9;
  
  if (param_1 != 0) {
    iVar13 = *(int *)(param_1 + 0x10);
    if (iVar13 != 0) {
      FUN_0ca2b800();
      pcVar11 = *(code **)(iVar13 + 0x14);
      if (((pcVar11 == (code *)0x0) || (pcVar11 = *(code **)(pcVar11 + 4), pcVar11 == (code *)0x0))
         || (pcVar11 = (code *)(*pcVar11)(param_1), -1 < (int)pcVar11)) {
        FUN_0ca10174(iVar13);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      return pcVar11;
    }
    return (code *)0x0;
  }
  uVar3 = FUN_0ca3dfe4(0x2ccf9dd8,0x62,0);
  pbVar4 = (byte *)FUN_0ca6657c(uRam200b8060);
  if (pbVar4 != (byte *)0x0) {
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((int)(uVar3 + 7) < 0 == SCARRY4(uVar3,7)) {
      uVar6 = uVar3;
      if ((int)uVar3 < 0) {
        uVar6 = uVar3 + 7;
      }
      if ((int)uVar6 >> 3 < (int)(uint)*pbVar4) {
        uVar5 = uVar3 & 7;
        if ((int)uVar3 < 1) {
          uVar5 = -(-uVar3 & 7);
        }
        if (-1 < (int)uVar5) {
          iVar12 = *(int *)(*(int *)(pbVar4 + 4) + ((int)uVar6 >> 3) * 4);
          iVar13 = *(int *)(iVar12 + uVar5 * 8);
          if (iVar13 != 0) {
            piVar10 = (int *)(iVar13 + 4);
            *piVar10 = *piVar10 + 1;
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
            uVar9 = 0x80;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar2 = *(int *)(iVar12 + uVar5 * 8);
            if (iVar2 != 0) {
              uVar9 = 0;
              *(undefined4 *)(iVar12 + uVar5 * 8) = 0;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar7);
            }
            FUN_0ca0f3b8(iVar2,uVar5,uVar9,(uint)bVar7);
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
            iVar12 = *piVar10;
            *piVar10 = iVar12 + -1;
            uVar3 = (uint)bVar7;
            if (iVar12 + -1 != 0) {
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar3);
              }
              return (code *)0x0;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar3);
            }
            pcVar11 = (code *)FUN_0ca265b8(iVar13,0,0,uVar3);
            if ((int)pcVar11 < 0) {
              FUN_0ca4ef40(0xa03,0,0x2ccf86e4,0x2ce2668c,pcVar11);
            }
            FUN_0ca57f88(iVar13);
            return pcVar11;
          }
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar8 & 0xff);
    }
  }
  return (code *)0xfffffff7;
}


