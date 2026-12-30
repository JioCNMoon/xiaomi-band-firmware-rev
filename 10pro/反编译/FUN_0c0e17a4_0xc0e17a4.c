// FUN_0c0e17a4 @ 0xc0e17a4  (thumb)

ulonglong FUN_0c0e17a4(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint unaff_r4;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar10 = CONCAT44(param_4,param_3);
  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar8 != 0) {
    iVar9 = iVar8 + 0x10;
    iVar2 = lv_cache_entry_dec_ref(iVar9);
    uVar1 = (longlong)iVar2;
    if (-1 < iVar2 >> 0x1f) {
      if (param_5 == 1) {
        uVar10 = CONCAT44(param_4 + *(int *)(param_1 + 0xc) +
                                    (uint)CARRY4(param_3,*(uint *)(param_1 + 8)),
                          param_3 + *(uint *)(param_1 + 8));
      }
      else if (param_5 == 2) {
        uVar10 = (ulonglong)*(uint *)(iVar8 + 4) * (ulonglong)*(uint *)(iVar8 + 8) +
                 CONCAT44(param_4,param_3);
      }
      else if (param_5 != 0) {
        FUN_0c12697c(iVar9);
        return 0xffffffffffffffea;
      }
      if ((longlong)uVar10 < 0) {
        uVar10 = 0xffffffffffffffea;
      }
      else {
        *(ulonglong *)(param_1 + 8) = uVar10;
      }
      FUN_0c12697c(iVar9);
      uVar1 = uVar10;
    }
    return uVar1;
  }
  uVar3 = FUN_0c124180(0x2cb24060,0xe6,0);
  iVar8 = *(int *)(*(int *)((uVar3 ^ unaff_r4) + 0x10) + 0x18);
  if (iVar8 != 0) {
    uVar10 = lv_cache_entry_dec_ref(iVar8 + 0x10);
    iVar2 = (int)uVar10;
    if (-1 < iVar2) {
      if (*(char *)(iVar8 + 0x20) == -1) {
        iVar2 = -0x18;
      }
      else {
        *(char *)(iVar8 + 0x20) = *(char *)(iVar8 + 0x20) + '\x01';
      }
      FUN_0c12697c(iVar8 + 0x10);
      uVar10 = CONCAT44(extraout_r1,iVar2);
    }
    return uVar10;
  }
  uVar3 = FUN_0c124180(0x2cb24060,0x7d,0);
  iVar8 = *(int *)(*(int *)((uVar3 ^ unaff_r4) + 0x10) + 0x18);
  if (iVar8 != 0) {
    uVar10 = lv_cache_entry_dec_ref(iVar8 + 0x10);
    unaff_r4 = (uint)uVar10;
    if ((int)unaff_r4 < 0) {
      return uVar10;
    }
    FUN_0c0e1474(iVar8,0);
    if (*(char *)(iVar8 + 0x20) == '\0') {
      unaff_r4 = 0xfffffffb;
    }
    else {
      cVar6 = *(char *)(iVar8 + 0x20) + -1;
      *(char *)(iVar8 + 0x20) = cVar6;
      if ((cVar6 == '\0') && (*(char *)(iVar8 + 0x23) != '\0')) {
        uVar10 = FUN_0c0e11b0(iVar8);
        param_4 = 0;
        if (-1 < (int)uVar10) {
          return uVar10 & 0xffffffff00000000;
        }
        goto LAB_0c0e18e6;
      }
    }
    FUN_0c12697c(iVar8 + 0x10);
    return CONCAT44(extraout_r1_00,unaff_r4);
  }
  FUN_0c124180(0x2cb24060,0xa2,0);
LAB_0c0e18e6:
  uVar11 = FUN_0c124180(0x2cb24060,0xcd);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar3 = (uint)uVar11 ^ unaff_r4;
  iVar8 = *(int *)(*(int *)(uVar3 + 0x10) + 0x18);
  if (iVar8 == 0) {
    FUN_0c124180(0x2cb24060,0x14b,0);
    uVar5 = extraout_r1_02;
  }
  else if (*(char *)(iVar8 + 0x22) == '\0') {
    uVar10 = lv_cache_entry_dec_ref(iVar8 + 0x10);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    uVar4 = FUN_0c0e1314(iVar8,uVar5,*(undefined4 *)(uVar3 + 8),*(undefined4 *)(uVar3 + 0xc),param_4
                        );
    if (0 < (int)uVar4) {
      uVar7 = *(uint *)(uVar3 + 8);
      *(uint *)(uVar3 + 8) = uVar7 + uVar4;
      *(uint *)(uVar3 + 0xc) =
           *(int *)(uVar3 + 0xc) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7,uVar4);
    }
    FUN_0c12697c(iVar8 + 0x10);
    return CONCAT44(extraout_r1_01,uVar4);
  }
  return CONCAT44(uVar5,0xfffffff3);
}


