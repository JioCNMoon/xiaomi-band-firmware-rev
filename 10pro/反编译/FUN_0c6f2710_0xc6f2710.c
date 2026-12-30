// FUN_0c6f2710 @ 0xc6f2710  (thumb)

void FUN_0c6f2710(undefined4 param_1,uint param_2,byte param_3,undefined4 param_4,undefined4 param_5
                 ,int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  byte bVar1;
  
  while( true ) {
    *(byte *)(param_7 + param_2) = param_3;
    param_10._2_2_ = param_10._2_2_ + 2;
    if (param_6 <= (int)(uint)param_10._2_2_) break;
    bVar1 = FUN_0c6f2646(*(undefined1 *)((uint)param_10._2_2_ + param_8));
    param_10._0_1_ = FUN_0c6f2646(*(undefined1 *)(param_10._2_2_ + 1 + param_8));
    if (bVar1 < 0x3a) {
      param_10._1_1_ = bVar1 - 0x30;
    }
    else {
      param_10._1_1_ = bVar1 - 0x37;
    }
    if ((byte)param_10 < 0x3a) {
      param_10._0_1_ = (byte)param_10 - 0x30;
    }
    else {
      param_10._0_1_ = (byte)param_10 - 0x37;
    }
    param_3 = (byte)param_10 | param_10._1_1_ << 4;
    param_2 = (uint)(param_10._2_2_ >> 1);
  }
  return;
}


