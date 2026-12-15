// ms_inttoopus @ 0xca00e99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ms_inttoopus(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r9;
  uint *unaff_r10;
  bool bVar4;
  undefined8 uVar5;
  undefined1 auStack_e0 [108];
  char cStack_74;
  ushort uStack_70;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x20), unaff_r6 == 0)) {
    iVar1 = func_0x0ca3dfe4(_DAT_0ca00fd4,0x673,0);
LAB_0ca00f74:
    iVar3 = *(int *)(unaff_r6 + 0x70) + (uint)uStack_70;
    if ((int)((uint)*(byte *)(iVar3 + 0xb) << 0x1b) < 0) {
      uVar2 = CONCAT22(*(undefined2 *)(iVar3 + 0x14),*(undefined2 *)(iVar3 + 0x1a));
      *(undefined4 *)(unaff_r4 + 8) = uVar2;
      *(int *)(unaff_r4 + 0xc) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
      *(int *)(unaff_r4 + 0x14) = unaff_r5;
      uVar5 = func_0x0ca03e3c(unaff_r6);
      iVar1 = (int)uVar5;
      uStack_28 = 2;
      *(undefined8 *)(unaff_r4 + 0x18) = uVar5;
LAB_0ca00f3c:
      *(undefined4 *)(unaff_r4 + 0x20) = uStack_28;
      *unaff_r9 = unaff_r4;
      ExclusiveAccess(unaff_r10);
      bVar4 = *unaff_r10 == (*unaff_r10 & 0x7fffffff);
      if (bVar4) {
        *unaff_r10 = 0x7fffffff;
        iVar1 = 0;
      }
      if (!(bVar4 && iVar1 == 0)) {
        func_0x0ca67ffc(unaff_r10);
        return unaff_r5;
      }
      return unaff_r5;
    }
    iVar3 = -0x14;
LAB_0ca00ee2:
    ExclusiveAccess(unaff_r10);
    bVar4 = *unaff_r10 != (*unaff_r10 & 0x7fffffff);
    if (!bVar4) {
      *unaff_r10 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar4 || iVar1 != 0) {
      func_0x0ca67ffc(unaff_r10);
    }
  }
  else {
    unaff_r4 = func_0x0ca58054(0x28);
    if (unaff_r4 == 0) {
      return -0xc;
    }
    unaff_r10 = (uint *)(unaff_r6 + 8);
    do {
      bVar4 = false;
      if ((*unaff_r10 == 0x7fffffff) && (bVar4 = (bool)hasExclusiveAccess(unaff_r10), bVar4)) {
        *unaff_r10 = *(uint *)(*_DAT_0ca00fd0 + 0x34);
      }
      if ((bVar4) || (iVar3 = func_0x0ca67ca8(unaff_r10), -1 < iVar3)) {
        iVar1 = func_0x0ca03d90(unaff_r6);
        iVar3 = iVar1;
        if (iVar1 != 0) goto LAB_0ca00ee2;
        iVar1 = func_0x0ca02b58(unaff_r6,auStack_e0,param_2);
        if (iVar1 < 0) {
          iVar3 = iVar1;
          goto LAB_0ca00ee2;
        }
        unaff_r5 = 0;
        unaff_r9 = param_3;
        if (cStack_74 == '\0') goto LAB_0ca00f74;
        *(undefined4 *)(unaff_r4 + 8) = uStack_40;
        *(undefined4 *)(unaff_r4 + 0xc) = uStack_3c;
        *(undefined4 *)(unaff_r4 + 0x10) = uStack_38;
        *(undefined4 *)(unaff_r4 + 0x14) = uStack_34;
        *(undefined4 *)(unaff_r4 + 0x18) = uStack_30;
        *(undefined4 *)(unaff_r4 + 0x1c) = uStack_2c;
        goto LAB_0ca00f3c;
      }
    } while ((iVar3 == -4) || (iVar3 == -0x7d));
  }
  func_0x0ca57f88(unaff_r4);
  return iVar3;
}


