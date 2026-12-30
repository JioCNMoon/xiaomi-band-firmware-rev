// FUN_0c0e1740 @ 0xc0e1740  (thumb)

uint FUN_0c0e1740(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint unaff_r4;
  int iVar6;
  uint unaff_r8;
  int iVar7;
  undefined8 uVar8;
  
  iVar6 = *(int *)(param_1 + 0x18);
  if (iVar6 == 0) {
    FUN_0c124180(0x2cb24060,0x1ea,0);
    uVar2 = unaff_r4;
  }
  else {
    uVar2 = lv_cache_entry_dec_ref(iVar6 + 0x10);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    param_4 = 1;
    *(undefined1 *)(iVar6 + 0x23) = 1;
    if (*(char *)(iVar6 + 0x20) != '\0') {
      FUN_0c12697c(iVar6 + 0x10);
      return uVar2;
    }
    iVar6 = FUN_0c0e11b0(iVar6);
    unaff_r8 = 0;
    if (-1 < iVar6) {
      return 0;
    }
  }
  uVar3 = FUN_0c124180(0x2cb24060,0x208);
  lVar1 = CONCAT44(param_4,unaff_r8);
  uVar3 = uVar3 ^ uVar2;
  iVar6 = *(int *)(*(int *)(uVar3 + 0x10) + 0x18);
  if (iVar6 != 0) {
    iVar7 = iVar6 + 0x10;
    uVar2 = lv_cache_entry_dec_ref(iVar7);
    if (-1 < (int)uVar2 >> 0x1f) {
      if (unaff_r4 == 1) {
        lVar1 = CONCAT44(param_4 + *(int *)(uVar3 + 0xc) +
                                   (uint)CARRY4(unaff_r8,*(uint *)(uVar3 + 8)),
                         unaff_r8 + *(uint *)(uVar3 + 8));
      }
      else if (unaff_r4 == 2) {
        lVar1 = (ulonglong)*(uint *)(iVar6 + 4) * (ulonglong)*(uint *)(iVar6 + 8) +
                CONCAT44(param_4,unaff_r8);
      }
      else if (unaff_r4 != 0) {
        FUN_0c12697c(iVar7);
        return 0xffffffea;
      }
      uVar2 = (uint)lVar1;
      if (lVar1 < 0) {
        uVar2 = 0xffffffea;
      }
      else {
        *(longlong *)(uVar3 + 8) = lVar1;
      }
      FUN_0c12697c(iVar7);
    }
    return uVar2;
  }
  uVar3 = FUN_0c124180(0x2cb24060,0xe6,0);
  iVar6 = *(int *)(*(int *)((uVar3 ^ uVar2) + 0x10) + 0x18);
  if (iVar6 != 0) {
    uVar2 = lv_cache_entry_dec_ref(iVar6 + 0x10);
    if (-1 < (int)uVar2) {
      if (*(char *)(iVar6 + 0x20) == -1) {
        uVar2 = 0xffffffe8;
      }
      else {
        *(char *)(iVar6 + 0x20) = *(char *)(iVar6 + 0x20) + '\x01';
      }
      FUN_0c12697c(iVar6 + 0x10);
    }
    return uVar2;
  }
  uVar3 = FUN_0c124180(0x2cb24060,0x7d,0);
  iVar6 = *(int *)(*(int *)((uVar3 ^ uVar2) + 0x10) + 0x18);
  if (iVar6 != 0) {
    uVar2 = lv_cache_entry_dec_ref(iVar6 + 0x10);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    FUN_0c0e1474(iVar6,0);
    if (*(char *)(iVar6 + 0x20) == '\0') {
      uVar2 = 0xfffffffb;
    }
    else {
      cVar4 = *(char *)(iVar6 + 0x20) + -1;
      *(char *)(iVar6 + 0x20) = cVar4;
      if ((cVar4 == '\0') && (*(char *)(iVar6 + 0x23) != '\0')) {
        iVar6 = FUN_0c0e11b0(iVar6);
        param_4 = 0;
        if (-1 < iVar6) {
          return 0;
        }
        goto LAB_0c0e18e6;
      }
    }
    FUN_0c12697c(iVar6 + 0x10);
    return uVar2;
  }
  FUN_0c124180(0x2cb24060,0xa2,0);
LAB_0c0e18e6:
  uVar8 = FUN_0c124180(0x2cb24060,0xcd);
  uVar2 = (uint)uVar8 ^ uVar2;
  iVar6 = *(int *)(*(int *)(uVar2 + 0x10) + 0x18);
  if (iVar6 == 0) {
    FUN_0c124180(0x2cb24060,0x14b,0);
  }
  else if (*(char *)(iVar6 + 0x22) == '\0') {
    uVar3 = lv_cache_entry_dec_ref(iVar6 + 0x10);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_0c0e1314(iVar6,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(uVar2 + 8),
                         *(undefined4 *)(uVar2 + 0xc),param_4);
    if (0 < (int)uVar3) {
      uVar5 = *(uint *)(uVar2 + 8);
      *(uint *)(uVar2 + 8) = uVar5 + uVar3;
      *(uint *)(uVar2 + 0xc) =
           *(int *)(uVar2 + 0xc) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
    }
    FUN_0c12697c(iVar6 + 0x10);
    return uVar3;
  }
  return 0xfffffff3;
}


