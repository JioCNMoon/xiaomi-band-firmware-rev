// FUN_0c2cc0a0 @ 0xc2cc0a0  (thumb)

undefined4 FUN_0c2cc0a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c2b2110(param_2);
  if (iVar1 == 0) {
    uVar3 = 0x1b;
  }
  else {
    iVar2 = FUN_0c2ca5e0(*param_1,iVar1);
    if (iVar2 == 0) {
      FUN_0c2ca618(iRam2010187c);
      iRam2010187c = iVar2;
      FUN_0c2ca618(iRam20101878);
      iRam20101878 = iVar2;
      FUN_0c2ca618(iRam20101874);
      iRam20101874 = iVar2;
      FUN_0c2ca618(iRam20101870);
      iRam20101870 = iVar2;
      FUN_0c2ca618(uRam2010186c);
      uVar3 = 0x1b;
      uRam2010186c = 0;
    }
    else {
      uVar3 = 0;
      *param_1 = iVar2;
    }
    FUN_0c29f0b4(iVar1);
  }
  return uVar3;
}


