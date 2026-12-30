// FUN_0c455500 @ 0xc455500  (thumb)

int FUN_0c455500(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c434888();
    if (uVar1 < 0x201) {
      iVar3 = uVar1 + 1;
    }
    else {
      iVar3 = 0x204;
    }
    iVar2 = FUN_0c1d78e8(iVar3);
    if (iVar2 != 0) {
      if (0x200 < uVar1) {
        FUN_0c068350(iVar2,0x200,0x2c64bb12,param_1);
        FUN_0c478576(iVar2,0x2c6f6a07,iVar3 + -0x200);
        return iVar2;
      }
      FUN_0c0669b4(iVar2,param_1);
      return iVar2;
    }
  }
  return 0;
}


