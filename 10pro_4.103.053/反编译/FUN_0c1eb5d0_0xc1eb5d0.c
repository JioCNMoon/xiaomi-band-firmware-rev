// FUN_0c1eb5d0 @ 0xc1eb5d0  (thumb)

undefined4 FUN_0c1eb5d0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0c1ea240();
  if (iVar2 == 0) {
    uVar1 = FUN_0ca4ef40(3,0,0x2cbd0fec,0x2cbcb8a4,0x2cbd0cec,0x2cd7abac);
    return uVar1;
  }
  if (cRam200fe544 == '\0') {
    FUN_0c1db2d4(0x2b,0);
    cRam200fe544 = 1;
    FUN_0c347d28(0x200fe548,param_1);
    piVar3 = (int *)iRam200cef20;
    while( true ) {
      if (piVar3 == (int *)0x200cef20) {
        uVar1 = FUN_0c347c5c(param_1);
        FUN_0ca4ef40(6,0,0x2cbd0c6c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a744,uVar1);
        return 0xffffffff;
      }
      iVar2 = FUN_0c347bf4(piVar3[0xc],param_1);
      if (iVar2 == 0) break;
      piVar3 = (int *)*piVar3;
    }
    FUN_0c1e93c0(piVar3 + 4,5);
    return 0;
  }
  uVar1 = FUN_0ca4ef40(3,0,0x2cbd1010,0x2cbcb8a4,0x2cbd0cec,0x2cd7abac,cRam200fe544);
  return uVar1;
}


