// FUN_0c5ee708 @ 0xc5ee708  (thumb)

undefined4 FUN_0c5ee708(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfb014);
    return 0;
  }
  iVar1 = FUN_0c4cd06c();
  if (iVar1 == -1) {
    FUN_0c5ed29c(0x2cbfb268);
  }
  else if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfb04c);
  }
  else {
    if (iVar1 == 1) {
      uVar2 = 0x2cbfdd78;
    }
    else {
      uVar2 = 0x2cbfb078;
    }
    FUN_0c5ed29c(uVar2);
  }
  return 1;
}


