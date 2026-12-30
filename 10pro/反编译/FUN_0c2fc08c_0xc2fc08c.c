// FUN_0c2fc08c @ 0xc2fc08c  (thumb)

int FUN_0c2fc08c(undefined4 *param_1,undefined1 param_2,undefined1 *param_3)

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
  
  if (param_3 != (undefined1 *)0x0) {
    cStack_24 = param_3[1];
    uStack_2b = *param_1;
    if (cStack_24 != '\0') {
      cStack_24 = '\x01';
    }
    uStack_27 = *(undefined2 *)(param_1 + 1);
    uStack_23 = param_3[2];
    uStack_1e = *(undefined4 *)(param_3 + 8);
    uStack_2c = *param_3;
    uStack_16 = *(undefined4 *)(param_3 + 0x10);
    uStack_1a = *(undefined4 *)(param_3 + 0xc);
    uStack_22 = *(undefined4 *)(param_3 + 4);
    uStack_25 = param_2;
    iVar1 = FUN_0c757c70(&uStack_2c);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb55758,0x2ccff224,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


