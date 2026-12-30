// FUN_0c25a7ec @ 0xc25a7ec  (thumb)

int FUN_0c25a7ec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c25c638(param_1,0,
                       *(int *)(param_2 + 0x14) +
                       (*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)),
                       *(int *)(param_2 + 0x18),aiStack_1c);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x18) == aiStack_1c[0]) {
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      wxpay_bind_success(&uStack_30);
      *(undefined4 *)(param_2 + 0x20) = uStack_30;
      *(undefined4 *)(param_2 + 0x24) = uStack_2c;
      *(undefined4 *)(param_2 + 0x28) = uStack_28;
      *(undefined4 *)(param_2 + 0x2c) = uStack_24;
      return 0;
    }
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) - aiStack_1c[0];
  }
  return iVar1;
}


