// FUN_0c1ea270 @ 0xc1ea270  (thumb)

int FUN_0c1ea270(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar3[0xc],param_1);
      if (iVar1 == 0) {
        return piVar3[0xc];
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cef20);
  }
  uVar2 = FUN_0c347c5c(param_1);
  FUN_0ca4ef40(3,0,0x2cbd0c10,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a964,uVar2);
  return 0;
}


