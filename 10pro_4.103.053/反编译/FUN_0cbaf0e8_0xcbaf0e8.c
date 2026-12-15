// FUN_0cbaf0e8 @ 0xcbaf0e8  (thumb)

void FUN_0cbaf0e8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_0cb6b6b8(*piRam2014fb2c + 0x1c);
  FUN_0cb9c190(param_1);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(*piRam2014fb2c + 0x20);
    *param_2 = *(undefined4 *)(*piRam2014fb2c + 0x1c);
    param_2[1] = uVar1;
  }
  return;
}


