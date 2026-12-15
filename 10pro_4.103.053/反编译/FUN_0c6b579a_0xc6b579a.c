// FUN_0c6b579a @ 0xc6b579a  (thumb)

void FUN_0c6b579a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c595d70(param_4,0x1e0,param_1);
  if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b57ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
    return;
  }
  return;
}


