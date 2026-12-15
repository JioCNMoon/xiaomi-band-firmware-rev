// receive_payload_callback_miwear @ 0xc2decb4  (thumb)

int receive_payload_callback_miwear
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x48) == 0x6f75746c) {
    iVar1 = FUN_0c2dccb4(*param_1,(int)*(short *)(param_2 + 0x6e),(int)*(short *)(param_2 + 0x6c),
                         param_1 + 5,param_4);
    if (iVar1 == 0) {
      FUN_0c2dcbfc(param_2 + 0x6c,param_1 + 5);
      return 0;
    }
  }
  else {
    iVar1 = 0x12;
  }
  return iVar1;
}


