// FUN_0c760cd0 @ 0xc760cd0  (thumb)

ushort * FUN_0c760cd0(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,ushort param_6)

{
  int iVar1;
  
LAB_0c760cec:
  do {
    do {
      param_1 = (ushort *)FUN_0c760ba8(param_1,param_2,param_3,param_4,2);
      if (param_1 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
    } while (-1 < (short)*param_1);
    if ((int)((uint)*param_1 << 0x11) < 0) {
      if ((byte)param_1[0xb] != param_6) goto LAB_0c760cec;
      iVar1 = 0x11;
    }
    else {
      if ((byte)param_1[4] != param_6) goto LAB_0c760cec;
      iVar1 = 3;
    }
    iVar1 = FUN_0c130b48((int)param_1 + iVar1 + 6,param_5,param_6);
    if (iVar1 == 0) {
      return param_1;
    }
  } while( true );
}


