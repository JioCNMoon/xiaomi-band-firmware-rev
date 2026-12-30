// FUN_0c6e69f4 @ 0xc6e69f4  (thumb)

int FUN_0c6e69f4(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  byte bVar1;
  byte bVar2;
  uint in_fpscr;
  
  do {
    bVar1 = (byte)(in_fpscr >> 0x18);
    bVar2 = -((char)bVar1 >> 7);
    if (bVar2 == (bVar1 >> 4 & 1)) {
      if ((int)((uint)(*param_3 < 0.0) << 0x1f) < 0) {
LAB_0c6e6a08:
        param_1 = param_1 + 1;
      }
    }
    else if ((bVar2 != 0) && (*param_3 < 0.0 == NAN(*param_3))) goto LAB_0c6e6a08;
    if (param_3 + 1 == param_4) {
      return param_1;
    }
    in_fpscr = (uint)(*param_3 < 0.0) << 0x1f | (uint)NAN(*param_3) << 0x1c;
    param_3 = param_3 + 1;
  } while( true );
}


