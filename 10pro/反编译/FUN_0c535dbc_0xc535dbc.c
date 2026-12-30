// FUN_0c535dbc @ 0xc535dbc  (thumb)

void FUN_0c535dbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c9a12d0(uRam20119aa0);
  uVar2 = func_0x0c4c86e0(*(undefined4 *)(iRam2011999c + 8),0);
  if (param_1 + -1 != iVar1) {
    if (iRam20119994 == 2) {
      iVar1 = iVar1 + 2;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    FUN_0c12a83c(0x201198d0,0x2cbcc704,iVar1,0x2f,*(undefined4 *)(iRam2011999c + 0x14));
    func_0x0c4c9490(uVar2,0x201198d0);
    return;
  }
  if (iRam20119994 - 1U < 2) {
    FUN_0c12a83c(0x201198d0,0x2cbcc704,param_1 + 1,0x2f,*(undefined4 *)(iRam2011999c + 0x14));
    func_0x0c4c9490(uVar2,0x201198d0);
    return;
  }
  FUN_0c12a83c(0x201198d0,0x2cbcc704,param_1,0x2f,*(undefined4 *)(iRam2011999c + 0x14));
  func_0x0c4c9490(uVar2,0x201198d0);
  return;
}


