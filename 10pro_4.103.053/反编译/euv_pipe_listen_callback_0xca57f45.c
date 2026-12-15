// euv_pipe_listen_callback @ 0xca57f45  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int euv_pipe_listen_callback(uint param_1)

{
  int iVar1;
  int iVar2;
  uint extraout_r2;
  uint uVar3;
  int extraout_r2_00;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r3_00;
  undefined4 uVar6;
  int unaff_r5;
  int unaff_r6;
  int extraout_r12;
  char cVar7;
  char in_OV;
  undefined8 uVar8;
  ulonglong uVar9;
  
  if (*(int *)(*_DAT_0ca57f58 + 0x164) != 0) {
    iVar1 = func_0x0ca55fa0();
    in_OV = '\0';
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  if (param_1 == 0) {
    return 0;
  }
  if ((int)(*(uint *)(param_1 - 4) << 0x1f) < 0) {
    return (*(uint *)(param_1 - 4) & 0xfffffffc) - 4;
  }
  cVar7 = '\0';
  uVar8 = func_0x0ca3dfe4(0x2ccfdb20,0x4e,0);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  uVar4 = extraout_r3;
  iVar1 = extraout_r12;
  if (cVar7 == in_OV) {
    if ((extraout_r2 & 7) == 0) {
      uVar4 = *(uint *)(iVar5 + 4) & 0xfffffffc;
      iVar1 = iVar5 + uVar4;
      if (-1 < (int)(*(uint *)(iVar1 + 4) << 0x1f)) {
        param_1 = *(uint *)(iVar1 + 4) & 0xfffffffc;
        unaff_r5 = 0;
        if ((*(uint *)(iVar1 + param_1 + 4) & 2) == 0) goto LAB_0ca56a90;
        unaff_r5 = 0;
        if (*(int *)(iVar1 + 0xc) != 0) {
          unaff_r6 = *(int *)(iVar1 + 8);
          *(int *)(*(int *)(iVar1 + 0xc) + 8) = unaff_r6;
          if (unaff_r6 != 0) goto LAB_0ca56984;
          goto LAB_0ca5698a;
        }
        goto LAB_0ca56a9a;
      }
      if (uVar4 < extraout_r2 + 0x10) {
        return iVar2;
      }
      unaff_r5 = iVar5 + extraout_r2;
      *(uint *)(unaff_r5 + 4) = uVar4 - extraout_r2;
      *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | extraout_r2;
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 2;
      uVar3 = *(uint *)(unaff_r5 + 4);
      param_1 = uVar3 & 0xfffffffc;
      *(uint *)(iVar5 + uVar4) = uVar3;
      if (param_1 < 0x10) goto LAB_0ca56a84;
      if ((int)(uVar3 << 0x1f) < 0) goto LAB_0ca56a5c;
      if (0x3fffff < param_1) goto LAB_0ca56aa4;
      iVar5 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
      iVar1 = iVar5 + 0x2c;
      goto LAB_0ca56a3a;
    }
    uVar9 = func_0x0ca3dfe4(_DAT_0ca56abc,0x3c,0);
LAB_0ca56a7a:
    iVar1 = 0x14c;
    iVar5 = 0x120;
  }
  else {
LAB_0ca56984:
    *(undefined4 *)(unaff_r6 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
LAB_0ca5698a:
    unaff_r5 = iVar5 + extraout_r2;
    *(uint *)(unaff_r5 + 4) = (uVar4 - extraout_r2) + param_1;
    *(uint *)(iVar5 + 4) = extraout_r2 | *(uint *)(iVar5 + 4) & 3;
    uVar4 = *(uint *)(unaff_r5 + 4);
    uVar9 = CONCAT44(uVar4,iVar2) & 0xfffffffcffffffff;
    *(uint *)(iVar1 + param_1) = uVar4;
    if ((uVar4 & 0xfffffffc) < 0x10) {
LAB_0ca56a84:
      unaff_r5 = iVar5 + extraout_r2;
      func_0x0ca3dfe4(_DAT_0ca56ab8,0x169,0);
LAB_0ca56a90:
      func_0x0ca3dfe4(_DAT_0ca56abc,0x4d,unaff_r5);
LAB_0ca56a9a:
      iVar2 = func_0x0ca3dfe4(_DAT_0ca56abc,0x53,unaff_r5);
LAB_0ca56aa4:
      iVar1 = 0x14c;
      iVar5 = 0x120;
LAB_0ca56a3a:
      iVar5 = iVar5 + iVar2;
      iVar1 = iVar2 + iVar1;
      iVar2 = *(int *)(iVar5 + 0x34);
      if (*(int *)(iVar5 + 0x34) == 0) goto LAB_0ca56aae;
      while ((*(uint *)(iVar2 + 4) != 0 && ((*(uint *)(iVar2 + 4) & 0xfffffffc) < param_1))) {
        uVar6 = 0;
        iVar1 = iVar2;
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0ca56a68;
        iVar2 = *(int *)(iVar2 + 8);
      }
      goto LAB_0ca569e6;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
LAB_0ca56a5c:
      unaff_r5 = iVar5 + extraout_r2;
      iVar2 = func_0x0ca3dfe4(_DAT_0ca56ab8,0x16a,0);
      iVar1 = extraout_r2_00;
      uVar6 = extraout_r3_00;
LAB_0ca56a68:
      *(int *)(iVar1 + 8) = unaff_r5;
      *(undefined4 *)(unaff_r5 + 8) = uVar6;
      *(int *)(unaff_r5 + 0xc) = iVar1;
      return iVar2;
    }
    if (0x3fffff < (uVar4 & 0xfffffffc)) goto LAB_0ca56a7a;
    iVar5 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
    iVar1 = iVar5 + 0x2c;
    uVar9 = CONCAT44(uVar4,iVar2) & 0xfffffffcffffffff;
  }
  iVar5 = iVar5 + (int)uVar9;
  iVar1 = (int)uVar9 + iVar1;
  iVar2 = *(int *)(iVar5 + 0x34);
  if (*(int *)(iVar5 + 0x34) == 0) {
LAB_0ca56aae:
    *(int *)(iVar5 + 0x34) = unaff_r5;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    *(int *)(unaff_r5 + 0xc) = iVar1;
    return iVar1;
  }
  while ((*(uint *)(iVar2 + 4) != 0 && ((*(uint *)(iVar2 + 4) & 0xfffffffc) < (uint)(uVar9 >> 0x20))
         )) {
    uVar6 = 0;
    iVar1 = iVar2;
    if (*(int *)(iVar2 + 8) == 0) goto LAB_0ca56a68;
    iVar2 = *(int *)(iVar2 + 8);
  }
LAB_0ca569e6:
  *(int *)(iVar1 + 8) = unaff_r5;
  *(int *)(unaff_r5 + 8) = iVar2;
  *(int *)(unaff_r5 + 0xc) = iVar1;
  *(int *)(iVar2 + 0xc) = unaff_r5;
  return iVar1;
}


