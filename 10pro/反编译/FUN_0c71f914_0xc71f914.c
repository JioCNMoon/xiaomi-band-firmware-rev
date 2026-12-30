// FUN_0c71f914 @ 0xc71f914  (thumb)

int FUN_0c71f914(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
LAB_0c71f940:
    param_1 = 0;
  }
  else {
    FUN_0c642828(*(undefined4 *)(param_1 + 0xf0));
    if (*(byte *)(param_1 + 0x50) == param_2) {
      uVar1 = *(undefined4 *)(param_1 + 0xf0);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0xf0);
      if (*(byte *)(param_1 + 200) != param_2) {
        FUN_0c642850(uVar1);
        goto LAB_0c71f940;
      }
      param_1 = param_1 + 0x78;
    }
    FUN_0c642850(uVar1);
  }
  return param_1;
}


