// euv_pipe_listen_callback_2 @ 0xca57f44  (thumb)

uint euv_pipe_listen_callback_2(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  char cVar7;
  char in_OV;
  undefined8 uVar8;
  ulonglong uVar9;
  
  if (*(int *)(iRam20133f48 + 0x164) != 0) {
    uVar1 = FUN_0ca55fa0();
    in_OV = '\0';
    if (-1 < (int)uVar1) {
      return uVar1;
    }
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 - 4) << 0x1f;
  if ((int)uVar1 < 0) {
    return (*(uint *)(param_1 - 4) & 0xfffffffc) - 4;
  }
  uVar3 = 0;
  cVar7 = '\0';
  uVar8 = FUN_0ca3dfe4(0x2ccfdb20);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  uVar2 = (uint)uVar8;
  if (cVar7 == in_OV) {
    if ((uVar3 & 7) == 0) {
      uVar1 = *(uint *)(iVar6 + 4) & 0xfffffffc;
      in_r12 = iVar6 + uVar1;
      if (-1 < (int)(*(uint *)(in_r12 + 4) << 0x1f)) {
        param_1 = *(uint *)(in_r12 + 4) & 0xfffffffc;
        unaff_r5 = *(uint *)(in_r12 + param_1 + 4) & 2;
        if (unaff_r5 == 0) goto LAB_0ca56a90;
        unaff_r5 = *(uint *)(in_r12 + 0xc);
        if (unaff_r5 != 0) {
          unaff_r6 = *(int *)(in_r12 + 8);
          *(int *)(unaff_r5 + 8) = unaff_r6;
          if (unaff_r6 != 0) goto LAB_0ca56984;
          goto LAB_0ca5698a;
        }
        goto LAB_0ca56a9a;
      }
      if (uVar1 < uVar3 + 0x10) {
        return uVar2;
      }
      unaff_r5 = iVar6 + uVar3;
      *(uint *)(unaff_r5 + 4) = uVar1 - uVar3;
      *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar3;
      *(uint *)(in_r12 + 4) = *(uint *)(in_r12 + 4) | 2;
      uVar4 = *(uint *)(unaff_r5 + 4);
      param_1 = uVar4 & 0xfffffffc;
      *(uint *)(iVar6 + uVar1) = uVar4;
      if (param_1 < 0x10) goto LAB_0ca56a84;
      uVar1 = uVar4 << 0x1f;
      if ((int)uVar1 < 0) goto LAB_0ca56a5c;
      if (0x3fffff < param_1) goto LAB_0ca56aa4;
      iVar5 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
      iVar6 = iVar5 + 0x2c;
      goto LAB_0ca56a3a;
    }
    uVar9 = FUN_0ca3dfe4(0x2ccfdb48,0x3c,0);
LAB_0ca56a7a:
    iVar6 = 0x14c;
    iVar5 = 0x120;
  }
  else {
LAB_0ca56984:
    *(undefined4 *)(unaff_r6 + 0xc) = *(undefined4 *)(in_r12 + 0xc);
LAB_0ca5698a:
    unaff_r5 = iVar6 + uVar3;
    *(uint *)(unaff_r5 + 4) = (uVar1 - uVar3) + param_1;
    *(uint *)(iVar6 + 4) = uVar3 | *(uint *)(iVar6 + 4) & 3;
    uVar1 = *(uint *)(unaff_r5 + 4);
    uVar9 = CONCAT44(uVar1,uVar2) & 0xfffffffcffffffff;
    *(uint *)(in_r12 + param_1) = uVar1;
    if ((uVar1 & 0xfffffffc) < 0x10) {
LAB_0ca56a84:
      unaff_r5 = iVar6 + uVar3;
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56a90:
      FUN_0ca3dfe4(0x2ccfdb48,0x4d,unaff_r5);
LAB_0ca56a9a:
      uVar2 = FUN_0ca3dfe4(0x2ccfdb48,0x53,unaff_r5);
LAB_0ca56aa4:
      iVar6 = 0x14c;
      iVar5 = 0x120;
LAB_0ca56a3a:
      iVar5 = iVar5 + uVar2;
      uVar2 = uVar2 + iVar6;
      uVar1 = *(uint *)(iVar5 + 0x34);
      if (*(uint *)(iVar5 + 0x34) == 0) goto LAB_0ca56aae;
      do {
        uVar3 = uVar1;
        if ((*(uint *)(uVar3 + 4) == 0) || (param_1 <= (*(uint *)(uVar3 + 4) & 0xfffffffc)))
        goto LAB_0ca569e6;
        uVar1 = *(uint *)(uVar3 + 8);
        uVar2 = uVar3;
      } while (uVar1 != 0);
      goto LAB_0ca56a68;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
LAB_0ca56a5c:
      unaff_r5 = iVar6 + uVar3;
      uVar2 = 0;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb04,0x16a);
      goto LAB_0ca56a68;
    }
    if (0x3fffff < (uVar1 & 0xfffffffc)) goto LAB_0ca56a7a;
    iVar5 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
    iVar6 = iVar5 + 0x2c;
    uVar9 = CONCAT44(uVar1,uVar2) & 0xfffffffcffffffff;
  }
  iVar5 = iVar5 + (int)uVar9;
  uVar2 = (int)uVar9 + iVar6;
  uVar1 = *(uint *)(iVar5 + 0x34);
  if (*(uint *)(iVar5 + 0x34) == 0) {
LAB_0ca56aae:
    *(uint *)(iVar5 + 0x34) = unaff_r5;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    *(uint *)(unaff_r5 + 0xc) = uVar2;
    return uVar2;
  }
  do {
    uVar3 = uVar1;
    if ((*(uint *)(uVar3 + 4) == 0) ||
       ((uint)(uVar9 >> 0x20) <= (*(uint *)(uVar3 + 4) & 0xfffffffc))) {
LAB_0ca569e6:
      *(uint *)(uVar2 + 8) = unaff_r5;
      *(uint *)(unaff_r5 + 8) = uVar3;
      *(uint *)(unaff_r5 + 0xc) = uVar2;
      *(uint *)(uVar3 + 0xc) = unaff_r5;
      return uVar2;
    }
    uVar1 = *(uint *)(uVar3 + 8);
    uVar2 = uVar3;
  } while (uVar1 != 0);
LAB_0ca56a68:
  *(uint *)(uVar2 + 8) = unaff_r5;
  *(uint *)(unaff_r5 + 8) = uVar1;
  *(uint *)(unaff_r5 + 0xc) = uVar2;
  return uVar3;
}


