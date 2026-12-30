// FUN_0c164994 @ 0xc164994  (thumb)

undefined4 FUN_0c164994(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r8;
  
  iVar2 = common_ecb(param_1,0x2c662c62);
  if ((iVar2 == 0) &&
     (((unaff_r8 == 0 || (iVar2 = FUN_0c157794(), iVar2 == 0)) &&
      (iVar2 = FUN_0c157f20(), iVar2 == 0)))) {
    FUN_0c14ae90();
    uVar1 = 0;
  }
  else {
    FUN_0c14ae90();
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


