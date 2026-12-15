// FUN_0c9d8102 @ 0xc9d8102  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d8082) */
/* WARNING: Removing unreachable block (ram,0x0c0c1618) */
/* WARNING: Removing unreachable block (ram,0x0c0c1682) */
/* WARNING: Removing unreachable block (ram,0x0c0c167e) */
/* WARNING: Removing unreachable block (ram,0x0c9d8068) */

uint FUN_0c9d8102(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  bool bVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar2 = param_1;
  if (!in_CY || in_ZR) {
    uStack_10 = param_4;
    if ((param_1 == 1) && (uVar2 = func_0x0cbbb2c8(), uVar2 != 0)) {
      uStack_14 = 0;
      func_0x0cbbb2f8();
      bRam201273a8 = bRam201273a8 & 0xfe;
      bVar4 = bRam201273a8 == 0;
      uVar2 = func_0x0cbbae18();
      if (bVar4) {
        func_0x0cbbb058(0x1084,(int)&uStack_14 + 2);
        uStack_14 = uStack_14 & 0xfeffffff;
        uVar2 = func_0x0cbbb098(0x1084);
      }
      return uVar2;
    }
    uVar3 = (uint)bRam201273a9;
    bRam201273a9 = (byte)(uVar3 & ~param_1);
    if ((uVar3 & ~param_1) == 0) {
      func_0x0cbbb3b8(0);
      uVar1 = func_0x0c0c1a58();
      uRam200b9650 = uRam200b9650 & 0xfffd;
      if (uRam200b9650 == 0) {
        uRam400800a4 = 1;
        if (cRam200b8769 == '\0') {
          uRam40000064 = 0x40000;
        }
        else {
          uRam40080008 = 0x4000;
        }
      }
      if ((cRam200b8768 != '\0') && (uRam200b9650 == 0)) {
        func_0x0c0c1a98(2);
      }
      func_0x0c0c1a88(uVar1);
      return 0;
    }
  }
  return uVar2;
}


