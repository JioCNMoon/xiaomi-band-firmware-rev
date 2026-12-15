// FUN_0c6b56dc @ 0xc6b56dc  (thumb)

void FUN_0c6b56dc(undefined4 param_1)

{
  if (iRam20108cc0 == 0) {
    return;
  }
  func_0x0c595d70(iRam20108cc0,0,param_1);
  if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b5700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108c74 + 0x18))(iRam20108c74,0x11);
    return;
  }
  return;
}


