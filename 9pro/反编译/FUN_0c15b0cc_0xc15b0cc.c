// FUN_0c15b0cc @ 0xc15b0cc  (thumb)

void FUN_0c15b0cc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int unaff_r10;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar1;
  
  if (in_CY && !in_ZR) {
    *param_3 = param_1;
  }
  uVar1 = FUN_0c14c0ec();
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*(byte *)(unaff_r10 + -1) * 4 + 0x2c662160))
            ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(uint)*(byte *)(unaff_r10 + -1));
  return;
}


