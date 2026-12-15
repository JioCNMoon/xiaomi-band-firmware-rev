// FUN_0ca37f08 @ 0xca37f08  (thumb)

void FUN_0ca37f08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if ((((*(int *)(iVar1 + 0xdb0) != param_1) && (*(int *)(iVar1 + 0xdb4) != param_1)) &&
        (*(int *)(iVar1 + 0xdd0) != param_1)) &&
       ((*(int *)(iVar1 + 0xdd4) != param_1 && ((int)(uRam200ee68c << 0xd) < 0)))) {
      if (*(int *)(param_1 + 0x78) != 3) {
        if (0xfffffff < uRam200ee68c) {
          FUN_0ca4ef40(6,0,0x2ccfbb2c,*(int *)(param_1 + 0x78),param_4);
        }
        FUN_0ca2d04c(0x2ccfbb00,499);
      }
      for (piVar2 = *(int **)(param_1 + 0x80); piVar2 != (int *)(param_1 + 0x80);
          piVar2 = (int *)*piVar2) {
        if (param_1 != piVar2[-1]) {
          if (0xfffffff < uRam200ee68c) {
            FUN_0ca4ef40(6,0,0x2ccfbb54,piVar2[-1],param_4);
          }
          FUN_0ca2d04c(0x2ccfbb00,0x1fe);
        }
        FUN_0ca38204(piVar2 + -8);
      }
    }
    return;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404,0x2ccfbb00,0x1e2);
  return;
}


