// FUN_0c6f25d0 @ 0xc6f25d0  (thumb)

void FUN_0c6f25d0(undefined4 param_1,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  byte bVar1;
  byte bVar2;
  
  do {
    *(char *)(param_7 + param_2) = param_3;
    while( true ) {
      if ((byte)((byte)param_10 + 0x30) < 0x3a) {
        *(byte *)((uint)param_10._2_2_ * 2 + 1 + param_7) = (byte)param_10 + 0x30;
      }
      else {
        *(byte *)((uint)param_10._2_2_ * 2 + 1 + param_7) = (byte)param_10 + 0x37;
      }
      param_10._2_2_ = param_10._2_2_ + 1;
      if (param_6 <= (int)(uint)param_10._2_2_) {
        return;
      }
      bVar1 = *(byte *)((uint)param_10._2_2_ + param_8) >> 4;
      param_10._0_1_ = *(byte *)((uint)param_10._2_2_ + param_8) & 0xf;
      bVar2 = bVar1 + 0x30;
      if (0x39 < bVar2) break;
      *(byte *)(param_7 + (uint)param_10._2_2_ * 2) = bVar2;
    }
    param_3 = bVar1 + 0x37;
    param_2 = (uint)param_10._2_2_ << 1;
  } while( true );
}


