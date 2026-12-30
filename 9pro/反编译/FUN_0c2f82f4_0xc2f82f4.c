// FUN_0c2f82f4 @ 0xc2f82f4  (thumb)

int FUN_0c2f82f4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = (*(code *)*param_2)(param_1,param_2 + 2,param_2[1]);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = func_0x0c434888(param_2 + 2);
      iVar2 = func_0x0c434888(param_1 + 0x20);
      if (0xff < iVar2 + 1 + iVar1) {
        return -0x24;
      }
      FUN_0c068350(iVar1 + 8 + (int)param_2,0x100 - iVar1,0x2c658097,param_1 + 0x20);
      iVar2 = FUN_0c2f82f4(*(undefined4 *)(param_1 + 8),param_2);
      *(undefined1 *)((int)param_2 + iVar1 + 8) = 0;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    param_1 = *(int *)(param_1 + 4);
  } while( true );
}


