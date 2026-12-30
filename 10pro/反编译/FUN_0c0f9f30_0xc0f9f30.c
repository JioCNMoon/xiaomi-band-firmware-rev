// FUN_0c0f9f30 @ 0xc0f9f30  (thumb)

int FUN_0c0f9f30(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar2 = (*(code *)*param_2)(param_1,param_2 + 2,param_2[1],(code *)*param_2,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = func_0x0c4c85b0(param_2 + 2);
      iVar1 = func_0x0c4c85b0(param_1 + 0x1c);
      if (0xff < iVar1 + 1 + iVar2) {
        return -0x24;
      }
      FUN_0c12a8bc(iVar2 + 8 + (int)param_2,0x100 - iVar2,0x2cb46a64,param_1 + 0x1c);
      iVar1 = FUN_0c0f9f30(*(undefined4 *)(param_1 + 8),param_2);
      *(undefined1 *)((int)param_2 + iVar2 + 8) = 0;
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    param_1 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      return 0;
    }
  } while( true );
}


