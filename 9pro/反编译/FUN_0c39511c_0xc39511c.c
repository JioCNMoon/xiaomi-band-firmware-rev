// FUN_0c39511c @ 0xc39511c  (thumb)

void FUN_0c39511c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x24b) == '\x02') {
    uVar1 = 0x2c744a0c;
  }
  else {
    uVar1 = 0x2c744a15;
    if (*(char *)(param_1 + 0x24b) == '\x03') {
      uVar1 = 0x2c682b52;
    }
  }
  *param_2 = uVar1;
  return;
}


