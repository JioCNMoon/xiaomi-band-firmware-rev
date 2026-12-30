// FUN_0c2afde6 @ 0xc2afde6  (FUN_0c3a2658)

undefined4 FUN_0c2afde6(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[0x68];
  *(undefined4 *)(*param_1 + 0x14) = param_3;
  *(int *)(*param_1 + 0x18) = iVar1;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff,param_3,*(code **)(*param_1 + 4),param_4);
  if (0xbf < iVar1) goto LAB_0c2afe3e;
  while( true ) {
    do {
      *(undefined4 *)(*param_1 + 0x14) = 0x61;
      *(int *)(*param_1 + 0x18) = iVar1;
      *(undefined4 *)(*param_1 + 0x1c) = 2;
      (**(code **)(*param_1 + 4))(param_1,4);
      iVar1 = func_0x0c2aec10(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = param_1[0x68];
    } while (iVar1 < 0xc0);
LAB_0c2afe3e:
    if (7 < iVar1 - 0xd0U) break;
    if (((param_2 + 1U & 7) + 0xd0 == iVar1) || ((param_2 + 2U & 7) + 0xd0 == iVar1)) break;
    if (((param_2 - 1U & 7) + 0xd0 != iVar1) && ((param_2 - 2U & 7) + 0xd0 != iVar1)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x61;
      *(int *)(*param_1 + 0x18) = iVar1;
      *(undefined4 *)(*param_1 + 0x1c) = 1;
      (**(code **)(*param_1 + 4))(param_1,4);
      param_1[0x68] = 0;
      return 1;
    }
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x61;
  *(int *)(*param_1 + 0x18) = iVar1;
  *(undefined4 *)(*param_1 + 0x1c) = 3;
  (**(code **)(*param_1 + 4))(param_1,4);
  return 1;
}


