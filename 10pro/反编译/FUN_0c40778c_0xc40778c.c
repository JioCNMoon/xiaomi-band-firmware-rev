// FUN_0c40778c @ 0xc40778c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40778c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r6;
  
  if (0xb8 < unaff_r4) {
    return;
  }
  iVar1 = FUN_0c31ae94(0x2cb81a74,0,param_3,param_4,param_4,unaff_r6 - param_2);
  if ((iVar1 != 0) && (iVar1 = FUN_0c31ae94(0x2cb71ca0,0), iVar1 != 0)) {
    FUN_0c2239dc(0x2010d970);
    FADE_IN();
    uRam2010d968 = FUN_0c9e5048(0x2cdc3088,0xc4c7845,0);
    uRam2010d9f8 = 0;
    FUN_0c31ae44(0x2cb71cd4,0);
    iVar1 = FUN_0c3fe54c();
    if (iVar1 != 1) {
      FUN_0c130d20(3,_FUN_0c407840,0x2cb8b454,0x2cd1a9f0);
      return;
    }
    iVar1 = FUN_0c31ae94(0x2cb81a74,0);
    if ((iVar1 != 0) && (iVar1 = FUN_0c31ae94(0x2cb71ca0,0), iVar1 != 0)) {
      toLowerCase();
      return;
    }
  }
  return;
}


