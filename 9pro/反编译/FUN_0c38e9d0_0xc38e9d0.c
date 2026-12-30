// FUN_0c38e9d0 @ 0xc38e9d0  (thumb)

void FUN_0c38e9d0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 - 1U < 3) {
    uVar1 = *(undefined1 *)(param_2 + 0x2c74401f);
  }
  else {
    uVar1 = 0;
  }
  if (*(char *)(param_1 + 0xc0) == 'x') {
    FUN_0c1bea34(*(undefined4 *)(param_1 + 0x14),uVar1);
  }
  else if (*(char *)(param_1 + 0xc0) == 'y') {
    FUN_0c1bea4c(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}


