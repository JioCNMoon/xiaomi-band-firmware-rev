// FUN_0c7300e0 @ 0xc7300e0  (thumb)

void FUN_0c7300e0(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x114), iVar1 != 0)) {
    if (*(int *)(param_1 + 4) == 0x2cd80e68) {
      FUN_0ca4ef40(6,0,0x2cc83f5c,0x2cc87ddc,0x2cdd87f0,uRam2010c988,*(undefined4 *)(iVar1 + 8));
      if (*(int *)(iVar1 + 8) != 0) {
        uRam2010c988 = (undefined1)*(int *)(iVar1 + 8);
                    /* WARNING: Could not recover jumptable at 0x0c730148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam200eb21c + 0xc0))(0x2cc529c0,0x2cc76350);
        return;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc45938,0x2cc87ddc,0x2cdd87f0);
  return;
}


