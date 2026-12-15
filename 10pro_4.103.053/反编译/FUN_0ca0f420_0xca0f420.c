// FUN_0ca0f420 @ 0xca0f420  (thumb)

int FUN_0ca0f420(byte *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  byte bVar10;
  uint uVar12;
  undefined4 uVar11;
  
  if (*param_1 != 0) {
    if (param_4 == 0) {
      iVar6 = 0;
      do {
        iVar2 = iVar6 + 1;
        iVar9 = 0;
        uVar7 = iVar6 << 3;
        do {
          while( true ) {
            bVar10 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar11 = getBasePriority();
              bVar10 = (byte)uVar11;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            if (iVar6 < (int)(uint)*param_1) break;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar10);
            }
            iVar9 = iVar9 + 8;
            uVar7 = uVar7 + 1;
            if (iVar9 == 0x40) goto LAB_0ca0f5f2;
          }
          iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 4) + iVar6 * 4) + iVar9);
          if (iVar5 == 0) {
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar10);
            }
          }
          else {
            piVar8 = (int *)(iVar5 + 4);
            *piVar8 = *piVar8 + 1;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar10);
            }
            if ((param_3 == 0) || (iVar3 = FUN_0ca6b024(param_3,uVar7,0), iVar3 != 0)) {
              iVar3 = FUN_0ca0eda0(param_2,iVar2);
              if (iVar3 < 0) goto LAB_0ca0f63a;
              uVar4 = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                uVar4 = getBasePriority();
              }
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(0x80);
              }
              iVar3 = *(int *)(*(int *)(param_2 + 4) + ((int)uVar7 >> 3) * 4);
              uVar12 = uVar7 & 7;
              uVar11 = *(undefined4 *)(iVar3 + uVar12 * 8);
              *(int *)(iVar3 + uVar12 * 8) = iVar5;
              *piVar8 = *piVar8 + 1;
              *(undefined1 *)(iVar3 + uVar12 * 8 + 4) = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar4 & 0xff);
              }
              FUN_0ca0f3b8(uVar11,uVar4,uVar4 & 0xff);
              FUN_0ca0f3b8(iVar5);
            }
            else {
              FUN_0ca0f3b8(iVar5);
            }
          }
          iVar9 = iVar9 + 8;
          uVar7 = uVar7 + 1;
        } while (iVar9 != 0x40);
LAB_0ca0f5f2:
        iVar6 = iVar2;
      } while (iVar2 < (int)(uint)*param_1);
    }
    else {
      iVar6 = 0;
      do {
        iVar2 = iVar6 + 1;
        iVar9 = 0;
        uVar7 = iVar6 << 3;
        do {
          while( true ) {
            uVar4 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar4 = getBasePriority();
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            if ((int)(uint)*param_1 <= iVar6) break;
            iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar6 * 4);
            iVar5 = *(int *)(iVar3 + iVar9);
            if (iVar5 == 0) {
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar4 & 0xff);
              }
            }
            else {
              piVar8 = (int *)(iVar5 + 4);
              *piVar8 = *piVar8 + 1;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar4 & 0xff);
              }
              if (*(char *)(iVar3 + iVar9 + 4) == '\0') {
                if (param_3 == 0) {
                  iVar3 = FUN_0ca0eda0(param_2,iVar2);
                }
                else {
LAB_0ca0f452:
                  iVar3 = FUN_0ca6b024(param_3,uVar7);
                  if (iVar3 == 0) goto LAB_0ca0f4aa;
                  iVar3 = FUN_0ca0eda0(param_2,iVar2);
                }
                if (iVar3 < 0) {
LAB_0ca0f63a:
                  FUN_0ca0f3b8(iVar5);
                  return iVar3;
                }
                bVar10 = 0;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  uVar11 = getBasePriority();
                  bVar10 = (byte)uVar11;
                }
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority(0x80);
                }
                iVar3 = *(int *)(*(int *)(param_2 + 4) + ((int)uVar7 >> 3) * 4);
                uVar4 = uVar7 & 7;
                uVar11 = *(undefined4 *)(iVar3 + uVar4 * 8);
                *(int *)(iVar3 + uVar4 * 8) = iVar5;
                iVar3 = iVar3 + uVar4 * 8;
                *piVar8 = *piVar8 + 1;
                *(undefined1 *)(iVar3 + 4) = 0;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  setBasePriority((uint)bVar10);
                }
                FUN_0ca0f3b8(uVar11,0,iVar3,(uint)bVar10);
              }
              else if (param_3 != 0) goto LAB_0ca0f452;
LAB_0ca0f4aa:
              FUN_0ca0f3b8(iVar5);
            }
            iVar9 = iVar9 + 8;
            uVar7 = uVar7 + 1;
            if (iVar9 == 0x40) goto LAB_0ca0f620;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar4 & 0xff);
          }
          iVar9 = iVar9 + 8;
          uVar7 = uVar7 + 1;
        } while (iVar9 != 0x40);
LAB_0ca0f620:
        iVar6 = iVar2;
      } while (iVar2 < (int)(uint)*param_1);
    }
  }
  return 0;
}


