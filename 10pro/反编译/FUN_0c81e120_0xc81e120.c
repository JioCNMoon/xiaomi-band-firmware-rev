// FUN_0c81e120 @ 0xc81e120  (thumb)

undefined4
FUN_0c81e120(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            char param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_5 != (int *)0x0) {
    uVar4 = (**(code **)(*param_5 + 8))(param_5);
    if ((int)uVar4 == 0) {
      if (param_6 == '\x02') {
        if ((param_2 & 0xfff) == 0x10b) {
          puVar1 = (undefined4 *)FUN_0c689664(0xc);
          if (puVar1 != (undefined4 *)0x0) {
            uVar2 = async_complete_screen_state_change(0x10,1);
            *puVar1 = uVar2;
            puVar1[1] = 2;
            *(undefined2 *)(puVar1 + 2) = 0;
          }
          FUN_0c800960(*(undefined4 *)(param_1 + 0x10),0x10b,param_3,param_4,puVar1);
          FUN_0c7f2a2c(param_5,puVar1);
          return 1;
        }
      }
      else {
        if (param_6 == '\x03') {
          uVar2 = FUN_0c800924(*(undefined4 *)(param_1 + 0x10),param_7,param_3,param_4,param_7);
          return uVar2;
        }
        if (param_6 == '\x01') {
          if ((param_2 & 0xfff) == 0xc1) {
            iVar3 = FUN_0c800674(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar4 >> 0x20),
                                 param_3,param_4);
            if (param_5[0x1d] != 0) {
              aod_alarm_cb(param_5[0x1d]);
            }
            param_5[0x1d] = iVar3;
            param_5[0xb] = param_5[0xb] | 0x1000;
            return 1;
          }
        }
        else {
          FUN_0c85475c(3,0x2cc9d6fc,0x2cc9d6ec,0xd2,param_6);
        }
      }
    }
  }
  return 0;
}


