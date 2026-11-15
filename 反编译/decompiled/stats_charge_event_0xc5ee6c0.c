/* stats_charge_event @ 0xc5ee6c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 stats_charge_event(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char in_ZR;
  bool bVar6;
  undefined8 uVar7;
  
  if (in_ZR == '\0') {
    func_0x0c5ed2f0(uRam0c5ee300);
    iVar1 = func_0x0c139090(0x1000);
    if (iVar1 == 0) {
      func_0x0c5ed2f0(uRam0c5ee31c);
    }
    else {
      func_0x0c4c89d4(iVar1,0x41,0x1000);
      iVar2 = func_0x0c12ae20(_DAT_0c5ee308,uRam0c5ee304);
      if (iVar2 == 0) {
        func_0x0c5ed2f0(uRam0c5ee318,_DAT_0c5ee308);
        func_0x0c13904c(iVar1);
      }
      else {
        uVar4 = 0;
        uVar5 = 0;
        while( true ) {
          uVar3 = 0xa00000 - uVar4;
          if (-(uint)(0xa00000 < uVar4) != uVar5 ||
              -(uint)(0xa00000 < uVar4) - uVar5 < (uint)(0x1000 < uVar3)) {
            uVar3 = 0x1000;
          }
          uVar7 = func_0x0c12b5a0(iVar1,1,uVar3,iVar2);
          if (uVar3 != (uint)uVar7) break;
          bVar6 = CARRY4(uVar3,uVar4);
          uVar4 = uVar3 + uVar4;
          uVar5 = uVar5 + bVar6;
          if (uVar5 != 0 || uVar5 < (0x9fffff < uVar4)) {
            func_0x0c12aef4(iVar2);
            func_0x0c13904c(iVar1);
            func_0x0c5ed2f0(_DAT_0c5ee310,_DAT_0c5ee308);
            return 1;
          }
        }
        func_0x0c5ed2f0(uRam0c5ee30c,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar5);
        func_0x0c12aef4(iVar2);
        func_0x0c13904c(iVar1);
      }
    }
  }
  else {
    func_0x0c5ed2f0(uRam0c5ee314);
  }
  return 0;
}

