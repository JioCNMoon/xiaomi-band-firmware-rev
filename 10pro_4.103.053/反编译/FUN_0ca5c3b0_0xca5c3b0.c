// FUN_0ca5c3b0 @ 0xca5c3b0  (thumb)

undefined4 FUN_0ca5c3b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = func_0x0cbbb310(param_1,0x2cbcec48);
  if ((iVar1 == 0) || (iVar1 = func_0x0cbbb310(param_1,0x2ccfe1d0), iVar1 == 0)) {
    *(undefined4 *)(param_2 + 8) = 0x4124;
  }
  else {
    iVar1 = func_0x0cbbb310(param_1 + 4,0x2ccef414);
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 8) != 0) goto LAB_0ca5c3cc;
      iVar1 = FUN_0ca4e89c(param_1);
      if (iVar1 == 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccfe1d8,0x2ce281e0);
        return 0xfffffff4;
      }
      FUN_0ca40f68();
      iVar2 = FUN_0ca5bf74();
      FUN_0ca57f88(iVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf9090,0x2ce281e0,param_1);
        return 0xfffffffe;
      }
    }
    *(undefined4 *)(param_2 + 8) = 0x8124;
  }
LAB_0ca5c3cc:
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined2 *)(param_2 + 0x58) = 0;
  return 0;
}


