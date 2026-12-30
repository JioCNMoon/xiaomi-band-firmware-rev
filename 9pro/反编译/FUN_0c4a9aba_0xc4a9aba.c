// FUN_0c4a9aba @ 0xc4a9aba  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c001c72) */
/* WARNING: Removing unreachable block (ram,0x0c4a9a3a) */
/* WARNING: Removing unreachable block (ram,0x0c001cda) */
/* WARNING: Removing unreachable block (ram,0x0c001cd6) */
/* WARNING: Removing unreachable block (ram,0x0c4a9a20) */

uint FUN_0c4a9aba(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    if ((param_1 == 1) && (uVar2 = func_0x0c434ad8(), uVar2 != 0)) {
      uStack_14 = 0;
      func_0x0c4349d0();
      bRam200e9e30 = bRam200e9e30 & 0xfe;
      bVar4 = bRam200e9e30 == 0;
      uVar2 = func_0x0c4347c8();
      if (bVar4) {
        func_0x0c434750(0x1084,(int)&uStack_14 + 2);
        uStack_14 = uStack_14 & 0xfeffffff;
        uVar2 = func_0x0c434ca0(0x1084);
      }
      return uVar2;
    }
    uVar3 = (uint)bRam200e9e04;
    bRam200e9e04 = (byte)(uVar3 & ~param_1);
    if ((uVar3 & ~param_1) == 0) {
      func_0x0c434a08(0);
      uVar1 = func_0x0c0021d0();
      uRam20082c94 = uRam20082c94 & 0xfffd;
      if (uRam20082c94 == 0) {
        uRam400800a4 = 1;
        if (cRam2008123b == '\0') {
          uRam40000064 = 0x40000;
        }
        else {
          uRam40080008 = 0x4000;
        }
      }
      if ((cRam2008123c != '\0') && (uRam20082c94 == 0)) {
        func_0x0c0022b8(2);
      }
      func_0x0c002270(uVar1);
      return 0;
    }
  }
  return uVar2;
}


