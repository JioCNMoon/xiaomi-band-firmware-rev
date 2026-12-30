// FUN_0c23a850 @ 0xc23a850  (thumb)

void FUN_0c23a850(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 auStack_30 [5];
  
  iVar1 = *(int *)(param_1 + 0x1c8);
  if (iVar1 != 0) {
    iVar1 = 2;
  }
  if (param_2 == (undefined4 *)0x0) {
    wxpay_bind_success(auStack_30);
    param_2 = auStack_30;
  }
  if (iVar1 == 0) {
    FUN_0c261590(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x708),
                 *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                 *(undefined4 *)(param_1 + 0x714));
  }
  else {
    FUN_0c261590(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x718),
                 *(undefined4 *)(param_1 + 0x71c),*(undefined4 *)(param_1 + 0x720),
                 *(undefined4 *)(param_1 + 0x724));
    FUN_0c261590(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x708),
                 *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                 *(undefined4 *)(param_1 + 0x714));
  }
  return;
}


