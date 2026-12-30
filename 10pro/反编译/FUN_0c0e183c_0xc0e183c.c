// FUN_0c0e183c @ 0xc0e183c  (thumb)

uint FUN_0c0e183c(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint unaff_r4;
  int iVar5;
  undefined4 unaff_r6;
  undefined8 uVar6;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar5 != 0) {
    uVar1 = lv_cache_entry_dec_ref(iVar5 + 0x10);
    if (-1 < (int)uVar1) {
      if (*(char *)(iVar5 + 0x20) == -1) {
        uVar1 = 0xffffffe8;
      }
      else {
        *(char *)(iVar5 + 0x20) = *(char *)(iVar5 + 0x20) + '\x01';
      }
      FUN_0c12697c(iVar5 + 0x10);
    }
    return uVar1;
  }
  uVar1 = FUN_0c124180(0x2cb24060,0x7d,0);
  iVar5 = *(int *)(*(int *)((uVar1 ^ unaff_r4) + 0x10) + 0x18);
  if (iVar5 != 0) {
    unaff_r4 = lv_cache_entry_dec_ref(iVar5 + 0x10);
    if ((int)unaff_r4 < 0) {
      return unaff_r4;
    }
    FUN_0c0e1474(iVar5,0);
    if (*(char *)(iVar5 + 0x20) == '\0') {
      unaff_r4 = 0xfffffffb;
    }
    else {
      cVar3 = *(char *)(iVar5 + 0x20) + -1;
      *(char *)(iVar5 + 0x20) = cVar3;
      if ((cVar3 == '\0') && (*(char *)(iVar5 + 0x23) != '\0')) {
        iVar5 = FUN_0c0e11b0(iVar5);
        unaff_r6 = 0;
        if (-1 < iVar5) {
          return 0;
        }
        goto LAB_0c0e18e6;
      }
    }
    FUN_0c12697c(iVar5 + 0x10);
    return unaff_r4;
  }
  FUN_0c124180(0x2cb24060,0xa2,0);
LAB_0c0e18e6:
  uVar6 = FUN_0c124180(0x2cb24060,0xcd);
  uVar1 = (uint)uVar6 ^ unaff_r4;
  iVar5 = *(int *)(*(int *)(uVar1 + 0x10) + 0x18);
  if (iVar5 == 0) {
    FUN_0c124180(0x2cb24060,0x14b,0);
  }
  else if (*(char *)(iVar5 + 0x22) == '\0') {
    uVar2 = lv_cache_entry_dec_ref(iVar5 + 0x10);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = FUN_0c0e1314(iVar5,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(uVar1 + 8),
                         *(undefined4 *)(uVar1 + 0xc),unaff_r6);
    if (0 < (int)uVar2) {
      uVar4 = *(uint *)(uVar1 + 8);
      *(uint *)(uVar1 + 8) = uVar4 + uVar2;
      *(uint *)(uVar1 + 0xc) =
           *(int *)(uVar1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    }
    FUN_0c12697c(iVar5 + 0x10);
    return uVar2;
  }
  return 0xfffffff3;
}


