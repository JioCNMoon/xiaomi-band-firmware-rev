// FUN_0c679dcc @ 0xc679dcc  (thumb)

undefined4 FUN_0c679dcc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uRam20128d5e = 1;
  FUN_0c130d20(6,0x2cc1b6dc,0x2cd528b0,1);
  iVar1 = FUN_0c65e1d0(0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c65f38c();
    if (iVar1 == 1) {
      iVar1 = FUN_0c65fd88(1,&UNK_0c7366cd);
      if (iVar1 != 1) {
        FUN_0c130d20(3,0x2cc1acc8,0x2cd528b0,0x2cc1c418,0x2cbab0a0);
        goto LAB_0c679e26;
      }
    }
    else {
      iVar1 = FUN_0c65da80(0x200e0bd0,param_1);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cc1acc8,0x2cd528b0,0x2cc1c444,0x2cc1acf0);
        goto LAB_0c679e26;
      }
    }
    uVar2 = 0;
  }
  else {
    FUN_0c130d20(3,0x2cc1acc8,0x2cd528b0,0x2cc1acb0,0x2cc1acf0);
LAB_0c679e26:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


