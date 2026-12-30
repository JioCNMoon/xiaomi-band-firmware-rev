// FUN_0c22a994 @ 0xc22a994  (thumb)

undefined4 FUN_0c22a994(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffff9a;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0x38);
    param_2[1] = *(undefined4 *)(param_1 + 0x40);
  }
  return uVar1;
}


