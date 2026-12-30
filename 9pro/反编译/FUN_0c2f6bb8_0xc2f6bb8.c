// FUN_0c2f6bb8 @ 0xc2f6bb8  (thumb)

void FUN_0c2f6bb8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_1,0x2c6f00db);
  if (iVar1 == 0) {
    iVar1 = func_0x0c434888(0x2c6f00db);
    param_1 = param_1 + iVar1;
  }
  if (param_4 < 0) {
    FUN_0c068350(param_2,0x6d,0x2c6f00e4,param_1,param_3);
  }
  else {
    FUN_0c068350(param_2,0x6d,0x2c6f00f2,param_1,param_3,param_4);
  }
  *(undefined1 *)(param_2 + 0x6d) = 0;
  return;
}


