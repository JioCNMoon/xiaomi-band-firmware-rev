// FUN_0c129854 @ 0xc129854  (thumb)

undefined4 FUN_0c129854(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = uRam2ccc0e00;
  uVar1 = uRam2ccc0dfc;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uRam2ccc0df8;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    return 0;
  }
  return 0xc;
}


