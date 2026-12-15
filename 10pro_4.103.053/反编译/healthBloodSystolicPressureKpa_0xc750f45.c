// healthBloodSystolicPressureKpa @ 0xc750f45  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthBloodSystolicPressureKpa(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 < 2) {
    return;
  }
  param_3 = param_3 + -2;
  if (7 < param_3) {
    return;
  }
  uVar3 = *(undefined4 *)(_DAT_0c750fcc + param_3 * 4);
  uVar1 = func_0x0ca41974(uVar3);
  iVar2 = func_0x0c597140(uVar3,_DAT_0c750fd0);
  if (iVar2 == 0) {
    uVar4 = func_0x0ca41974(_DAT_0c750fdc);
  }
  else {
    uVar4 = 0;
  }
  iVar2 = func_0x0c597140(*_DAT_0c750fd4 + 0x24,uVar3);
  func_0x0c5f7534(param_2,0,uVar1,uVar4,0,iVar2 == 0);
  uVar1 = func_0x0c5f7a38(param_2);
  func_0x0c5964a8(uVar1,_DAT_0c750fd8);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(uVar1,_DAT_0c750fd8,7,param_3);
  return;
}


