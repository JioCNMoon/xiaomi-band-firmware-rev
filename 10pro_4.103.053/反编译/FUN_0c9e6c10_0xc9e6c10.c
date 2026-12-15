// FUN_0c9e6c10 @ 0xc9e6c10  (thumb)

undefined4 FUN_0c9e6c10(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int in_r12;
  bool bVar7;
  
  if (bRam200b9214 < 8) {
    uVar4 = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar5 = FUN_0ca6711c(), iVar5 == 0)) {
      piVar6 = (int *)(param_1 + 0x28);
      do {
        iVar5 = *piVar6;
        if (iVar5 == 0x7fffffff) {
          bVar7 = (bool)hasExclusiveAccess(piVar6);
          in_r12 = 1;
          if (bVar7) {
            in_r12 = 0;
            *piVar6 = *(int *)(iRam200b8060 + 0x34);
          }
        }
      } while (((iVar5 != 0x7fffffff || in_r12 != 0) && (iVar5 = FUN_0ca67ca8(piVar6), iVar5 < 0))
              && ((iVar5 == -4 || (iVar5 == -0x7d))));
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar5 = 1;
      do {
        FUN_0c9caee0(2);
        iVar5 = iVar5 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c9e6d68;
      } while (iVar5 != 10);
      uVar3 = FUN_0ca45e9c();
      FUN_0ca4ef40(0xa03,0,0x2ccf6710,0x2ce24f0c,0x2ce24efc,0xd7,uVar3);
    }
LAB_0c9e6d68:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  if (param_5 == 0) {
    if (bRam200b9214 < 8) {
      uVar4 = 0;
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        uVar4 = getCurrentExceptionNumber();
        uVar4 = uVar4 & 0x1f;
      }
      if ((uVar4 == 0) && (iVar5 = FUN_0ca6711c(), iVar5 == 0)) {
        puVar2 = (uint *)(param_1 + 0x28);
        ExclusiveAccess(puVar2);
        bVar7 = *puVar2 == (*puVar2 & 0x7fffffff);
        if (bVar7) {
          *puVar2 = 0x7fffffff;
          param_3 = 0;
        }
        if (!bVar7 || param_3 != 0) {
          FUN_0ca67ffc();
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else {
    iVar5 = 0;
    param_5 = param_5 + param_3;
    do {
      iVar1 = FUN_0c9cd8f8(1,param_3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf6774,0x2ce24e80,0xfc,iVar1,param_3);
        iVar5 = iVar5 + 1;
      }
      param_3 = param_3 + 1;
    } while (param_5 != param_3);
    if (bRam200b9214 < 8) {
      uVar4 = 0;
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        uVar4 = getCurrentExceptionNumber();
        uVar4 = uVar4 & 0x1f;
      }
      if ((uVar4 == 0) && (iVar1 = FUN_0ca6711c(), iVar1 == 0)) {
        puVar2 = (uint *)(param_1 + 0x28);
        ExclusiveAccess(puVar2);
        bVar7 = *puVar2 == (*puVar2 & 0x7fffffff);
        if (bVar7) {
          *puVar2 = 0x7fffffff;
          param_3 = 0;
        }
        if (!bVar7 || param_3 != 0) {
          FUN_0ca67ffc();
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    if (iVar5 != 0) {
      return 0xfffffffb;
    }
  }
  return 0;
}


