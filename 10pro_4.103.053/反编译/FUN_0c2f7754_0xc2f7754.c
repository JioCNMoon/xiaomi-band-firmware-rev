// FUN_0c2f7754 @ 0xc2f7754  (thumb)

undefined4 FUN_0c2f7754(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0ca41f10();
  if (iVar1 != 0) {
    return 0x40;
  }
  if (param_2 == 0) {
    uVar2 = FUN_0c2dc944(param_1 + 0x98,0x2cd9cecc);
    return uVar2;
  }
  FUN_0c303918();
  uVar2 = FUN_0c2dc944(param_1 + 0x98,0x2cd9cecc);
  FUN_0c303924();
  return uVar2;
}


