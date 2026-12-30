// FUN_0c75b4f8 @ 0xc75b4f8  (thumb)

int FUN_0c75b4f8(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c752144();
    *(undefined2 *)(iVar1 + 6) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar1 = FUN_0c7521fc(1,&UNK_0c819515,iVar1,0,param_4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 1;
}


