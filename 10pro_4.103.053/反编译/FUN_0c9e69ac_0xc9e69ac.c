// FUN_0c9e69ac @ 0xc9e69ac  (thumb)

undefined4 FUN_0c9e69ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int in_r12;
  
  if (bRam200b9214 < 8) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar3 = FUN_0ca6711c(), iVar3 == 0)) {
      piVar6 = (int *)(param_1 + 0x28);
      do {
        iVar3 = *piVar6;
        if (iVar3 == 0x7fffffff) {
          bVar1 = (bool)hasExclusiveAccess(piVar6);
          in_r12 = 1;
          if (bVar1) {
            in_r12 = 0;
            *piVar6 = *(int *)(iRam200b8060 + 0x34);
          }
        }
      } while (((iVar3 != 0x7fffffff || in_r12 != 0) && (iVar3 = FUN_0ca67ca8(piVar6), iVar3 < 0))
              && ((iVar3 == -4 || (iVar3 == -0x7d))));
    }
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar3 = 1;
      do {
        FUN_0c9caee0(2);
        iVar3 = iVar3 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c9e6aaa;
      } while (iVar3 != 10);
      uVar2 = FUN_0ca45e9c();
      FUN_0ca4ef40(0xa03,0,0x2ccf6710,0x2ce24f0c,0x2ce24efc,0xd7,uVar2);
    }
LAB_0c9e6aaa:
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  uVar2 = FUN_0c9cdaa4(1,param_3);
  if (bRam200b9214 < 8) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar3 = FUN_0ca6711c(), iVar3 == 0)) {
      puVar5 = (uint *)(param_1 + 0x28);
      ExclusiveAccess(puVar5);
      if (*puVar5 == (*puVar5 & 0x7fffffff)) {
        *puVar5 = 0x7fffffff;
      }
      else {
        FUN_0ca67ffc(puVar5);
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf66e0,0x2ce24ee8,param_3,param_4,uVar2);
  return uVar2;
}


