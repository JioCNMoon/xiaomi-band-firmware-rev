// FUN_0ca1cd48 @ 0xca1cd48  (thumb)

undefined4 FUN_0ca1cd48(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  if ((param_3 & 3) == 1) {
    iVar1 = func_0x0cbbb310(param_2,0x2ccf906c);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      iVar1 = func_0x0cbbb310(param_2,0x2ccf9078);
      uVar3 = 1;
      if (iVar1 != 0) {
        iVar1 = func_0x0cbbb310(param_2,0x2ccf9084);
        uVar3 = 2;
        if (iVar1 != 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf9090,0x2ce2695c,param_2);
          return 0xfffffffe;
        }
      }
    }
    iVar1 = FUN_0ca58054(0x48);
    if (iVar1 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf90ac,0x2ce2695c);
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
      *(undefined1 *)(iVar1 + 4) = uVar3;
      *(int *)(param_1 + 0x14) = iVar1;
    }
  }
  else {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce2695c);
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}


