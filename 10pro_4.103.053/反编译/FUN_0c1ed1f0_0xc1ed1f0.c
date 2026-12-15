// FUN_0c1ed1f0 @ 0xc1ed1f0  (thumb)

void FUN_0c1ed1f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200fe57c;
  if (param_1 == 0) {
    iRam200fe57c = iVar3;
    if (iRam200fe57c != 0) {
      FUN_0c34f510(iRam200fe57c);
      iRam200fe57c = param_1;
      FUN_0ca4ef40(6,0,0x2cbd19e4,0x2cbcb8a4,0x2cbd1940,0x2cd7af24);
      return;
    }
  }
  else if (iRam200fe57c == 0) {
    uVar1 = FUN_0c1d9c60();
    iVar2 = FUN_0c34f424(uVar1,0x200fe57c,0x200cf250);
    if (iVar2 == 0) {
      iVar3 = FUN_0c34f644(iRam200fe57c,0x200cf278);
      if (iVar3 == 0) {
        FUN_0ca4ef40(6,0,0x2cbd19b4,0x2cbcb8a4,0x2cbd1940,0x2cd7af24);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbd1984,0x2cbcb8a4,0x2cbd1940,0x2cd7af24,iVar3);
        FUN_0c34f510(iRam200fe57c);
        iRam200fe57c = 0;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbd1948,0x2cbcb8a4,0x2cbd1940,0x2cd7af24,iVar2);
      iRam200fe57c = iVar3;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbd1910,0x2cbcb8a4,0x2cbd1940,0x2cd7af24);
  }
  return;
}


