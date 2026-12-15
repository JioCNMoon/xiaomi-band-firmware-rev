// FUN_0c36a7b4 @ 0xc36a7b4  (thumb)

undefined4 FUN_0c36a7b4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0ca4803c(*param_3);
  iVar2 = iRam20102f74;
  if (((iVar1 != 2) && (iVar2 = iRam20102f70, iVar1 != 3)) && (iVar2 = iRam20102f78, iVar1 != 1)) {
    FUN_0ca4ef40(6,0,0x2cc034ec,iVar1);
    return 0xfffffffc;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc03510,iVar1);
  }
  else {
    iVar2 = FUN_0c34f510();
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc0353c,iVar1);
      return 0;
    }
  }
  return 0xfffffff7;
}


