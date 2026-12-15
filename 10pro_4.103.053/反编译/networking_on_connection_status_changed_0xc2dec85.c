// networking_on_connection_status_changed @ 0xc2dec85  (thumb)

int networking_on_connection_status_changed
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c2dccb4(*param_1,(int)*(short *)((int)param_1 + 0x16),(int)*(short *)(param_1 + 5)
                          ,param_2 + 0x14,param_4);
  if (iVar1 == 0) {
    func_0x0c2dcbfc(param_1 + 5,param_2 + 0x14);
    return 0;
  }
  return iVar1;
}


