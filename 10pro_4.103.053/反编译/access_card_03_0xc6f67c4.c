// access_card_03 @ 0xc6f67c4  (thumb)

undefined4 access_card_03(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_1c [3];
  
  if (puRam20109af0 == (undefined4 *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = (*(code *)*puRam20109af0)();
    if (param_2 == iVar1) {
      return 0;
    }
    if ((puRam20109af0 != (undefined4 *)0x0) &&
       ((*(code *)puRam20109af0[1])(aiStack_1c,puRam20109af0,param_2), aiStack_1c[0] != 0)) {
      iVar1 = *(int *)(aiStack_1c[0] + 0x38);
      if (iVar1 == 0) {
        iVar1 = FUN_0c6f7e38(0x120,0x20119ec0,*(undefined4 *)(aiStack_1c[0] + 0x18));
        *(int *)(aiStack_1c[0] + 0x38) = iVar1;
      }
      iVar2 = FUN_0c909348(0x20119ecc);
      if (iVar1 <= *(int *)(iVar2 + 0xc)) {
        return 2;
      }
      return 1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc76fbc,0x2cc0608c,0x2cdd4e70);
  return 0;
}


