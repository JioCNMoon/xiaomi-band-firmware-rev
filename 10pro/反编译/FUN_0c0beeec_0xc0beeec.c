// FUN_0c0beeec @ 0xc0beeec  (thumb)

void FUN_0c0beeec(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    uStack_1c = func_0x0c0c7f18(param_1,param_4,0x4c);
    *(short *)(param_2 + 0x2c) = (short)uStack_1c;
    *(char *)(param_2 + 0x2e) = (char)((uint)uStack_1c >> 0x10);
    uStack_1c = func_0x0c0c7f18(param_1,param_4,0x4d);
    *(char *)(param_2 + 0x3c) = (char)uStack_1c;
    uVar2 = func_0x0c0c7f18(param_1,param_4,0x48);
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    return;
  }
  iVar1 = func_0x0c0c7d30(param_3,0x48,&uStack_20);
  uVar2 = uStack_20;
  if (iVar1 != 1) {
    uStack_1c = func_0x0c0c7f18(param_1,param_4,0x48);
    uVar2 = uStack_1c;
  }
  *(undefined4 *)(param_2 + 0x30) = uVar2;
  iVar1 = func_0x0c0c7d30(param_3,0x4c,&uStack_20);
  if (iVar1 == 1) {
    *(short *)(param_2 + 0x2c) = (short)uStack_20;
    *(char *)(param_2 + 0x2e) = (char)((uint)uStack_20 >> 0x10);
  }
  else {
    uStack_1c = func_0x0c0c7f18(param_1,param_4,0x4c);
    *(short *)(param_2 + 0x2c) = (short)uStack_1c;
    *(char *)(param_2 + 0x2e) = (char)((uint)uStack_1c >> 0x10);
  }
  iVar1 = func_0x0c0c7d30(param_3,0x4d,&uStack_20);
  if (iVar1 != 1) {
    uStack_20._0_1_ = func_0x0c0c7f18(param_1,param_4,0x4d);
  }
  *(undefined1 *)(param_2 + 0x3c) = (undefined1)uStack_20;
  return;
}


