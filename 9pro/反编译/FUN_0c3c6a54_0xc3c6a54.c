// FUN_0c3c6a54 @ 0xc3c6a54  (thumb)

void FUN_0c3c6a54(int param_1,undefined4 param_2,int param_3,int param_4)

{
  do {
    param_3 = *(int *)(param_3 + 4);
    while (param_3 == 0) {
      param_4 = *(int *)(param_4 + *(int *)(param_1 + 4) + 4);
      if (param_4 == 0) {
        return;
      }
      param_3 = *(int *)(param_4 + 0x10);
    }
    param_3 = param_3 + *(int *)(param_4 + 0xc);
  } while( true );
}


