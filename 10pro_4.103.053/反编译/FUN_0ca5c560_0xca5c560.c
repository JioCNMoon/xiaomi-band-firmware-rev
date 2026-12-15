// FUN_0ca5c560 @ 0xca5c560  (thumb)

undefined4 FUN_0ca5c560(int param_1,int *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccfe1f4,0x15c,0);
  }
  else {
    uVar2 = func_0x0cbbb1f8();
    if (4 < uVar2) {
      uVar5 = func_0x0cbbb1f8(0x2ccef414);
      FUN_0ca4eea8(param_1 + 4,0x2ccef414,uVar5);
    }
    iVar3 = FUN_0ca58054(0x78);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 8) = 1;
      iVar4 = func_0x0cbbb310(param_1,0x2cbcec48);
      if ((iVar4 != 0) && (iVar4 = func_0x0cbbb310(param_1,0x2ccfe1d0), iVar4 != 0)) {
        FUN_0ca4ef40(0xa03,0,0x2ccfe284,0x2ce281b8,param_1);
        FUN_0ca57f88(iVar3);
        return 0xffffffec;
      }
      uVar1 = FUN_0ca5c0c0();
      *(undefined2 *)(iVar3 + 0xc) = uVar1;
      *param_2 = iVar3;
      return 0;
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf7964,0x2ce281b8);
  return 0xfffffff4;
}


