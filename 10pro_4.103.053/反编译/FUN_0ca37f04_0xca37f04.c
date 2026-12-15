// FUN_0ca37f04 @ 0xca37f04  (thumb)

void FUN_0ca37f04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int *piVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    uVar1 = 0x1db;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      if ((((*(int *)(iVar2 + 0xdb0) != param_1) && (*(int *)(iVar2 + 0xdb4) != param_1)) &&
          (*(int *)(iVar2 + 0xdd0) != param_1)) &&
         ((*(int *)(iVar2 + 0xdd4) != param_1 && ((int)(uRam200ee68c << 0xd) < 0)))) {
        if (*(int *)(param_1 + 0x78) != 3) {
          if (0xfffffff < uRam200ee68c) {
            FUN_0ca4ef40(6,0,0x2ccfbb2c,*(int *)(param_1 + 0x78),param_4);
          }
          FUN_0ca2d04c(0x2ccfbb00,499);
        }
        for (piVar3 = *(int **)(param_1 + 0x80); piVar3 != (int *)(param_1 + 0x80);
            piVar3 = (int *)*piVar3) {
          if (param_1 != piVar3[-1]) {
            if (0xfffffff < uRam200ee68c) {
              FUN_0ca4ef40(6,0,0x2ccfbb54,piVar3[-1],param_4);
            }
            FUN_0ca2d04c(0x2ccfbb00,0x1fe);
          }
          FUN_0ca38204(piVar3 + -8);
        }
      }
      return;
    }
    uVar1 = 0x1e2;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404,0x2ccfbb00,uVar1,unaff_r4,unaff_r5,unaff_r7,in_lr);
  return;
}


