// FUN_0c48b11c @ 0xc48b11c  (thumb)

void FUN_0c48b11c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = iRam20111bb8;
  FUN_0c130d20(6,0x2cba870c,0x2cba8700,0x2cd241dc,iRam20111bb8);
  if (iRam20111bb8 != 1) {
    if ((iRam20111bb8 == 2) && (iRam20111bc8 != 0)) {
      iVar1 = func_0x0c4c81d8();
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cba8768,0x2cba8700,0x2cd241dc,iVar3);
      }
      else {
        uVar2 = func_0x0c4c86e0(iRam20111bc8,0);
        iVar1 = func_0x0c4c81d8();
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2cba8748,0x2cba8700,0x2cd241dc,iVar3);
        }
        else {
          uVar2 = func_0x0c4c86e0(uVar2,0);
          func_0x0c4c8870(uVar2,8,0);
        }
      }
    }
    return;
  }
  FUN_0c130d20(6,0x2cba872c,0x2cba8700,0x2cd241dc,iVar3);
  return;
}


