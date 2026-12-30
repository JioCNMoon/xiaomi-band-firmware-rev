// lc_proto_bt_init @ 0xc8bd3a4  (thumb)

void lc_proto_bt_init(int param_1,int *param_2)

{
  FUN_0c8bbfc0(param_1,param_1 + 0xd0);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


