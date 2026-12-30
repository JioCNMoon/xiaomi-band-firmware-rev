// FUN_0c172428 @ 0xc172428  (thumb)

void FUN_0c172428(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (bRam200ff4d8 != param_1) {
    func_0x0c4c83c0(0x13,0x2cccfd2d,0x2ccdae78,param_1,(uint)bRam200ff4d8,param_2,param_3);
    FUN_0c124180(0x2ccdae64,0x1e7,0x2cccfd50);
  }
  if (pcRam200ff4d4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c172458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ff4d4)();
    return;
  }
  return;
}


