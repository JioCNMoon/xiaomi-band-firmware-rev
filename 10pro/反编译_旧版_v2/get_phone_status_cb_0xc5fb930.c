// get_phone_status_cb @ 0xc5fb930  (FUN_0c3a2658)

void get_phone_status_cb(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x54;
  do {
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c138ff8();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    param_1 = param_1 + 0xc;
  } while (param_1 != iVar1);
  return;
}


