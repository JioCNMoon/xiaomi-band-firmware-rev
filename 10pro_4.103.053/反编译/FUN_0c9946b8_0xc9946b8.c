// FUN_0c9946b8 @ 0xc9946b8  (thumb)

void FUN_0c9946b8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = iRam2011e200;
  *(undefined1 *)(iRam2011e200 + 0x25) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c9946d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x2c),param_1);
  return;
}


