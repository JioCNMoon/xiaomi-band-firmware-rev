// recover_cp_opus @ 0xca0098d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int recover_cp_opus(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *unaff_r8;
  bool bVar5;
  undefined8 uVar6;
  
  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x20), iVar4 == 0)) {
    iVar1 = func_0x0ca3dfe4(_DAT_0ca00a94,0x85e,0);
LAB_0ca00a44:
    ExclusiveAccess(unaff_r8);
    bVar5 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
    if (!bVar5) {
      *unaff_r8 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar5 || iVar1 != 0) {
      func_0x0ca67ffc(unaff_r8);
    }
    iVar1 = -1;
  }
  else {
    unaff_r8 = (uint *)(iVar4 + 8);
    do {
      bVar5 = false;
      if ((*unaff_r8 == 0x7fffffff) && (bVar5 = (bool)hasExclusiveAccess(unaff_r8), bVar5)) {
        *unaff_r8 = *(uint *)(*_DAT_0ca00a90 + 0x34);
      }
      if ((bVar5) || (iVar1 = func_0x0ca67ca8(unaff_r8), -1 < iVar1)) {
        iVar1 = func_0x0ca03d90(iVar4);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_2 + 8);
          iVar2 = *(int *)(param_2 + 0xc);
          uVar3 = 0;
          if (*(char *)(iVar4 + 0x6b) == '\x02') {
            if (*(int *)(iVar4 + 0x34) == iVar2 && *(int *)(iVar4 + 0x30) == iVar1) {
              *(int *)(param_2 + 0x10) = iVar1;
              *(int *)(param_2 + 0x14) = iVar2;
              uVar6 = func_0x0ca03e3c(iVar4,*(undefined4 *)(iVar4 + 0x30));
              goto LAB_0ca009e6;
            }
          }
          else if (iVar1 == 0 && iVar2 == 0) {
            *(undefined4 *)(param_2 + 0x10) = 0;
            *(undefined4 *)(param_2 + 0x14) = 0;
            uVar6 = *(undefined8 *)(iVar4 + 0x30);
            goto LAB_0ca009e6;
          }
          *(int *)(param_2 + 0x10) = iVar1;
          *(int *)(param_2 + 0x14) = iVar2;
          uVar6 = func_0x0ca03e3c(iVar4);
          uVar3 = 2;
LAB_0ca009e6:
          iVar4 = (int)uVar6;
          *(undefined8 *)(param_2 + 0x18) = uVar6;
          *(undefined4 *)(param_2 + 0x20) = uVar3;
          ExclusiveAccess(unaff_r8);
          bVar5 = *unaff_r8 == (*unaff_r8 & 0x7fffffff);
          if (bVar5) {
            *unaff_r8 = 0x7fffffff;
            iVar4 = 0;
          }
          if (!(bVar5 && iVar4 == 0)) {
            func_0x0ca67ffc(unaff_r8);
            return 0;
          }
          return 0;
        }
        goto LAB_0ca00a44;
      }
    } while ((iVar1 == -4) || (iVar1 == -0x7d));
  }
  return iVar1;
}


