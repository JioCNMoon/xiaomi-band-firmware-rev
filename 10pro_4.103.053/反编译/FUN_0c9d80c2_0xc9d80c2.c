// FUN_0c9d80c2 @ 0xc9d80c2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d809e) */
/* WARNING: Removing unreachable block (ram,0x0c9d80a4) */
/* WARNING: Removing unreachable block (ram,0x0c9d80a6) */
/* WARNING: Removing unreachable block (ram,0x0c9d80a8) */
/* WARNING: Removing unreachable block (ram,0x0c9d80aa) */

void FUN_0c9d80c2(uint param_1)

{
  bool bVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_14;
  
  if (!in_CY || in_ZR) {
    if ((param_1 == 1) && (iVar2 = func_0x0cbbb2c8(), iVar2 != 0)) {
      uStack_14 = param_1;
      func_0x0cbbb2f8();
      bVar1 = bRam201273a8 == 0;
      bRam201273a8 = bRam201273a8 | 1;
      func_0x0cbbae18();
      if (bVar1) {
        func_0x0cbbb058(0x1084,(int)&uStack_14 + 2);
        uStack_14 = uStack_14 | 0x1000000;
        func_0x0cbbb098(0x1084);
      }
      return;
    }
    if (bRam201273a9 == 0) {
      func_0x0cbbb3b8(1);
      FUN_0c0c1510(0,1);
    }
    bRam201273a9 = (byte)param_1 | bRam201273a9;
  }
  return;
}


