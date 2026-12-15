// FUN_0c18c330 @ 0xc18c330  (thumb)

void FUN_0c18c330(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    uStack_1c = func_0x0c195d2c(param_1,0x20000,0x58);
    *(short *)(param_2 + 0x38) = (short)uStack_1c;
    *(char *)(param_2 + 0x3a) = (char)((uint)uStack_1c >> 0x10);
    uStack_1c = func_0x0c195d2c(param_1,0x20000,0x59);
    *(char *)(param_2 + 0x58) = (char)uStack_1c;
    uStack_1c = func_0x0c195d2c(param_1,0x20000,0x5b);
    *(undefined4 *)(param_2 + 0x48) = uStack_1c;
    uVar3 = func_0x0c195d2c(param_1,0x20000,0x5a);
    *(undefined4 *)(param_2 + 0x2c) = uVar3;
    return;
  }
  iVar2 = func_0x0c195f1c(param_3,0x58,&uStack_20);
  if (iVar2 == 1) {
    *(char *)(param_2 + 0x3a) = (char)((uint)uStack_20 >> 0x10);
    *(short *)(param_2 + 0x38) = (short)uStack_20;
    iVar2 = func_0x0c195f1c(param_3,0x59,&uStack_20);
  }
  else {
    uStack_1c = func_0x0c195d2c(param_1,0x20000,0x58);
    *(short *)(param_2 + 0x38) = (short)uStack_1c;
    *(char *)(param_2 + 0x3a) = (char)((uint)uStack_1c >> 0x10);
    iVar2 = func_0x0c195f1c(param_3,0x59,&uStack_20);
  }
  if (iVar2 == 1) {
    uVar1 = (undefined1)uStack_20;
  }
  else {
    uStack_1c = func_0x0c195d2c(param_1,0x20000,0x59);
    uVar1 = (undefined1)uStack_1c;
  }
  *(undefined1 *)(param_2 + 0x58) = uVar1;
  iVar2 = func_0x0c195f1c(param_3,0x5b,&uStack_20);
  uVar3 = uStack_20;
  if (iVar2 != 1) {
    uStack_1c = func_0x0c195d2c(param_1,0x20000,0x5b);
    uVar3 = uStack_1c;
  }
  *(undefined4 *)(param_2 + 0x48) = uVar3;
  iVar2 = func_0x0c195f1c(param_3,0x5a,&uStack_20);
  if (iVar2 == 1) {
    *(undefined4 *)(param_2 + 0x2c) = uStack_20;
    return;
  }
  uVar3 = func_0x0c195d2c(param_1,0x20000,0x5a);
  *(undefined4 *)(param_2 + 0x2c) = uVar3;
  return;
}


