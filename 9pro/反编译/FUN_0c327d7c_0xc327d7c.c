// FUN_0c327d7c @ 0xc327d7c  (thumb)

void FUN_0c327d7c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c3244b0(param_3 + 0x10,0,param_3,param_4,param_4), iVar1 == 0)
     ) {
    if (pcRam200d51d0 != (code *)0x0) {
      (*pcRam200d51d0)(param_3 + 0x10,0);
    }
    FUN_0c070790(param_3);
  }
  else {
    FUN_0c31aa6c(iVar1,param_3,&UNK_0c3a2785);
  }
  return;
}


