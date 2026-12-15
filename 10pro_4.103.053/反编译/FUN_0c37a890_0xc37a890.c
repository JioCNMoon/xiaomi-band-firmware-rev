// FUN_0c37a890 @ 0xc37a890  (thumb)

undefined4 FUN_0c37a890(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08dd0,0x2cda31f8,0x36);
  }
  else {
    iVar1 = FUN_0c36f068(6,2,0x60);
    if (iVar1 != 0) {
      iVar2 = func_0x0c5975d8(param_1);
      func_0x0c595e30(iVar1 + 0x4c,param_1,iVar2 + 1);
      if (param_2 != 0) {
        iVar2 = func_0x0c5975d8(param_2);
        func_0x0c595e30(iVar1 + 0xc,param_2,iVar2 + 1);
      }
      FUN_0c37b060(param_1,iVar1 + 0xc);
      uVar3 = FUN_0c36e3fc(iVar1);
      FUN_0c36f0a4(iVar1);
      return uVar3;
    }
    FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda31f8,0x3c);
  }
  return 0xffffffff;
}


