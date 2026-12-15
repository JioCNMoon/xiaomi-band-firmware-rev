// sc6651_init @ 0xc966bf1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  undefined4 unaff_r6;
  char in_NG;
  char in_OV;
  
  if (param_1 != (undefined4 *)0x0) {
    func_0x0c983d1c(0x2ce0e6a4,0x2ccedaa0,*param_1,*(undefined1 *)(param_1 + 0x1b));
    *(undefined1 *)((int)param_1 + 0x4d) = 1;
    return 0;
  }
  func_0x0ca3dfe4(_DAT_0c966c24,0xc6b,0,param_4,param_4);
  uVar3 = extraout_r2;
  if (in_NG != in_OV) {
    return 0xffffffe7;
  }
  while( true ) {
    bVar1 = false;
    if (uRam000001e0 == uVar3) {
      bVar1 = (bool)hasExclusiveAccess(0x1e0);
      if (bVar1) {
        uRam000001e0 = *(uint *)(*_DAT_0c966be8 + 0x34);
      }
    }
    if (((bVar1) || (iVar2 = func_0x0ca67ca8(0x1e0), -1 < iVar2)) ||
       ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
    uVar3 = 0x7fffffff;
  }
  uRam000001d0 = 1;
  uRam000001d4 = 0;
  uRam00000123 = 1;
  uRam000001f1 = 1;
  ExclusiveAccess(0x1e0);
  uRam0000011c = unaff_r6;
  if (uRam000001e0 == (uRam000001e0 & 0x7fffffff)) {
    uRam000001e0 = 0x7fffffff;
  }
  else {
    func_0x0ca67ffc(0x1e0);
  }
  return 0;
}


