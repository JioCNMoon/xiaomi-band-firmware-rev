// FUN_0c382cb8 @ 0xc382cb8  (thumb)

undefined4 FUN_0c382cb8(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    while (iVar1 = (**(code **)(*param_2 + 0x30))(param_2), iVar1 != 0) {
      iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
      if (param_1 == iVar1) {
        return 1;
      }
      param_2 = (int *)(**(code **)(*param_2 + 0x30))(param_2);
    }
  }
  return 0;
}


