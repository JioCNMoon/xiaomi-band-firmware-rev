// FUN_0c77e238 @ 0xc77e238  (thumb)

undefined4 FUN_0c77e238(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  
  if (param_3 == 0xf1) {
    *(undefined2 *)(param_4 + 1) = 1;
    pbVar1 = (byte *)ctrl_data_init();
    *param_4 = pbVar1;
    *pbVar1 = (byte)~(byte)((ushort)*(undefined2 *)(param_2 + 6) >> 8) >> 7;
  }
  else {
    if (((byte *)*param_4 == (byte *)0x0) || (1 < *(byte *)*param_4)) {
      return 0x13;
    }
    if (*(code **)*puRam2013c488 == (code *)0x0) {
      return 8;
    }
    (**(code **)*puRam2013c488)(param_1,0x13);
    if (*(char *)*param_4 == '\0') {
      *(ushort *)(param_2 + 6) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 6) << 0x11) >> 0x10) >> 1);
      return 0;
    }
    *(ushort *)(param_2 + 6) = (ushort)(((uint)*(ushort *)(param_2 + 6) << 0x11) >> 0x11);
  }
  return 0;
}


