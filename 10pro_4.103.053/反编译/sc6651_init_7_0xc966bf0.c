// sc6651_init_7 @ 0xc966bf0  (thumb)

undefined4
sc6651_init_7(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r6;
  char in_NG;
  char in_OV;
  bool bVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedaa0,*param_1,*(undefined1 *)(param_1 + 0x1b));
    *(undefined1 *)((int)param_1 + 0x4d) = 1;
    return 0;
  }
  FUN_0ca3dfe4(0x2cceda24,0xc6b,0,param_4,param_4);
  if (in_NG == in_OV) {
    while( true ) {
      bVar2 = puRam000001e0 == param_1;
      if ((bVar2) && (bVar2 = (bool)hasExclusiveAccess(0x1e0), bVar2)) {
        puRam000001e0 = *(undefined4 **)(iRam200b8060 + 0x34);
      }
      if (((bVar2) || (iVar1 = FUN_0ca67ca8(0x1e0), -1 < iVar1)) ||
         ((iVar1 != -4 && (iVar1 != -0x7d)))) break;
      param_1 = (undefined4 *)0x7fffffff;
    }
    uRam000001d0 = 1;
    uRam000001d4 = 0;
    uRam00000123 = 1;
    uRam000001f1 = 1;
    ExclusiveAccess(0x1e0);
    uRam0000011c = unaff_r6;
    if (puRam000001e0 == (undefined4 *)((uint)puRam000001e0 & 0x7fffffff)) {
      puRam000001e0 = (undefined4 *)0x7fffffff;
    }
    else {
      FUN_0ca67ffc(0x1e0);
    }
    return 0;
  }
  return 0xffffffe7;
}


