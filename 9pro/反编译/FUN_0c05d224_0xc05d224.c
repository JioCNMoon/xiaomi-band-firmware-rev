//  @ 0xc05d224  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c05d224(void)

{
  byte bVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uStack_28;
  undefined1 auStack_24 [3];
  byte bStack_21;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  _auStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  func_0x0c4349c0(pbRam200b6750 + 0x60,0,6);
  func_0x0c4349c0(pbRam200b6750 + 0x54,0,0xc);
  pbVar2 = pbRam200b6750;
  pbVar2[0x10] = 0;
  pbVar2[0x11] = 0;
  pbVar2[0x12] = 0;
  pbVar2[0x13] = 0;
  uStack_28 = CONCAT22(uStack_28._2_2_,0xd0);
  sVar3 = (**(code **)(pbVar2 + 0x68))(0x5a,&uStack_28,2);
  sVar4 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,&uStack_28,2);
  if (sVar4 == 0 && sVar3 == 0) {
    iVar5 = (**(code **)(pbRam200b6750 + 0x6c))(0x5a,auStack_24,10);
    if (iVar5 == 0) {
      uStack_28 = CONCAT13(uStack_28._3_1_,0xab0000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0xd0);
      iVar5 = (**(code **)(pbRam200b6750 + 0x68))(0x5a,&uStack_28,3);
      if (iVar5 == 0) {
        pbVar2 = pbRam200b6750;
        pbVar2[0x10] = 0xff;
        pbVar2[0x11] = 0;
        pbVar2[0x12] = 0;
        pbVar2[0x13] = 0;
        uVar10 = uStack_20 >> 0x10 & 0xff;
        if (uVar10 != 0xab) {
          func_0x0c06b0e8(7,0x2c5dffec,0x2c5e2e00,_auStack_24 & 0xff,_auStack_24 >> 8 & 0xff,
                          _auStack_24 >> 0x10 & 0xff,_auStack_24 >> 0x18,uStack_20 & 0xff,
                          uStack_20 >> 8 & 0xff,uVar10);
          return 0xffffffff;
        }
        if ((uStack_20 & 0xf0) != 0) {
          func_0x0c06b0e8(7,0x2c5e002c,0x2c5e2e00);
          pbVar2 = pbRam200b6750;
          if ((uStack_20 & 0xf0) != 0) {
            bVar1 = -((char)(byte)uStack_20 >> 7);
            if (bVar1 == 0) {
              pbRam200b6750[0x60] = 1;
              pbVar2[0x61] = (byte)uStack_20 & 0xf0;
            }
            else {
              pbRam200b6750[0x60] = bVar1;
              pbVar2[0x62] = bVar1;
            }
          }
        }
        uVar10 = uStack_20._1_1_ & 0x7f;
        if ((uStack_20 & 0x7e00) != 0) {
          func_0x0c06b0e8(3,0x2c5e0053,0x2c5e2e00);
          return 0xffffffff;
        }
        uVar6 = uVar10;
        if ((uStack_20 & 0x7f00) != 0) {
          uVar6 = 1;
        }
        *pbRam200b6750 = *pbRam200b6750 & 0xf7 | (byte)((uVar6 & 1) << 3);
        pbVar2 = pbRam200b6750;
        pbRam200b6750[0x60] = 1;
        pbVar2[99] = (byte)uVar10;
        if ((char)uStack_20._1_1_ < '\0') {
          puVar7 = (undefined4 *)auStack_24;
          if ((uStack_20 & 0x7f00) != 0) {
            puVar7 = (undefined4 *)((int)auStack_24 + 2);
          }
          pbVar9 = (byte *)((int)puVar7 + uVar10 * 5);
          pbVar2[100] = *pbVar9;
          pbVar2[0x65] = pbVar9[1];
        }
        if ((uStack_20 & 0x7f00) != 0) {
          if (auStack_24[0] >> 4 == 0) {
            pbVar2[0x56] = auStack_24[0];
            *(ushort *)(pbVar2 + 0x5a) = bStack_21 & 0xf | (ushort)auStack_24[2] << 4;
            pbVar2[0x54] = 1;
            *(ushort *)(pbVar2 + 0x58) = (ushort)(bStack_21 >> 4) | (ushort)auStack_24[1] << 4;
            return 0;
          }
          return 0;
        }
        return 0;
      }
      uVar8 = 0x2c5dffce;
    }
    else {
      uVar8 = 0x2c5dffb3;
    }
  }
  else {
    uVar8 = 0x2c5dff97;
  }
  func_0x0c06b0e8(3,uVar8,0x2c5e2e00);
  return 0xffffffff;
}


