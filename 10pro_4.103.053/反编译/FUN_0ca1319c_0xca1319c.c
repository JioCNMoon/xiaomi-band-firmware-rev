// FUN_0ca1319c @ 0xca1319c  (thumb)

int FUN_0ca1319c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  puVar5 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  iVar1 = func_0x0cbbb1f8(param_2);
  iVar2 = FUN_0ca57fd4(iVar1 + 0x58);
  if (iVar2 == 0) {
    iVar1 = -0xc;
  }
  else {
    func_0x0cbbb388(iVar2 + 0x54,param_2,iVar1 + 1);
    do {
      bVar8 = *puVar5 == 0x7fffffff;
      if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar5), bVar8)) {
        *puVar5 = *(uint *)(iRam200b8060 + 0x34);
      }
      if ((bVar8) || (iVar1 = FUN_0ca67ca8(puVar5), -1 < iVar1)) {
        puVar6 = (undefined4 *)(param_3 & 1);
        if ((int)(param_3 << 0x1e) < 0) {
          puVar6 = (undefined4 *)((uint)puVar6 | 2);
        }
        if ((int)(param_3 << 0x1d) < 0) {
          puVar6 = (undefined4 *)((uint)puVar6 | 0x100);
        }
        if ((int)(param_3 << 0x1c) < 0) {
          puVar6 = (undefined4 *)((uint)puVar6 | 0x200);
        }
        if ((int)(param_3 << 0x1b) < 0) {
          puVar6 = (undefined4 *)((uint)puVar6 | 0x800);
        }
        if ((int)(param_3 << 0x1a) < 0) {
          puVar6 = (undefined4 *)((uint)puVar6 | 0x400);
        }
        puVar4 = puVar5 + 0x34;
        puVar3 = puVar6;
        iVar1 = FUN_0ca1b21c(puVar4,iVar2,param_2);
        switch(iVar1) {
        case -0x54:
          iVar1 = -0xe;
          break;
        default:
          if (-1 < iVar1) {
            if (((uint)puVar6 & 0x100) == 0) {
LAB_0ca1332e:
              if (((uint)puVar6 & 0x800) == 0) {
LAB_0ca134ac:
                iVar1 = FUN_0ca1b2c8(puVar4,iVar2);
                ExclusiveAccess(puVar5);
                bVar8 = *puVar5 != (*puVar5 & 0x7fffffff);
                if (!bVar8) {
                  *puVar5 = 0x7fffffff;
                  iVar1 = 0;
                }
                if (bVar8 || iVar1 != 0) {
                  FUN_0ca67ffc(puVar5);
                }
                *(int *)(param_1 + 0x14) = iVar2;
                return 0;
              }
              puVar3 = (undefined4 *)0x2;
              iVar1 = FUN_0ca1b43c(puVar4,iVar2,0);
              switch(iVar1) {
              case -0x54:
                iVar1 = -0xe;
                break;
              default:
                if (-1 < iVar1) {
                  *(int *)(param_1 + 8) = iVar1;
                  *(int *)(param_1 + 0xc) = iVar1 >> 0x1f;
                  goto LAB_0ca134ac;
                }
                break;
              case -0x3d:
              case -0x27:
              case -0x24:
              case -0x1c:
              case -0x1b:
              case -0x16:
              case -0x15:
              case -0x14:
              case -0x11:
              case -0xc:
              case -9:
              case -5:
              case -2:
                break;
              }
            }
            else {
              FUN_0ca61a5c(1,&uStack_60);
              uStack_48 = 0;
              uStack_44 = 0;
              uVar7 = (uint)((ulonglong)uStack_60 * 1000000000);
              uStack_50 = 0;
              iStack_40 = uVar7 + uStack_58;
              iStack_3c = iStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20)
                          + ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar7,uStack_58);
              puVar3 = &uStack_50;
              uStack_4c = param_4;
              iStack_38 = iStack_40;
              iStack_34 = iStack_3c;
              iStack_30 = iStack_40;
              iStack_2c = iStack_3c;
              iVar1 = FUN_0ca1b180(puVar4,param_2,0,puVar3,0x28);
              switch(iVar1) {
              case -0x54:
                iVar1 = -0xe;
                break;
              default:
                if (-1 < iVar1) goto LAB_0ca1332e;
                break;
              case -0x3d:
              case -0x27:
              case -0x24:
              case -0x1c:
              case -0x1b:
              case -0x16:
              case -0x15:
              case -0x14:
              case -0x11:
              case -0xc:
              case -9:
              case -5:
              case -2:
                break;
              }
              FUN_0ca1a7d4(puVar4,param_2);
            }
            FUN_0ca1b258(puVar4,iVar2);
          }
          break;
        case -0x3d:
        case -0x27:
        case -0x24:
        case -0x1c:
        case -0x1b:
        case -0x16:
        case -0x15:
        case -0x14:
        case -0x11:
        case -0xc:
        case -9:
        case -5:
        case -2:
          break;
        }
        ExclusiveAccess(puVar5);
        bVar8 = *puVar5 != (*puVar5 & 0x7fffffff);
        if (!bVar8) {
          *puVar5 = 0x7fffffff;
          puVar3 = (undefined4 *)0x0;
        }
        if (bVar8 || puVar3 != (undefined4 *)0x0) {
          FUN_0ca67ffc(puVar5);
        }
        break;
      }
    } while ((iVar1 == -4) || (iVar1 == -0x7d));
    FUN_0ca57f88(iVar2);
  }
  return iVar1;
}


