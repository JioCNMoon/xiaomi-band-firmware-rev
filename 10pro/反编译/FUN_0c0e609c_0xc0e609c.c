// FUN_0c0e609c @ 0xc0e609c  (thumb)

undefined4 FUN_0c0e609c(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uStack_3c;
  undefined1 auStack_38 [32];
  
  uStack_3c = (param_2 << 0x19) >> 0x1f;
  iVar1 = lv_cache_entry_dec_ref(0x200c8208);
  iVar2 = iRam200ee948;
  if (-1 < iVar1) {
    iRam200ee948 = iRam200ee948 + 1;
    if (iRam200ee948 < 0) {
      iRam200ee948 = 0;
      FUN_0c12697c(0x200c8208);
      iVar2 = -iVar2;
      goto LAB_0c0e615e;
    }
    FUN_0c12697c(0x200c8208);
    if (iVar2 == -1) {
      iVar2 = 1;
      goto LAB_0c0e615e;
    }
    FUN_0c12a8bc(auStack_38,0x20,0x2cb24b8c,iVar2);
    iVar2 = Server(0x400);
    if (iVar2 == 0) {
      iVar2 = 0xc;
      goto LAB_0c0e615e;
    }
    *(byte *)(iVar2 + 0x34) = *(byte *)(iVar2 + 0x34) | 2;
    iVar1 = FUN_0c0effd8(auStack_38,0x2ccbe5a4,0x1b6,iVar2);
    if ((iVar1 == 0) || (FUN_0c0e6224(iVar2), -1 < iVar1)) {
      iVar2 = FUN_0c110a98(auStack_38,param_2 | 0x42);
      param_1[1] = iVar2;
      if ((-1 < iVar2) &&
         ((uStack_3c != 0 || (iVar2 = FUN_0c1101a4(iVar2,0x30a,&uStack_3c), -1 < iVar2)))) {
        iVar2 = FUN_0c110a98(auStack_38,param_2 | 1);
        *param_1 = iVar2;
        if (-1 < iVar2) {
          FUN_0c0f002c(auStack_38);
          return 0;
        }
        FUN_0c0f9d80(param_1[1]);
      }
      FUN_0c0f002c(auStack_38);
      return 0xffffffff;
    }
  }
  iVar2 = -iVar1;
LAB_0c0e615e:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


