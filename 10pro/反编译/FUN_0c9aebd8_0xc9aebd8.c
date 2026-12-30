// FUN_0c9aebd8 @ 0xc9aebd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aebd8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  
  if (cRam2013ef1c != '\0') {
    return;
  }
  iVar1 = FUN_0c135784(0x2cb9fe18,0,param_3,*(undefined4 *)(unaff_r7 + 0xc));
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2ccacfac,0x2cb88b28,_FUN_0c9aec48);
    FUN_0c112444(0x2cb9fe18);
  }
  FUN_0c130d20(4,0x2ccacfd0,0x2cb88b28,_FUN_0c9aec48,param_1 + 0xc);
  uRam2013ef24 = 0x2cbfb6c4;
  uRam2013ef1e = 0;
  iRam2013ef20 = param_1 + 0xc;
  FUN_0c9adb18(4);
  return;
}


