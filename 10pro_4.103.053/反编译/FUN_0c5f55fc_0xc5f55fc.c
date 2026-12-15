// FUN_0c5f55fc @ 0xc5f55fc  (thumb)

void FUN_0c5f55fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 *apuStack_24 [4];
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    *(undefined4 *)(param_1 + 0xc) = param_4;
    *(undefined4 *)(param_1 + 0x10) = param_5;
    *(undefined4 *)(param_1 + 0x14) = param_6;
    return;
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &stack0xfffffffc;
    FUN_0c9fbb04(3,0,0x2cc448d4,apuStack_24);
  }
  return;
}


