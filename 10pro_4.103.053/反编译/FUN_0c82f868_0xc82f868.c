// FUN_0c82f868 @ 0xc82f868  (thumb)

void FUN_0c82f868(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam201158ec == '\0') {
    return;
  }
  uVar1 = func_0x0c596428(param_2);
  FUN_0ca4ef40(6,0,0x2ccb290c,0x2ccb1358,0x2cded4ec,uVar1);
  uRam201158dc = 0;
  uRam201158e0 = 0;
  uRam201158d8 = 0x201158dc;
  uRam201158e8 = uVar1;
  uRam201158e4 = 0;
  uRam201158d4 = 0;
  if (iRam201158f0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82f8b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam201158f0 + 0x18))();
    return;
  }
  return;
}


