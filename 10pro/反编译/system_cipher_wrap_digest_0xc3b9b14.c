// system_cipher_wrap_digest @ 0xc3b9b14  (FUN_0c3a2658)

void system_cipher_wrap_digest(int param_1)

{
  undefined4 uVar1;
  
  func_0x0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd46404,0);
  if (*(char *)(param_1 + 0x21) == '\0') {
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar1 = modifyAnim(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x1c) = uVar1;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = modifyAnim(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x18) = uVar1;
    }
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  func_0x0c130d20(6,0x2cb7a3ec,0x2cb7a3e0,*(undefined4 *)(param_1 + 0x44));
  return;
}


