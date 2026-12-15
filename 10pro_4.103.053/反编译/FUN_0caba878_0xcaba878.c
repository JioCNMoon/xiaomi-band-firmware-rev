// FUN_0caba878 @ 0xcaba878  (thumb)

int FUN_0caba878(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
LAB_0caba8a4:
    param_1 = 0;
  }
  else {
    FUN_0c1e80b8(*(undefined4 *)(param_1 + 0xe8));
    if (*(byte *)(param_1 + 0x50) == param_2) {
      uVar1 = *(undefined4 *)(param_1 + 0xe8);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0xe8);
      if (*(byte *)(param_1 + 0xc4) != param_2) {
        FUN_0c1e80ec(uVar1);
        goto LAB_0caba8a4;
      }
      param_1 = param_1 + 0x74;
    }
    FUN_0c1e80ec(uVar1);
  }
  return param_1;
}


