// FUN_0c4960c8 @ 0xc4960c8  (thumb)

void FUN_0c4960c8(undefined4 param_1)

{
  int iVar1;
  int *unaff_r5;
  uint uVar2;
  
  bounceOut(param_1,0);
  uRam2010fe36 = 0;
  if (iRam20112368 != 0) {
    if (*unaff_r5 - 2U < 3) {
      uVar2 = *unaff_r5 * 300000;
    }
    else {
      uVar2 = 300000;
    }
    FUN_0c9aead0();
    FUN_0c130d20(6,0x2cbaacb0,0x2cb44434,0x2cd24958);
    iVar1 = FUN_0c9aead0(iRam20112368);
    if (iVar1 != 0) {
      FUN_0c9aea98(iRam20112368);
    }
    FUN_0c9aead0(iRam20112368);
    FUN_0c130d20(6,0x2cbaac84,0x2cb24d2c,0x2cd24958);
    iVar1 = FUN_0c9aead0(iRam20112368);
    if (iVar1 == 0) {
      FUN_0c9b310c(0x2cb87b40,uVar2 / 1000);
      FUN_0c9aea0c(iRam20112368,uVar2);
    }
  }
  FUN_0c4957cc();
  func_0x0c4c8960(uRam20112370,1);
  func_0x0c4c91b0(uRam20112374,1);
  FUN_0c981584(0x16000f,0,1);
  FUN_0c981584(0x16000b,0,1);
  return;
}


