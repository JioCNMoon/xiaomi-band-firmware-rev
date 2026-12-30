// FUN_0c07c7cc @ 0xc07c7cc  (thumb)

void FUN_0c07c7cc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c07c4b8(*param_1);
  if (iRam2010318c == 0) {
    FUN_0c0a9fa0(2,0x2cb34bfc,0x214,0x2cce0610,0x2cb34c34);
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iRam2010318c + 0x2b8);
  }
  *(undefined4 *)(iVar1 + 700) = uVar2;
  uVar2 = *param_1;
  *(undefined4 *)(iVar1 + 0x2b8) = uVar2;
  func_0x0c0c7dd0(uVar2,0x29,0);
  return;
}


