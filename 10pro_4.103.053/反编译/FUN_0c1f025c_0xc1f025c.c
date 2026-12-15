// FUN_0c1f025c @ 0xc1f025c  (thumb)

void FUN_0c1f025c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  
  if (param_3 < 1) {
    return;
  }
  if (cRam200fe7a0 == '\0') {
LAB_0c1f026c:
    if (cRam200fe828 != '\0') {
      if (param_1 == iRam200fe854) {
        iVar2 = 1;
        goto LAB_0c1f0340;
      }
      if (param_1 == iRam200fe884) {
        iVar2 = 1;
        goto LAB_0c1f02b6;
      }
    }
    if (cRam200fe8b0 != '\0') {
      if (param_1 == iRam200fe8dc) {
        iVar2 = 2;
        goto LAB_0c1f0340;
      }
      if (param_1 == iRam200fe90c) {
        iVar2 = 2;
        goto LAB_0c1f02b6;
      }
    }
    if (cRam200fe938 != '\0') {
      if (param_1 == iRam200fe964) {
        iVar2 = 3;
        goto LAB_0c1f0340;
      }
      if (param_1 == iRam200fe994) {
        iVar2 = 3;
        goto LAB_0c1f02b6;
      }
    }
    if (cRam200fe9c0 != '\0') {
      if (param_1 == iRam200fe9ec) {
        iVar2 = 4;
        goto LAB_0c1f0340;
      }
      if (param_1 == iRam200fea1c) {
        iVar2 = 4;
        goto LAB_0c1f02b6;
      }
    }
    FUN_0ca4ef40(3,0,0x2cbd2848,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b954);
  }
  else {
    if (param_1 == iRam200fe7cc) {
      iVar2 = 0;
LAB_0c1f0340:
      iVar3 = 0x30;
      iVar1 = 0;
    }
    else {
      if (param_1 != iRam200fe7fc) goto LAB_0c1f026c;
      iVar2 = 0;
LAB_0c1f02b6:
      iVar3 = 0x60;
      iVar1 = 1;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 * 0x88 + iVar1 * 0x30 + 0x200fe7e4);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1f02e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,iVar2 * 0x88 + iVar3 + 0x200fe7a0,param_2);
      return;
    }
  }
  return;
}


