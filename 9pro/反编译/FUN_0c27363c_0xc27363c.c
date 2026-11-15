//  @ 0xc27363c  (thumb)

void FUN_0c27363c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x10) + -1;
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c6b9f48,0x2c6bf31a,0x2c6bc81c);
    func_0x0c1c11e4(param_3,&UNK_0c2f10f1);
    FUN_0c2730f8(0);
    func_0x0c3b5b28(param_1,param_2);
    FUN_0c273140(0);
  }
  else {
    uVar1 = func_0x0c0645fa(0x2c6b9f7f,0x2c6b9f64,iVar2);
    func_0x0c3bdb78(param_3,uVar1,iVar2);
    *(int *)(param_3 + 0x10) = iVar2;
  }
  return;
}


