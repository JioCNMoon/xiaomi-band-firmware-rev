// FUN_0c7a334c @ 0xc7a334c  (FUN_0c3a2658)

bool FUN_0c7a334c(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    cancel_btn_cb(3,0x2cc88208,0x2cc88e64,0x86,0x2cc88ee0,0x2cc88e88,0x2cb343d8,0x2cc88e74);
  }
  iVar1 = func_0x0c4c9518(*(undefined4 *)(*(int *)(param_1 + 0x20) + 4),0x2cc88f1c);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c9518(*(undefined4 *)(param_2 + 8),0x2cc88f2c);
    return iVar1 == 0;
  }
  return false;
}


