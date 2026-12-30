// FUN_0c16bc4e @ 0xc16bc4e  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c16bbce) */
/* WARNING: Removing unreachable block (ram,0x0c001e74) */
/* WARNING: Removing unreachable block (ram,0x0c001ede) */
/* WARNING: Removing unreachable block (ram,0x0c001eda) */
/* WARNING: Removing unreachable block (ram,0x0c16bbb4) */

uint FUN_0c16bc4e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    if ((param_1 == 1) && (uVar2 = func_0x0c4c79d8(), uVar2 != 0)) {
      uStack_14 = 0;
      func_0x0c4c8818();
      bRam200fe440 = bRam200fe440 & 0xfe;
      bVar4 = bRam200fe440 == 0;
      uVar2 = func_0x0c4c8bb0();
      if (bVar4) {
        func_0x0c4c9010(0x1084,(int)&uStack_14 + 2);
        uStack_14 = uStack_14 & 0xfeffffff;
        uVar2 = func_0x0c4c8878(0x1084);
      }
      return uVar2;
    }
    uVar3 = (uint)bRam200fe441;
    bRam200fe441 = (byte)(uVar3 & ~param_1);
    if ((uVar3 & ~param_1) == 0) {
      func_0x0c4c9040(0);
      uVar1 = func_0x0c002230();
      uRam200b2798 = uRam200b2798 & 0xfffd;
      if (uRam200b2798 == 0) {
        uRam400800a4 = 1;
        if (cRam200b08d9 == '\0') {
          uRam40000064 = 0x40000;
        }
        else {
          uRam40080008 = 0x4000;
        }
      }
      if ((cRam200b08d8 != '\0') && (uRam200b2798 == 0)) {
        func_0x0c002298(2);
      }
      func_0x0c002228(uVar1);
      return 0;
    }
  }
  return uVar2;
}


