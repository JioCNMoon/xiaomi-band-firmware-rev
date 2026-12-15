// FUN_0c639fdc @ 0xc639fdc  (thumb)

void FUN_0c639fdc(int param_1,uint param_2)

{
  undefined8 uVar1;
  
  FUN_0c63bc1c(param_1 + 0x230,param_2 & 0xff);
  if (param_2 == 6) {
    uVar1 = FUN_0ca4fa14(0);
    *(undefined8 *)(param_1 + 0x3e0) = uVar1;
    return;
  }
  if (param_2 != 8) {
    return;
  }
  uVar1 = FUN_0ca4fa14(0);
  *(undefined8 *)(param_1 + 1000) = uVar1;
  return;
}


