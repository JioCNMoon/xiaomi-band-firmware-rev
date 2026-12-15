// FUN_0c35f108 @ 0xc35f108  (thumb)

int FUN_0c35f108(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  char cStack_24;
  undefined1 uStack_23;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined4 uStack_1a;
  undefined4 uStack_16;
  
  if (param_4 != (undefined1 *)0x0) {
    cStack_24 = param_4[1];
    uStack_2b = *param_2;
    if (cStack_24 != '\0') {
      cStack_24 = '\x01';
    }
    uStack_27 = *(undefined2 *)(param_2 + 1);
    uStack_23 = param_4[2];
    uStack_1e = *(undefined4 *)(param_4 + 8);
    uStack_2c = *param_4;
    uStack_16 = *(undefined4 *)(param_4 + 0x10);
    uStack_1a = *(undefined4 *)(param_4 + 0xc);
    uStack_22 = *(undefined4 *)(param_4 + 4);
    uStack_25 = param_3;
    iVar1 = FUN_0cb8c0f8(&uStack_2c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfea4c,0x2cda06cc,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


