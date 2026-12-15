// process_opus_encoder @ 0xca00a99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int process_opus_encoder(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_r3;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r8;
  undefined4 unaff_r9;
  bool bVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    func_0x0ca3dfe4(_DAT_0ca00b70,0x6ed,0,param_4,param_4);
    iVar3 = extraout_r3;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
    unaff_r6 = *(int *)(iVar3 + 0x20);
    unaff_r5 = param_1;
    if (unaff_r6 != 0) {
      unaff_r8 = (uint *)(unaff_r6 + 8);
      uVar2 = *(uint *)(*_DAT_0ca00b6c + 0x34);
      bVar4 = *unaff_r8 == 0x7fffffff;
      if (!bVar4) goto LAB_0ca00acc;
      goto LAB_0ca00ac6;
    }
  }
  func_0x0ca3dfe4(_DAT_0ca00b70,0x6f6,unaff_r6,iVar3,param_4);
  param_1 = unaff_r5;
  param_2 = unaff_r9;
  do {
    iVar3 = func_0x0ca67ca8(unaff_r8);
    if (-1 < iVar3) break;
    if ((iVar3 != -4) && (iVar3 != -0x7d)) {
      return iVar3;
    }
    uVar2 = *(uint *)(*_DAT_0ca00b6c + 0x34);
    if (*unaff_r8 == 0x7fffffff) {
LAB_0ca00ac6:
      bVar4 = (bool)hasExclusiveAccess(unaff_r8);
      if (bVar4) {
        *unaff_r8 = uVar2;
      }
    }
    else {
      bVar4 = false;
    }
LAB_0ca00acc:
  } while (!bVar4);
  uVar5 = func_0x0ca03d90(unaff_r6);
  iVar3 = (int)uVar5;
  if (iVar3 == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar3 = func_0x0ca03f2c(unaff_r6,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar1 + 0x10),
                            *(undefined4 *)(iVar1 + 0x14));
    if (-1 < iVar3) {
      iVar3 = func_0x0ca00440(unaff_r6,*(int *)(unaff_r6 + 0x70) +
                                       ((uint)*(ushort *)(iVar1 + 8) &
                                       *(int *)(unaff_r6 + 0x18) - 1U >> 5) * 0x20,param_2);
    }
  }
  ExclusiveAccess(unaff_r8);
  bVar4 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  iVar1 = iVar3;
  if (!bVar4) {
    *unaff_r8 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar4 || iVar1 != 0) {
    func_0x0ca67ffc(unaff_r8);
  }
  return iVar3;
}


