// receive_payload_callback_miwear @ 0xc2decb5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int receive_payload_callback_miwear
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x48) == _DAT_0c2decf0) {
    iVar1 = func_0x0c2dccb4(*param_1,(int)*(short *)(param_2 + 0x6e),(int)*(short *)(param_2 + 0x6c)
                            ,param_1 + 5,param_4);
    if (iVar1 == 0) {
      func_0x0c2dcbfc(param_2 + 0x6c,param_1 + 5);
      return 0;
    }
  }
  else {
    iVar1 = 0x12;
  }
  return iVar1;
}


