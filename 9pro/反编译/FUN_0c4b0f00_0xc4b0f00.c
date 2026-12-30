// FUN_0c4b0f00 @ 0xc4b0f00  (thumb)

void FUN_0c4b0f00(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (bRam200eaf70 != param_1) {
    func_0x0c434630(0x13,0x2c7ad400,0x2c7ad44a,param_1,(uint)bRam200eaf70,param_2,param_3);
    FUN_0c064b8a(0x2c7ad436,0x1e7,0x2c7ad423);
  }
  if (pcRam200eaf6c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4b0f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaf6c)();
    return;
  }
  return;
}


