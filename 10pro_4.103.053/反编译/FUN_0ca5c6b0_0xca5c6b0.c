// FUN_0ca5c6b0 @ 0xca5c6b0  (thumb)

undefined4 FUN_0ca5c6b0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  if ((param_3 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce281a8);
    return 0xfffffff3;
  }
  uVar1 = func_0x0cbbb1f8(0x2ccef414);
  iVar2 = FUN_0ca4eea8(param_2 + 4,0x2ccef414,uVar1);
  if (iVar2 == 0) {
    iVar3 = FUN_0ca4e89c(param_2);
    if (iVar3 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccfe1d8,0x2ce281a8);
      return 0xfffffff4;
    }
    FUN_0ca40f68();
    iVar2 = FUN_0ca5bf74();
    FUN_0ca57f88(iVar3);
    uVar4 = 0;
    if (iVar2 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9090,0x2ce281a8,param_2);
      return 0xfffffffe;
    }
  }
  else {
    iVar2 = 0;
    uVar4 = 1;
  }
  iVar3 = FUN_0ca58054(0x5c);
  if (iVar3 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce281a8);
    return 0xfffffff4;
  }
  *(int *)(iVar3 + 4) = iVar2;
  *(undefined1 *)(iVar3 + 0xb) = uVar4;
  *(int *)(param_1 + 0x14) = iVar3;
  return 0;
}


