// FUN_0c62436e @ 0xc62436e  (thumb)

int FUN_0c62436e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c60c2f8(param_1,1,param_4);
  FUN_0c6090bc(param_1,1);
  iVar2 = FUN_0c60c73c(param_1,uVar1,0);
  if (iVar2 == 0) {
    FUN_0c60abb4(param_1,0,0xffffffff,0,&UNK_0c6e3b4d);
    iVar2 = FUN_0c6090a4(param_1);
    return iVar2 + -1;
  }
  iVar2 = Other_Symbol(param_1);
  return iVar2;
}


