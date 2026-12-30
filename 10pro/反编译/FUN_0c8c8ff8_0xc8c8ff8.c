// FUN_0c8c8ff8 @ 0xc8c8ff8  (thumb)

undefined4 FUN_0c8c8ff8(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x18) == (code *)&UNK_0c988fe5) {
    if ((int *)param_2[0xd] != param_1) {
      return 4;
    }
    iVar1 = FUN_0c8c8e78();
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x18))();
  }
  if (iVar1 != 0) {
    return 4;
  }
  (**(code **)(*param_2 + 0x20))(param_2,param_3);
  return 0;
}


