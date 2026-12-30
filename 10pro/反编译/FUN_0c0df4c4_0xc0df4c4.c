// FUN_0c0df4c4 @ 0xc0df4c4  (thumb)

undefined4 FUN_0c0df4c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  undefined2 unaff_r5;
  undefined4 unaff_r6;
  byte *unaff_r9;
  
  iVar3 = FUN_0c0e80c8(0,0x200c8120,param_3,param_4,param_4);
  if (iVar3 == 0) {
    uRam200ee860 = 0x2ccbe030;
    uRam200ee878 = 0;
    uRam200ee864 = 10;
    iRam200ee868 = iVar3;
    iVar3 = FUN_0c0edbcc(0x2cb23af8);
    if (iVar3 == 0) {
      uVar4 = 0xffffffed;
    }
    else {
      uVar4 = 0;
    }
    return uVar4;
  }
  uVar4 = 0;
  uVar2 = FUN_0c124180(0x2cb23abc,0x284);
  *(undefined2 *)(unaff_r4 + 8) = uVar2;
  uRam00000010 = 0xffffffd4;
  uRam0000000c = uVar4;
  uRamffffffec = unaff_r5;
  if ((param_4 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
    lv_cache_entry_dec_ref(unaff_r4 + 0x28);
  }
  iVar3 = FUN_0c161ec4(1);
  if (iVar3 != 0) {
    unaff_r6 = 0;
  }
  if (6 < *unaff_r9) {
    *(undefined1 *)(unaff_r4 + 0x25) = 0;
    return unaff_r6;
  }
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  if ((uVar5 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
    FUN_0c12697c(unaff_r4 + 0x28);
    return unaff_r6;
  }
  return unaff_r6;
}


