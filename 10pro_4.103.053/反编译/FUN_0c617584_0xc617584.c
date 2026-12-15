// FUN_0c617584 @ 0xc617584  (thumb)

void FUN_0c617584(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_4;
  iVar1 = FUN_0cb21f20(param_1 + 0x100,auStack_14);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x11c) = 1;
    *(undefined4 *)(param_1 + 0x118) = auStack_14[0];
  }
  return;
}


