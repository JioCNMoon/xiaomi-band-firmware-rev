// FUN_0c495abc @ 0xc495abc  (thumb)

void FUN_0c495abc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 < 1) {
    iVar2 = iRam200d2934;
    FUN_0c130d20(6,0x2cbaac4c,0x2cb4bfb4,0x2cd24970,0,iRam200d2934);
    iVar5 = iRam200d2934;
    if (iRam200d2934 != 0) {
      iRam20112364 = 0;
LAB_0c495b1a:
      iRam200d2934 = 0;
      uRam2010fe36 = 0;
      uVar4 = FUN_0c9aead0(iRam20112368);
      FUN_0c130d20(6,0x2cbaac84,0x2cb24d2c,0x2cd24970,uVar4,iVar2);
      if ((iRam20112368 != 0) && (iVar1 = FUN_0c9aead0(), iVar1 != 0)) {
        FUN_0c9aea98(iRam20112368);
      }
      bounceOut(0x2cb87b40,0);
      FUN_0c981584(0x16000f,0,1);
      FUN_0c981584(0x16000b,0,1);
      return;
    }
  }
  else {
    iVar5 = 0;
    do {
      iVar3 = FUN_0c408c60(*(undefined4 *)(iRam20112398 + (iVar5 + 2) * 4));
      if (iVar2 == iVar3) {
        iVar2 = iRam200d2934;
        FUN_0c130d20(6,0x2cbaac4c,0x2cb4bfb4,0x2cd24970,iVar5,iRam200d2934);
        if (iRam200d2934 == iVar5) goto LAB_0c495bb0;
        iVar1 = iVar5;
        iRam20112364 = iVar5;
        if (iVar5 != 0) goto LAB_0c495b84;
        goto LAB_0c495b1a;
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
    FUN_0c130d20(6,0x2cbaac4c,0x2cb4bfb4,0x2cd24970,iVar1,iRam200d2934);
    if (iRam200d2934 != iVar1) {
LAB_0c495b84:
      iRam20112364 = iVar1;
      FUN_0c495a0c();
      return;
    }
  }
LAB_0c495bb0:
  FUN_0c130d20(6,0x2cbaac68,0x2cb4bfb4,0x2cd24970,iVar5,iVar5);
  return;
}


