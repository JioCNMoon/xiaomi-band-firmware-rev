// update_vitality @ 0xc1a054c  (thumb)

void update_vitality(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c19f5e8(*(undefined4 *)(param_1 + 4),0x2c6763d0,0);
  if ((*(char *)(param_1 + 0x1d) == '\0') && (*(int *)(param_1 + 0x18) == 0)) {
    uVar1 = func_0x0c187a54(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  func_0x0c06b0e8(6,0x2c676779,0x2c676671,*(undefined4 *)(param_1 + 0x44));
  return;
}


