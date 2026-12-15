// FUN_0c35ef3c @ 0xc35ef3c  (thumb)

int FUN_0c35ef3c(undefined4 param_1,undefined1 param_2,undefined4 *param_3,undefined4 param_4,
                undefined2 param_5,undefined4 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [4];
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 != (undefined4 *)0x0) {
    uStack_3b = *param_3;
    uStack_35 = *(undefined1 *)((int)param_3 + 7);
    uStack_30 = *(undefined2 *)(param_3 + 3);
    uStack_34 = param_3[2];
    uStack_3c = *(undefined1 *)((int)param_3 + 6);
    uStack_2e = *(undefined1 *)((int)param_3 + 0xe);
    uStack_2c = param_3[4];
    uStack_37 = *(undefined2 *)(param_3 + 1);
    uStack_28 = *(undefined1 *)((int)param_3 + 0xf);
    uStack_27 = *(undefined2 *)(param_3 + 6);
    uStack_14 = param_3[5];
    uStack_1c = param_7;
    uStack_24 = param_5;
    uStack_18 = param_6;
    auStack_40[0] = param_2;
    uStack_20 = param_4;
    iVar1 = FUN_0cb8bde8(auStack_40);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfe974,0x2cda0764,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


