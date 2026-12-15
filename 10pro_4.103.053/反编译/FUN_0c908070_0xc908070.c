// FUN_0c908070 @ 0xc908070  (thumb)

undefined4 FUN_0c908070(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd8e84,0x2cc18548,0x2ce05ff4);
  }
  else {
    iVar1 = FUN_0c907d78();
    if (iVar1 != 0) {
      iVar1 = FUN_0ca3ffd0(0x2cc7d834);
      if ((iVar1 == 0) || (iVar1 = FUN_0ca4e820(param_1,iVar1), iVar1 != 0)) {
        uVar2 = 1;
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccd8e50,0x2cc18548,0x2ce05fdc,param_1);
        uVar2 = 0;
      }
      FUN_0ca40044(0x2cc7d834,param_1,1);
      FUN_0ca4ef40(6,0,0x2ccd8ebc,0x2cc18548,0x2ce05ff4,0x2cbe6034,param_1);
      FUN_0c281b38(0,0x2cbe6034,param_1,0,0);
      FUN_0ca46938(0x20119b58,0x14,0x2cbe8de4,param_1);
      uRam20119b6c = 1;
      FUN_0c281b38(0,0x2ccd8e6c,param_1,0,0);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2ccd8ea0,0x2cc18548,0x2ce05ff4,param_1);
  }
  return 0;
}


