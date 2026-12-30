// FUN_0c779f78 @ 0xc779f78  (thumb)

void FUN_0c779f78(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_0c737668(*piRam2013c484 + 0x1c);
  FUN_0c767328(param_1);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(*piRam2013c484 + 0x20);
    *param_2 = *(undefined4 *)(*piRam2013c484 + 0x1c);
    param_2[1] = uVar1;
  }
  return;
}


