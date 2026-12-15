// FUN_0c9f7e6c @ 0xc9f7e6c  (thumb)

undefined4 FUN_0c9f7e6c(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar9;
  uint in_r12;
  bool bVar10;
  undefined4 uVar8;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if ((iVar5 == 0) || (param_2 == 0)) {
    return 0xffffffed;
  }
  uVar2 = 0;
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    uVar2 = getBasePriority();
  }
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    setBasePriority(0x80);
  }
  iVar3 = *(int *)(iVar5 + 0x4c) + 1;
  *(int *)(iVar5 + 0x4c) = iVar3;
  if (iVar3 == 0) {
LAB_0c9f802e:
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
  }
  else {
    if (param_3 != 0) {
      uVar7 = *(uint *)(iVar5 + 0xbc);
      if (uVar7 != 0) {
        if (*(int *)(iVar5 + 0xc0) == 0) {
          uVar7 = 1;
        }
        else if (*(int *)(iVar5 + 0xc4) == 0) {
          uVar7 = 2;
        }
        else {
          uVar7 = 3;
          if (*(int *)(iVar5 + 200) != 0) {
            *(undefined4 *)(param_2 + 0x14) = 0;
            if (*(int *)(iVar5 + 0x4c) != 0) {
              *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + -1;
              bVar10 = (bool)isCurrentModePrivileged();
              if (bVar10) {
                setBasePriority(uVar2 & 0xff);
              }
              return 0xfffffff0;
            }
            goto LAB_0c9f803a;
          }
        }
      }
      iVar3 = iVar5 + (uVar7 + 0x2f) * 4;
      *(int *)(iVar5 + uVar7 * 4 + 0xbc) = param_2;
      *(int *)(param_2 + 0x14) = iVar3;
      if (*(int *)(iVar5 + 0x4c) != 0) {
        *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + -1;
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority(uVar2 & 0xff);
        }
        puVar9 = (uint *)(iVar5 + 0x50);
        uVar2 = *(uint *)(iRam200b8060 + 0x34);
        bVar10 = *puVar9 == 0x7fffffff;
        if (!bVar10) goto LAB_0c9f7f40;
LAB_0c9f7f3a:
        bVar10 = (bool)hasExclusiveAccess(puVar9);
        if (bVar10) {
          *puVar9 = uVar2;
        }
LAB_0c9f7f40:
        if (((!bVar10) && (iVar4 = FUN_0ca67ca8(puVar9), iVar4 < 0)) &&
           ((iVar4 == -4 || (iVar4 == -0x7d)))) goto LAB_0c9f809a;
        iVar4 = *(short *)(iVar5 + 0x60) + 1;
        if (*(short *)(iVar5 + 100) <= iVar4) {
          iVar4 = 0;
        }
        iVar4 = *(short *)(iVar5 + 0x62) - iVar4;
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        uVar2 = iVar4 << 2;
        ExclusiveAccess(puVar9);
        bVar10 = *puVar9 != (*puVar9 & 0x7fffffff);
        if (!bVar10) {
          *puVar9 = 0x7fffffff;
          in_r12 = 0;
        }
        if (bVar10 || in_r12 != 0) {
          FUN_0ca67ffc(puVar9);
        }
        puVar9 = (uint *)(iVar5 + 0x6c);
        do {
          bVar10 = *puVar9 == 0x7fffffff;
          if (bVar10) {
            bVar10 = (bool)hasExclusiveAccess(puVar9);
            if (bVar10) {
              *puVar9 = *(uint *)(iRam200b8060 + 0x34);
            }
            in_r12 = (uint)!bVar10;
            bVar10 = in_r12 == 0;
          }
        } while (((!bVar10) && (iVar4 = FUN_0ca67ca8(puVar9), iVar4 < 0)) &&
                ((iVar4 == -4 || (iVar4 == -0x7d))));
        if (*(short *)(iVar5 + 0x7c) != *(short *)(iVar5 + 0x7e)) {
          uVar2 = uVar2 | 1;
        }
        ExclusiveAccess(puVar9);
        bVar10 = *puVar9 != (*puVar9 & 0x7fffffff);
        if (!bVar10) {
          *puVar9 = 0x7fffffff;
          in_r12 = 0;
        }
        if (bVar10 || in_r12 != 0) {
          FUN_0ca67ffc(puVar9);
        }
        if (uVar7 + 1 <= uVar7) goto LAB_0c9f8046;
        bVar6 = 0;
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          uVar8 = getBasePriority();
          bVar6 = (byte)uVar8;
        }
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority(0x80);
        }
        iVar4 = *(int *)(iVar5 + 0x4c) + 1;
        *(int *)(iVar5 + 0x4c) = iVar4;
        if (iVar4 == 0) goto LAB_0c9f802e;
        if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0c9f8050;
        *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
        FUN_0ca28594(iVar3,1,uVar2);
        if (*(int *)(iVar5 + 0x4c) == 0) goto LAB_0c9f803a;
        *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + -1;
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority((uint)bVar6);
        }
        if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
          if (sVar1 != 1) {
            *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
            return 0;
          }
          goto LAB_0c9f8068;
        }
        goto LAB_0c9f805c;
      }
      goto LAB_0c9f803a;
    }
    if (*(undefined4 **)(param_2 + 0x14) == (undefined4 *)0x0) {
      return 0;
    }
    **(undefined4 **)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    if (*(int *)(iVar5 + 0x4c) != 0) {
      *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + -1;
      bVar10 = (bool)isCurrentModePrivileged();
      if (!bVar10) {
        return 0;
      }
      setBasePriority(uVar2 & 0xff);
      return 0;
    }
  }
LAB_0c9f803a:
  FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
LAB_0c9f8046:
  FUN_0ca3dfe4(0x2ccf7d04,0xdf,0);
LAB_0c9f8050:
  FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f805c:
  FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f8068:
  FUN_0ca670d4();
  return 0;
LAB_0c9f809a:
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  bVar10 = *puVar9 == 0x7fffffff;
  if (bVar10) goto LAB_0c9f7f3a;
  goto LAB_0c9f7f40;
}


