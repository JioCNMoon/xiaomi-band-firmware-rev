// FUN_0c33c6dc @ 0xc33c6dc  (thumb)

undefined4 FUN_0c33c6dc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    iVar1 = FUN_0c071170(10);
    func_0x0c4349f0(iVar1,param_2,6);
    *(undefined1 *)(iVar1 + 9) = 1;
    piVar2 = (int *)FUN_0c071170(0xc);
    *piVar2 = iVar1;
    piVar2[2] = -0x7ee8fbf6 - param_3;
    *(undefined1 *)(piVar2 + 1) = 2;
    iVar1 = FUN_0c323e7c(1,&UNK_0c3a847d,piVar2,2,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f981c,0x2c6fc73a,iVar1);
    }
  }
  return 0xffffffff;
}


