// process_opus_encoder @ 0xca00a98  (thumb)

int process_opus_encoder(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r8;
  undefined4 unaff_r9;
  bool bVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0ca3dfe4(0x2ccf832c,0x6ed,0,param_4,param_4);
  }
  else {
    unaff_r6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    unaff_r5 = param_1;
    if (unaff_r6 != 0) {
      unaff_r8 = (uint *)(unaff_r6 + 8);
      uVar3 = *(uint *)(iRam200b8060 + 0x34);
      bVar4 = *unaff_r8 == 0x7fffffff;
      if (!bVar4) goto LAB_0ca00acc;
      goto LAB_0ca00ac6;
    }
  }
  FUN_0ca3dfe4(0x2ccf832c,0x6f6,unaff_r6);
  param_1 = unaff_r5;
  param_2 = unaff_r9;
  do {
    iVar2 = FUN_0ca67ca8(unaff_r8);
    if (-1 < iVar2) break;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    bVar4 = *unaff_r8 == 0x7fffffff;
    if (bVar4) {
LAB_0ca00ac6:
      bVar4 = (bool)hasExclusiveAccess(unaff_r8);
      if (bVar4) {
        *unaff_r8 = uVar3;
      }
    }
LAB_0ca00acc:
  } while (!bVar4);
  uVar5 = FUN_0ca03d90(unaff_r6);
  iVar2 = (int)uVar5;
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar2 = FUN_0ca03f2c(unaff_r6,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar1 + 0x10),
                         *(undefined4 *)(iVar1 + 0x14));
    if (-1 < iVar2) {
      iVar2 = FUN_0ca00440(unaff_r6,*(int *)(unaff_r6 + 0x70) +
                                    ((uint)*(ushort *)(iVar1 + 8) &
                                    *(int *)(unaff_r6 + 0x18) - 1U >> 5) * 0x20,param_2);
    }
  }
  ExclusiveAccess(unaff_r8);
  bVar4 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  iVar1 = iVar2;
  if (!bVar4) {
    *unaff_r8 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar4 || iVar1 != 0) {
    FUN_0ca67ffc(unaff_r8);
  }
  return iVar2;
}


