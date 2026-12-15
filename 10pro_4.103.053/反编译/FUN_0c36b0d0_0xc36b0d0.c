// FUN_0c36b0d0 @ 0xc36b0d0  (thumb)

undefined4 FUN_0c36b0d0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0ca4803c(*param_3);
  if (iVar1 == 2) {
    uVar3 = 0x200d3bb4;
    iVar2 = iRam20102f74;
  }
  else if (iVar1 == 3) {
    uVar3 = 0x200d39ec;
    iVar2 = iRam20102f70;
  }
  else {
    if (iVar1 != 1) {
      FUN_0ca4ef40(6,0,0x2cc034ec,iVar1);
      return 0xfffffffc;
    }
    uVar3 = 0x200d3c68;
    iVar2 = iRam20102f78;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc03510,iVar1);
  }
  else {
    iVar1 = FUN_0c34f644(iVar2,uVar3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffff7;
}


