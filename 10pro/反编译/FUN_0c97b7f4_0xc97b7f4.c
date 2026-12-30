// FUN_0c97b7f4 @ 0xc97b7f4  (thumb)

undefined4 FUN_0c97b7f4(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c130d20(param_1,0x2cca8e94);
  iVar1 = (**(code **)(unaff_r5 + 0x60))();
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x14) = (int)*(short *)(unaff_r4 + 0x18);
    return 0;
  }
  return 0xffffffff;
}


