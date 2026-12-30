// FUN_0c3392ec @ 0xc3392ec  (thumb)

undefined4 FUN_0c3392ec(void)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  pbVar6 = pbRam20106e3c;
  uStack_1c = 0;
  pbVar6[0x60] = 0;
  pbVar6[0x61] = 0;
  pbVar6[0x62] = 0;
  pbVar6[99] = 0;
  pbVar6[100] = 0;
  pbVar6[0x65] = 0;
  pbVar6[0x54] = 0;
  pbVar6[0x55] = 0;
  pbVar6[0x56] = 0;
  pbVar6[0x57] = 0;
  pbVar6[0x58] = 0;
  pbVar6[0x59] = 0;
  pbVar6[0x5a] = 0;
  pbVar6[0x5b] = 0;
  pbVar6[0x5c] = 0;
  pbVar6[0x5d] = 0;
  pbVar6[0x5e] = 0;
  pbVar6[0x5f] = 0;
  pbVar6[0x10] = 0;
  pbVar6[0x11] = 0;
  pbVar6[0x12] = 0;
  pbVar6[0x13] = 0;
  uStack_24 = 0;
  uStack_28 = 0xd0;
  uStack_20 = 0;
  sVar3 = (**(code **)(pbVar6 + 0x6c))(0x5a,&uStack_28,2,&uStack_24,10);
  if (sVar3 == 0) {
    uStack_28 = CONCAT13(uStack_28._3_1_,0xab0000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0xd0);
    sVar3 = (**(code **)(pbRam20106e3c + 0x68))(0x5a,&uStack_28,3);
    pbVar6 = pbRam20106e3c;
    if (sVar3 == 0) {
      uVar4 = uStack_20 >> 0x10 & 0xff;
      uVar2 = uStack_20 >> 8;
      pbVar6[0x10] = 0xff;
      pbVar6[0x11] = 0;
      pbVar6[0x12] = 0;
      pbVar6[0x13] = 0;
      if (uVar4 == 0xab) {
        if (0xf < (uStack_20 & 0xff)) {
          bVar1 = -((char)(byte)uStack_20 >> 7);
          if (bVar1 == 0) {
            pbVar6[0x61] = (byte)uStack_20 & 0xf0;
            pbVar6[0x60] = 1;
          }
          else {
            pbVar6[0x60] = bVar1;
            pbVar6[0x62] = bVar1;
          }
        }
        uVar4 = uStack_20 & 0x7f00;
        if ((uStack_20 & 0x7e00) == 0) {
          uVar5 = (uint)(byte)uStack_1c;
          if ((10 < uStack_20 >> 0x18) || (1 < uVar5)) {
            if ((int)(uVar5 << 0x18) < 0) {
              uVar7 = 1;
            }
            else {
              uVar7 = (uStack_20 >> 0x18) + (uVar5 - 1) * 0x46 & 0xffff;
            }
            FUN_0c130d20(1,0x2cb65b0c,0x2cd061d8,uVar7,uVar5);
            pbVar6 = pbRam20106e3c;
          }
          if (uVar4 != 0) {
            *pbVar6 = *pbVar6 | 8;
            pbVar6 = pbRam20106e3c;
            pbRam20106e3c[0x60] = 1;
            pbVar6[99] = 1;
            if (uStack_20._1_1_ < '\0') {
              pbVar6[100] = uStack_20._3_1_;
              pbVar6[0x65] = (byte)uStack_1c;
            }
            if ((byte)uStack_24 >> 4 != 0) {
              return 0;
            }
            pbVar6[0x56] = (byte)uStack_24;
            *(ushort *)(pbVar6 + 0x58) =
                 (ushort)(uStack_24._3_1_ >> 4) | (ushort)uStack_24._1_1_ << 4;
            *(ushort *)(pbVar6 + 0x5a) = uStack_24._3_1_ & 0xf | (ushort)uStack_24._2_1_ << 4;
            pbVar6[0x54] = 1;
            return 0;
          }
          *pbVar6 = *pbVar6 & 0xf7 | (byte)((uVar2 & 1) << 3);
          pbVar6 = pbRam20106e3c;
          pbRam20106e3c[99] = (byte)(uVar2 & 0x7f);
          pbVar6[0x60] = 1;
          if (-1 < uStack_20._1_1_) {
            return 0;
          }
          *(undefined2 *)(pbVar6 + 100) = (undefined2)uStack_24;
          return 0;
        }
        FUN_0c130d20(3,0x2cb65ae8,0x2cd061d8,uVar2 & 0x7f);
      }
      else {
        FUN_0c130d20(1,0x2cb65aa4,0x2cd061d8,uStack_24 & 0xff,uStack_24 >> 8 & 0xff,
                     uStack_24 >> 0x10 & 0xff,uStack_24 >> 0x18,uStack_20 & 0xff,uVar2 & 0xff,uVar4)
        ;
      }
    }
    else {
      FUN_0c130d20(1,0x2cb65a84,0x2cd061d8);
    }
  }
  else {
    FUN_0c130d20(1,0x2cb65a64,0x2cd061d8);
  }
  return 0xffffffff;
}


