// FUN_0c617580 @ 0xc617580  (thumb)

void FUN_0c617580(int param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  if (param_1 != 0) {
    auStack_14[0] = 0x18;
    iVar1 = FUN_0cb21f20(param_1 + 0x100,auStack_14);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x11c) = 1;
      *(undefined4 *)(param_1 + 0x118) = auStack_14[0];
    }
    return;
  }
  return;
}


