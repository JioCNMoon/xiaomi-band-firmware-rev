// FUN_0c617528 @ 0xc617528  (thumb)

void FUN_0c617528(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  uStack_1c = param_4;
  uStack_18 = param_4;
  iVar1 = FUN_0cb23a7c(param_1,&uStack_1c);
  *(bool *)(param_1 + 0x120) = iVar1 == 0;
  iVar1 = FUN_0cb23a34(param_1 + 0x80,&uStack_18);
  *(bool *)(param_1 + 0x121) = iVar1 == 0;
  auStack_14[0] = 0x18;
  iVar1 = FUN_0cb21f20(param_1 + 0x100,auStack_14);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x11c) = 1;
    *(undefined4 *)(param_1 + 0x118) = auStack_14[0];
  }
  return;
}


