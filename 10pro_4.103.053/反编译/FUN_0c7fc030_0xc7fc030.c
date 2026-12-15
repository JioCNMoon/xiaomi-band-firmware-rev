// FUN_0c7fc030 @ 0xc7fc030  (thumb)

void FUN_0c7fc030(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar2;
  
  if (param_1 != 0x11) {
    return;
  }
  if (param_2 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc85440,0x2cdea20c,0x2cbe26fc);
  }
  else {
    uVar2 = (uint)*param_2;
    if (uVar2 < 0xf) {
      puVar1 = *(undefined4 **)(uVar2 * 4 + 0x20113eb8);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cca8da0,0x2cc85440,0x2cdea1f8,uVar2);
      }
      else {
        if (param_2[1] == 0) {
          UNRECOVERED_JUMPTABLE = (code *)puVar1[1];
        }
        else {
          UNRECOVERED_JUMPTABLE = (code *)*puVar1;
        }
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7fc05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 4));
          return;
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cca8d7c,0x2cc85440,0x2cdea1f8,uVar2);
    }
  }
  return;
}


