// FUN_0c382cd8 @ 0xc382cd8  (thumb)

undefined4 FUN_0c382cd8(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int unaff_r5;
  
  while( true ) {
    param_1 = (int *)(*param_4)(param_1);
    iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
    if (unaff_r5 == iVar1) break;
    param_4 = *(code **)(*param_1 + 0x30);
  }
  return 1;
}


