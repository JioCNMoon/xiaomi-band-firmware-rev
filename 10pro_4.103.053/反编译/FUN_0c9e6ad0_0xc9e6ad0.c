// FUN_0c9e6ad0 @ 0xc9e6ad0  (thumb)

int FUN_0c9e6ad0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int in_r12;
  
  if (bRam200b9214 < 8) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
      piVar7 = (int *)(param_1 + 0x28);
      do {
        iVar2 = *piVar7;
        if (iVar2 == 0x7fffffff) {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
          in_r12 = 1;
          if (bVar1) {
            in_r12 = 0;
            *piVar7 = *(int *)(iRam200b8060 + 0x34);
          }
        }
      } while (((iVar2 != 0x7fffffff || in_r12 != 0) && (iVar2 = FUN_0ca67ca8(piVar7), iVar2 < 0))
              && ((iVar2 == -4 || (iVar2 == -0x7d))));
    }
    iVar2 = FUN_0c9cda50(1,param_3);
  }
  else {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar2 = 1;
      do {
        FUN_0c9caee0(2);
        iVar2 = iVar2 + 1;
        if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c9e6bb4;
      } while (iVar2 != 10);
      uVar4 = FUN_0ca45e9c();
      FUN_0ca4ef40(0xa03,0,0x2ccf6710,0x2ce24f0c,0x2ce24efc,0xd7,uVar4);
    }
LAB_0c9e6bb4:
    *(undefined1 *)(param_1 + 0x25) = 1;
    iVar2 = FUN_0c9cda50(1,param_3);
  }
  if (iVar2 != 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf6748,0x2ce24ed8,param_3,param_4,iVar2);
  }
  if (7 < bRam200b9214) {
    *(undefined1 *)(param_1 + 0x25) = 0;
    return iVar2;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  if ((uVar5 == 0) && (iVar3 = FUN_0ca6711c(), iVar3 == 0)) {
    puVar6 = (uint *)(param_1 + 0x28);
    ExclusiveAccess(puVar6);
    if (*puVar6 == (*puVar6 & 0x7fffffff)) {
      *puVar6 = 0x7fffffff;
    }
    else {
      FUN_0ca67ffc(puVar6);
    }
  }
  return iVar2;
}


