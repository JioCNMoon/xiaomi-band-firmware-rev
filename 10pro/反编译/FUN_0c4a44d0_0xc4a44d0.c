// FUN_0c4a44d0 @ 0xc4a44d0  (thumb)

void FUN_0c4a44d0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int unaff_r9;
  
  while( true ) {
    if (param_3 == 3) {
      *(undefined1 *)(param_1 + 8) = 0;
      FUN_0c4a40d0();
      return;
    }
    if (param_4 == unaff_r9) break;
    param_3 = (uint)*(byte *)(param_4 + 8);
    param_1 = param_4;
    param_4 = *(int *)(param_4 + 4);
  }
  FUN_0c130d20(3,0x2cbacda8,0x2cba5818,0x2cd25250);
  return;
}


