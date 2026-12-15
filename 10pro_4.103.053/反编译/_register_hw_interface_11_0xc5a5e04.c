// _register_hw_interface_11 @ 0xc5a5e04  (thumb)

undefined4 _register_hw_interface_11(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0ca61a5c(2,&uStack_20);
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(*(int *)(iVar1 + 0x70) + 0x68);
  if ((uint)(uStack_20 <= iVar3 + 0x19U) <= -uStack_1c) {
    iVar3 = *(int *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0xc) = 0;
    uVar2 = iVar3 + 1;
    *(uint *)(param_1 + 8) = uVar2;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 0x7c) = 0x18;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x80) = 0;
    }
    else {
      if (uVar2 < 0xb5) {
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined1 *)(iVar1 + 0x7c) = 0x18;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x80) = 0;
    }
    return 1;
  }
  if ((uStack_1c == 0 && (iVar3 + 5U <= uStack_20) <= uStack_1c) && (*(int *)(param_1 + 8) != 0)) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      uVar2 = (uint)(uStack_20 < **(uint **)(iVar1 + 0x78));
      if (uStack_1c != uVar2 ||
          uStack_1c - uVar2 < (uint)(6 < uStack_20 - **(uint **)(iVar1 + 0x78))) {
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined1 *)(param_1 + 0xc) = 1;
        *(undefined1 *)(iVar1 + 0x7c) = 0x18;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x80) = 1;
        return 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return 0;
}


