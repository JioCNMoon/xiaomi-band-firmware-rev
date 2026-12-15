// FUN_0c8acd44 @ 0xc8acd44  (thumb)

int FUN_0c8acd44(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_90;
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [32];
  int iStack_60;
  
  func_0x0c596e18(auStack_80,0,0x68);
  *param_2 = 0;
  iVar1 = FUN_0ca29b30(param_1,auStack_80);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccc54dc,0x2ccc54d0,0x2cdfbe04,param_1);
  }
  else {
    iVar1 = FUN_0ca57fd4(iStack_60);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc54f8,0x2ccc54d0,0x2cdfbe04);
    }
    else {
      iVar2 = func_0x0c596ad0(auStack_8c,param_1,2);
      if (iVar2 == 0) {
        iVar2 = func_0x0c596450(auStack_8c,iVar1,iStack_60,&iStack_90);
        if ((iVar2 == 0) && (iStack_90 == iStack_60)) {
          *param_2 = iStack_90;
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccc5534,0x2ccc54d0,0x2cdfbe04);
          FUN_0ca57f88(iVar1);
          iVar1 = 0;
        }
        func_0x0c597258(auStack_8c);
        return iVar1;
      }
      FUN_0ca4ef40(3,0,0x2ccc551c,0x2ccc54d0,0x2cdfbe04,param_1);
      FUN_0ca57f88(iVar1);
    }
  }
  return 0;
}


