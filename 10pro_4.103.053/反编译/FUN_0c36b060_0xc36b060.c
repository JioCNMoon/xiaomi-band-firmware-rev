// FUN_0c36b060 @ 0xc36b060  (thumb)

undefined4 FUN_0c36b060(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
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
    iVar2 = FUN_0c34f76c(iVar2,1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 0xfffffff7;
}


