// FUN_0c33b4a4 @ 0xc33b4a4  (thumb)

undefined4 FUN_0c33b4a4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      uVar2 = FUN_0c071170(6);
      func_0x0c4349f0(uVar2,param_2,6);
      iVar1 = FUN_0c323de0(&UNK_0c3a82cd,uVar2);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = 0x101;
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f928c,0x2c6fcea6,iVar1);
    }
  }
  return 0xffffffff;
}


