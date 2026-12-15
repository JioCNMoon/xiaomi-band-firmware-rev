// FUN_0cb1afd0 @ 0xcb1afd0  (thumb)

undefined4 FUN_0cb1afd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0cb1a95e();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0cb1a95e(param_1 + 0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


