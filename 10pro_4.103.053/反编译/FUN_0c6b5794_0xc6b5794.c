// FUN_0c6b5794 @ 0xc6b5794  (thumb)

void FUN_0c6b5794(undefined4 param_1)

{
  if (iRam20108cc0 == 0) {
    return;
  }
  func_0x0c595d70(iRam20108cc0,0x1e0,param_1);
  if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b57ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
    return;
  }
  return;
}


