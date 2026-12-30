// FUN_0c3bc170 @ 0xc3bc170  (thumb)

void FUN_0c3bc170(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,char *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*param_5 == '\0') {
    if (param_4 == 0) {
      return;
    }
    FUN_0c3b23cc(*(undefined4 *)(param_1 + 4));
    if ((param_2 == (undefined4 *)0x2cd46444) && (*(int *)(param_1 + 0x128) == 0)) {
      FUN_0c130d20(6,0x2cb7a93c,0x2cb79628);
      *(undefined1 *)(param_1 + 300) = 0;
      uVar1 = FUN_0c3b239c(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x128) = uVar1;
    }
    *param_5 = '\x01';
    uVar2 = 0x2cb40904;
    uVar1 = *param_2;
  }
  else {
    if (param_4 != 0) {
      return;
    }
    FUN_0c3b25d4(*(undefined4 *)(param_1 + 4));
    if ((param_2 == (undefined4 *)0x2cd46444) && (*(int *)(param_1 + 0x128) != 0)) {
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x128) = 0;
      FUN_0c130d20(6,0x2cb7a920,0x2cb79628);
    }
    *param_5 = '\0';
    uVar2 = 0x2cbfaec0;
    uVar1 = *param_2;
  }
  FUN_0c130d20(6,0x2cb7a95c,0x2cb79628,uVar1,param_3,uVar2);
  return;
}


