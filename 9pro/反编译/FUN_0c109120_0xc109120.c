// FUN_0c109120 @ 0xc109120  (thumb)

void FUN_0c109120(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_0c0f9e08();
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  *puVar2 = uVar1;
  *(undefined1 *)(puVar2 + 2) = 0x45;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if ((0 < param_2) || (0 < param_3)) {
    nfc_tap_pay_success_finish(param_1,uVar1,param_2,param_3,param_4);
  }
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c0f9e4e(param_1);
  }
  return;
}


