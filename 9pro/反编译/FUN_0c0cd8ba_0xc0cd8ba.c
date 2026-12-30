// FUN_0c0cd8ba @ 0xc0cd8ba  (thumb)

undefined4 FUN_0c0cd8ba(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x68];
  *(undefined4 *)(*param_1 + 0x14) = param_3;
  *(int *)(*param_1 + 0x18) = iVar2;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff,param_3,*(code **)(*param_1 + 4),param_4);
  do {
    if (iVar2 < 0xc0) {
LAB_0c0cd95c:
      iVar1 = 2;
    }
    else if (((iVar2 - 0xd0U < 8) && ((param_2 + 1U & 7) + 0xd0 != iVar2)) &&
            ((param_2 + 2U & 7) + 0xd0 != iVar2)) {
      if ((param_2 - 1U & 7) + 0xd0 == iVar2) goto LAB_0c0cd95c;
      if ((param_2 - 2U & 7) + 0xd0 == iVar2) {
        iVar1 = 2;
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 3;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x61;
    *(int *)(*param_1 + 0x18) = iVar2;
    *(int *)(*param_1 + 0x1c) = iVar1;
    (**(code **)(*param_1 + 4))(param_1,4);
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        param_1[0x68] = 0;
      }
      return 1;
    }
    iVar2 = FUN_0c0cd80e(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = param_1[0x68];
  } while( true );
}


