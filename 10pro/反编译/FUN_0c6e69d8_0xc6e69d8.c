// FUN_0c6e69d8 @ 0xc6e69d8  (thumb)

int FUN_0c6e69d8(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  uint in_fpscr;
  float in_s15;
  
  do {
    bVar3 = (byte)(in_fpscr >> 0x18);
    if (bVar3 >> 7 == (bVar3 >> 4 & 1)) goto LAB_0c6e69ce;
    do {
      while( true ) {
        if (param_4 == param_3) {
          return param_1;
        }
        bVar1 = in_s15 < 0.0;
        bVar2 = NAN(in_s15);
        in_s15 = param_3[1] - *param_3;
        param_3 = param_3 + 1;
        if (bVar1 != bVar2) break;
        if ((int)((uint)(in_s15 < 0.0) << 0x1f) < 0) {
LAB_0c6e69ce:
          param_1 = param_1 + 1;
        }
      }
    } while (!bVar1);
    in_fpscr = (uint)(in_s15 < 0.0) << 0x1f | (uint)NAN(in_s15) << 0x1c;
  } while( true );
}


