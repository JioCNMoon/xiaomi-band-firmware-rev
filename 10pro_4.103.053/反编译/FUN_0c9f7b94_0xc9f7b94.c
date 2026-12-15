// FUN_0c9f7b94 @ 0xc9f7b94  (thumb)

uint FUN_0c9f7b94(int param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int in_r12;
  
  uVar9 = param_3;
  if (param_3 != 0) {
    if (param_4 == 0) {
      uVar9 = 0;
      while( true ) {
        iVar8 = (int)*(short *)(param_1 + 0x60);
        iVar6 = (int)*(short *)(param_1 + 0x62);
        if (*(int *)(param_1 + 0x68) == 0) break;
        if (iVar8 < iVar6) {
          uVar4 = (iVar6 - iVar8) - 1;
        }
        else {
          uVar4 = *(short *)(param_1 + 100) - iVar8;
          if (iVar6 == 0) {
            uVar4 = uVar4 - 1;
          }
        }
        if (uVar4 == 0) break;
        uVar5 = param_3 - uVar9;
        if (uVar4 <= param_3 - uVar9) {
          uVar5 = uVar4;
        }
        func_0x0cbbb388(*(int *)(param_1 + 0x68) + iVar8,param_2 + uVar9,uVar5);
        if ((int)(iVar8 + uVar5) < (int)*(short *)(param_1 + 100)) {
          uVar9 = uVar9 + uVar5;
          *(short *)(param_1 + 0x60) = (short)(iVar8 + uVar5);
          if (param_3 <= uVar9) {
            return uVar9;
          }
        }
        else {
          uVar9 = uVar9 + uVar5;
          *(undefined2 *)(param_1 + 0x60) = 0;
          if (param_3 <= uVar9) {
            return uVar9;
          }
        }
      }
      if (uVar9 == 0) {
        return 0xfffffff5;
      }
      return uVar9;
    }
    uVar9 = 0;
    do {
      iVar8 = (int)*(short *)(param_1 + 0x60);
      iVar6 = (int)*(short *)(param_1 + 0x62);
      if (*(int *)(param_1 + 0x68) == 0) {
LAB_0c9f7be0:
        uVar4 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar4 = getBasePriority();
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        iVar6 = *(int *)(param_1 + 0x4c) + 1;
        *(int *)(param_1 + 0x4c) = iVar6;
        if (iVar6 == 0) goto LAB_0c9f7daa;
        if (iRam200b8060 == 0) goto LAB_0c9f7d96;
        if (0x7e < *(short *)(iRam200b8060 + 0x50)) goto LAB_0c9f7d96;
        *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
        if (*(int *)(param_1 + 0x68) == 0) goto LAB_0c9f7da2;
        iVar6 = *(short *)(param_1 + 0x60) + 1;
        if (*(short *)(param_1 + 100) <= iVar6) {
          iVar6 = 0;
        }
LAB_0c9f7c28:
        bVar7 = (byte)uVar4;
        if (*(short *)(param_1 + 0x62) != iVar6) goto LAB_0c9f7d6c;
        iVar6 = *(int *)(param_1 + 0xb0);
        if (*(code **)(iVar6 + 0x2c) != (code *)0x0) {
          (**(code **)(iVar6 + 0x2c))(param_1);
          iVar6 = *(int *)(param_1 + 0xb0);
        }
        (**(code **)(iVar6 + 0x34))(param_1,1);
        if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0c9f7db6;
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
        uVar4 = uVar4 & 0xff;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(uVar4);
        }
        if (iRam200b8060 == 0) goto LAB_0c9f7d60;
        sVar1 = *(short *)(iRam200b8060 + 0x50);
        if (sVar1 < 1) goto LAB_0c9f7d60;
        if (sVar1 == 1) {
          FUN_0ca670d4();
        }
        else {
          *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        }
        piVar3 = (int *)(param_1 + 0x1c);
        iVar6 = *piVar3;
        if ((*(uint *)(param_1 + 0x20) & 4) != 0) {
          uVar9 = 0;
          FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
          return uVar9;
        }
        if (iVar6 < 1) goto LAB_0c9f7dc2;
        iVar8 = *piVar3;
        if (iVar8 == iVar6) {
          bVar2 = (bool)hasExclusiveAccess(piVar3);
          in_r12 = 1;
          if (bVar2) {
            in_r12 = 0;
            *piVar3 = iVar6 + -1;
          }
        }
        uVar4 = 0;
        if (iVar8 != iVar6 || in_r12 != 0) goto LAB_0c9f7dc2;
        do {
          uVar5 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar5 = getBasePriority();
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          iVar6 = *(int *)(param_1 + 0x4c) + 1;
          *(int *)(param_1 + 0x4c) = iVar6;
          if (iVar6 == 0) {
LAB_0c9f7daa:
            FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
          }
          else {
            if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0c9f7d96;
            *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
            (**(code **)(*(int *)(param_1 + 0xb0) + 0x34))(param_1,0);
            if (*(int *)(param_1 + 0x4c) != 0) {
              *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
              bVar2 = (bool)isCurrentModePrivileged();
              if (bVar2) {
                setBasePriority(uVar5 & 0xff);
              }
              if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
                if (sVar1 == 1) {
                  FUN_0ca670d4(iRam200b8060,extraout_r1,uVar5 & 0xff);
                }
                else {
                  *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
                }
                if ((int)uVar4 < 0) {
                  if (uVar9 != 0) {
                    return uVar9;
                  }
                  return uVar4;
                }
                goto LAB_0c9f7d4a;
              }
LAB_0c9f7d60:
              while( true ) {
                bVar7 = (byte)uVar4;
                FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f7d6c:
                if (*(int *)(param_1 + 0x4c) == 0) break;
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
                uVar4 = (uint)bVar7;
                bVar2 = (bool)isCurrentModePrivileged();
                if (bVar2) {
                  setBasePriority(uVar4);
                }
                if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
                  if (sVar1 == 1) {
                    FUN_0ca670d4();
                  }
                  else {
                    *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
                  }
                  goto LAB_0c9f7d4a;
                }
              }
            }
          }
LAB_0c9f7db6:
          FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
LAB_0c9f7dc2:
          uVar4 = FUN_0ca67ca8();
        } while( true );
      }
      if (iVar8 < iVar6) {
        uVar4 = (iVar6 - iVar8) - 1;
      }
      else {
        uVar4 = *(short *)(param_1 + 100) - iVar8;
        if (iVar6 == 0) {
          uVar4 = uVar4 - 1;
        }
      }
      if (uVar4 == 0) goto LAB_0c9f7be0;
      uVar5 = param_3 - uVar9;
      if (uVar4 <= param_3 - uVar9) {
        uVar5 = uVar4;
      }
      func_0x0cbbb388(*(int *)(param_1 + 0x68) + iVar8,param_2 + uVar9);
      iVar8 = iVar8 + uVar5;
      if (*(short *)(param_1 + 100) <= iVar8) {
        iVar8 = 0;
      }
      uVar9 = uVar9 + uVar5;
      *(short *)(param_1 + 0x60) = (short)iVar8;
LAB_0c9f7d4a:
    } while (uVar9 < param_3);
  }
  return uVar9;
LAB_0c9f7d96:
  FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f7da2:
  iVar6 = (int)*(short *)(param_1 + 0x62);
  goto LAB_0c9f7c28;
}


