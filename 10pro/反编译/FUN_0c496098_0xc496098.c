// FUN_0c496098 @ 0xc496098  (thumb)

void FUN_0c496098(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = func_0x0c4c8210();
  FUN_0c48c1a4(param_1);
  if (iVar1 == 7) {
    iRam200d2934 = iRam20112364;
    if (iRam20112364 != 0) {
      if (iRam20112364 == 1) {
        bounceOut(0x2cb87b40,1);
        uRam2010fe36 = 1;
      }
      else {
        bounceOut(0x2cb87b40,0);
        uRam2010fe36 = 0;
        if (iRam20112368 != 0) {
          if (iRam20112364 - 2U < 3) {
            uVar4 = iRam20112364 * 300000;
          }
          else {
            uVar4 = 300000;
          }
          uVar2 = FUN_0c9aead0();
          FUN_0c130d20(6,0x2cbaacb0,0x2cb44434,0x2cd24958,uVar4,uVar2);
          iVar1 = FUN_0c9aead0(iRam20112368);
          if (iVar1 != 0) {
            FUN_0c9aea98(iRam20112368);
          }
          uVar3 = FUN_0c9aead0(iRam20112368);
          FUN_0c130d20(6,0x2cbaac84,0x2cb24d2c,0x2cd24958,uVar3,uVar2);
          iVar1 = FUN_0c9aead0(iRam20112368);
          if (iVar1 == 0) {
            FUN_0c9b310c(0x2cb87b40,uVar4 / 1000);
            FUN_0c9aea0c(iRam20112368,uVar4);
          }
        }
      }
    }
    FUN_0c4957cc();
    func_0x0c4c8960(uRam20112370,1);
    func_0x0c4c91b0(uRam20112374,1);
    FUN_0c981584(0x16000f,0,1);
    FUN_0c981584(0x16000b,0,1);
    return;
  }
  return;
}


