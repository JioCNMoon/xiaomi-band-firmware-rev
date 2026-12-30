// FUN_0c31da2c @ 0xc31da2c  (thumb)

void FUN_0c31da2c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c317350(*param_3);
  puVar1 = (undefined4 *)uVar2;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    if ((int)((ulonglong)uVar2 >> 0x20) == 1) {
      FUN_0c31d8d8(puVar1,10);
    }
    else {
      FUN_0c31d9b4();
    }
  }
  FUN_0c070790(param_3);
  return;
}


