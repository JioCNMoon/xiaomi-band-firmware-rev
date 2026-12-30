// FUN_0c0e5f88 @ 0xc0e5f88  (thumb)

int FUN_0c0e5f88(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uStack_3c;
  undefined1 auStack_38 [32];
  
  uStack_3c = (param_3 << 0x19) >> 0x1f;
  iVar1 = lv_cache_entry_dec_ref(0x200c8208);
  iVar2 = iRam200ee948;
  if (-1 < iVar1) {
    iRam200ee948 = iRam200ee948 + 1;
    if (iRam200ee948 < 0) {
      iRam200ee948 = 0;
      FUN_0c12697c(0x200c8208);
      return iVar2;
    }
    FUN_0c12697c(0x200c8208);
    iVar1 = iVar2;
    if (iVar2 != -1) {
      FUN_0c12a8bc(auStack_38,0x20,0x2cb24b8c,iVar2);
      iVar2 = Server(param_2);
      if (iVar2 != 0) {
        *(byte *)(iVar2 + 0x34) = *(byte *)(iVar2 + 0x34) | 2;
        iVar1 = FUN_0c0effd8(auStack_38,0x2ccbe5a4,0x1b6,iVar2);
        if ((iVar1 != 0) && (FUN_0c0e6224(iVar2), iVar1 < 0)) {
          return iVar1;
        }
        iVar2 = FUN_0c11083c(param_1[1],auStack_38,param_3 | 0x42);
        if ((-1 < iVar2) &&
           ((uStack_3c != 0 || (iVar2 = FUN_0c10ff88(param_1[1],0x30a,&uStack_3c), -1 < iVar2)))) {
          iVar2 = FUN_0c11083c(*param_1,auStack_38,param_3 | 1);
          if (-1 < iVar2) {
            FUN_0c0f002c(auStack_38);
            return 0;
          }
          FUN_0c10ec54(param_1[1]);
        }
        FUN_0c0f002c(auStack_38);
        return iVar2;
      }
      iVar1 = -0xc;
    }
  }
  return iVar1;
}


