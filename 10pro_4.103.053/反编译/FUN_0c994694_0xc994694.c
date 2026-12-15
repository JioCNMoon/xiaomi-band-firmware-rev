// FUN_0c994694 @ 0xc994694  (thumb)

void FUN_0c994694(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = iRam2011e200;
  *(undefined1 *)(iRam2011e200 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c9946b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x18),param_1);
  return;
}


