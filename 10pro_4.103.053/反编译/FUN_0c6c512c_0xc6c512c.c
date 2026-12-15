// FUN_0c6c512c @ 0xc6c512c  (thumb)

void FUN_0c6c512c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam20108e4c == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1938);
    return;
  }
  iVar1 = func_0x0c596998();
  if (iVar1 != 8) {
    return;
  }
  uVar2 = func_0x0c5971f8(param_1);
  func_0x0c596f60(uVar2,0xff,0);
                    /* WARNING: Could not recover jumptable at 0x0c6c5174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20108e4c + 0x58))(iRam20108e4c,0xc);
  return;
}


