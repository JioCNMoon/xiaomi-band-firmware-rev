// FUN_0c5afd9c @ 0xc5afd9c  (thumb)

void FUN_0c5afd9c(int param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  
  if ((param_1 != 0) && (pcVar6 = *(char **)(param_1 + 0x18), pcVar6 != (char *)0x0)) {
    if (*pcVar6 == '\r') {
      uVar5 = (uint)*(ushort *)(pcVar6 + 2);
      uVar4 = (uint)(byte)pcVar6[1];
      FUN_0c130d20(6,0x2cbe9304,0x2cbe6f9c,0x2cd3ec48,0xd,uVar4,uVar5);
      FUN_0c130d20(6,0x2cbe933c,0x2cbe6f9c,0x2cd3ec48,*(undefined2 *)(pcVar6 + 8));
      if (pcVar6[1] == '\x17') {
        func_0x0c4c8980(&uStack_170,0,0x150);
        uStack_168 = CONCAT22(uStack_168._2_2_,0x1a);
        if (cRam200dcb65 == '\x01') {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        uStack_170 = CONCAT31(0xf17,*pcVar6);
        puStack_164 = (undefined *)CONCAT31(puStack_164._1_3_,uVar3);
        FUN_0c130d20(6,0x2cbe9368,0x2cbe6f9c,0x2cd3ec48,*pcVar6,0x17,0xf,0x1a,uVar3,cRam200dcb65);
        FUN_0c9e5204(&uStack_170,0);
        FUN_0c130d20(6,0x2cbe93e8,0x2cbe6f9c,0x2cd3ec48);
        uVar2 = CONCAT44(uRam2011ff50._4_4_,(int)uRam2011ff50);
      }
      else {
        if (*(short *)(pcVar6 + 8) != 0x1a) {
          FUN_0c130d20(3,0x2cbe9414,0x2cbe6f9c,0x2cd3ec48,*(short *)(pcVar6 + 8),uVar4,uVar5);
          return;
        }
        uVar7 = (uint)(byte)pcVar6[0xc];
        FUN_0c130d20(6,0x2cbe943c,0x2cbe6f9c,0x2cd3ec48,uVar7,uVar4,uVar5);
        cVar1 = pcVar6[0xc];
        if (cVar1 == '\x01') {
          cRam200dcb65 = cVar1;
          FUN_0c63d9b4();
          if ((int)uRam2011ff50 != 0 || uRam2011ff50._4_4_ != 0) {
            generate_other_slots_config();
            uRam2011ff50._0_4_ = 0;
            uRam2011ff50._4_4_ = 0;
          }
          FUN_0c130d20(6,0x2cbe9290,0x2cbe6f9c,0x2cd3ed4c,uVar7);
          func_0x0c4c8980(&uStack_170,0,0x150);
          uStack_170 = CONCAT31(0x6418,*pcVar6);
          FUN_0c9e5204(&uStack_170,0);
          FUN_0c130d20(6,0x2cbe9464,0x2cbe6f9c,0x2cd3ec48);
          uVar2 = CONCAT44(uRam2011ff50._4_4_,(int)uRam2011ff50);
        }
        else {
          uVar2 = CONCAT44(uRam2011ff50._4_4_,(int)uRam2011ff50);
          if (cVar1 == '\x02') {
            if (cRam200dcb65 == '\0') {
              FUN_0c130d20(6,0x2cbe94ac,0x2cbe6f9c,0x2cd3ec48,uVar7,uVar4,uVar5);
              uVar2 = CONCAT44(uRam2011ff50._4_4_,(int)uRam2011ff50);
            }
            else {
              cRam200dcb65 = '\0';
              FUN_0c63d9b4();
              if ((int)uRam2011ff50 != 0 || uRam2011ff50._4_4_ != 0) {
                generate_other_slots_config();
                uRam2011ff50._0_4_ = 0;
                uRam2011ff50._4_4_ = 0;
              }
              uStack_170 = 0xa8c0;
              uStack_16c = 0;
              uStack_168 = 0;
              puStack_164 = &UNK_0c66fd31;
              uStack_160 = 0;
              uStack_15c = 0;
              uRam2011ff50 = FUN_0c980370(&uStack_170);
              FUN_0c130d20(6,0x2cbe94fc,0x2cbe6f9c,0x2cd3ed4c,uVar7);
              func_0x0c4c8980(&uStack_170,0,0x150);
              uStack_170 = CONCAT31(0x6418,*pcVar6);
              FUN_0c9e5204(&uStack_170,0,0);
              FUN_0c130d20(6,0x2cb86730,0x2cbe6f9c,0x2cd3ec48);
              uVar2 = uRam2011ff50;
            }
          }
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cbe92e4,0x2cbe6f9c,0x2cd3ec48,*pcVar6);
      uVar2 = CONCAT44(uRam2011ff50._4_4_,(int)uRam2011ff50);
    }
    uRam2011ff50._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    uRam2011ff50._0_4_ = (int)uVar2;
    return;
  }
  FUN_0c130d20(3,0x2cbe92bc,0x2cbe6f9c,0x2cd3ec48);
  return;
}


