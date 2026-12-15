// FUN_0c6b57c8 @ 0xc6b57c8  (thumb)

void FUN_0c6b57c8(undefined4 param_1)

{
  if (iRam20108cac == 0) {
    return;
  }
  func_0x0c595d70(iRam20108cac,0,param_1);
  if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b57ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x23);
    return;
  }
  return;
}


