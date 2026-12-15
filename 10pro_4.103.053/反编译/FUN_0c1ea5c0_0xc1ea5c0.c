// FUN_0c1ea5c0 @ 0xc1ea5c0  (thumb)

undefined4 FUN_0c1ea5c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar3[0xc],param_1);
      if (iVar1 == 0) {
        FUN_0c1e93c0(piVar3 + 4,5);
        return 0;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cef20);
  }
  uVar2 = FUN_0c347c5c(param_1);
  FUN_0ca4ef40(6,0,0x2cbd0c6c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a744,uVar2);
  return 0xffffffff;
}


