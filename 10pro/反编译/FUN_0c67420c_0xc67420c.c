// FUN_0c67420c @ 0xc67420c  (thumb)

undefined4 FUN_0c67420c(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 uStack_45;
  undefined4 auStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam201279c5 == '\0') {
    FUN_0c130d20(6,0x2cc1946c);
  }
  else {
    FUN_0c130d20(7,0x2cc1949c);
    FUN_0c65e1d0(0);
    FUN_0c65e2f8(0);
    FUN_0c6563f8(10);
    uStack_45 = 0x80;
    pbVar2 = (byte *)FUN_0c6560d4(100);
    if (pbVar2 != (byte *)0x0) {
      FUN_0c130d20(7,0x2cc194ec);
      FUN_0c6560fc(pbVar2,0,100);
      FUN_0c65ee4c(6,&uStack_45);
      iVar3 = FUN_0c65d384(5,12000,pbVar2);
      if (iVar3 == 0) {
        FUN_0c130d20(6,0x2cc1951c,0x2cd50d64,0x24d);
        auStack_44[0] = uRam2cd522cc;
        auStack_44[1] = uRam2cd522d0;
        auStack_44[2] = uRam2cd522d4;
        auStack_44[3] = uRam2cd522d8;
        uStack_34 = uRam2cd522dc;
        uStack_30 = uRam2cd522e0;
        uStack_2c = uRam2cd522e4;
        if ((*pbVar2 & 0xe0) == 0xe0) {
          uVar6 = (uint)pbVar2[1];
          FUN_0c130d20(7,0x2cc1954c);
          FUN_0c65abd0(0x2cc195c0,pbVar2,uVar6 + 2);
          pbVar8 = pbVar2 + 2;
          for (; uVar6 != 0; uVar6 = (0xfe - uVar5) + uVar6 & 0xff) {
            pbVar7 = pbVar8 + 2;
            bVar1 = pbVar8[1];
            uVar5 = (uint)bVar1;
            switch(*pbVar8) {
            case 0xc0:
              FUN_0c130d20(7,0x2cc19638,pbVar8[2]);
              break;
            case 0xc1:
              FUN_0c130d20(7,0x2cc196c4,auStack_44[pbVar8[2]]);
              FUN_0c130d20(7,0x2cc196ec,auStack_44[pbVar8[3]]);
              break;
            case 0xc2:
              FUN_0c130d20(7,0x2cc19658,
                           (*(ushort *)(pbVar8 + 2) & 0xff) << 8 |
                           (uint)(*(ushort *)(pbVar8 + 2) >> 8));
              break;
            case 0xc3:
              FUN_0c65abd0(0x2cc19680,pbVar7,uVar5);
              *param_1 = bVar1;
              FUN_0c656108(param_1 + 1,pbVar7,uVar5);
              break;
            case 0xc4:
              FUN_0c130d20(7,0x2cc1968c,pbVar8[2]);
              break;
            case 0xc5:
              FUN_0c130d20(7,0x2cc196a8,
                           (*(ushort *)(pbVar8 + 2) & 0xff) << 8 |
                           (uint)(*(ushort *)(pbVar8 + 2) >> 8));
            }
            pbVar8 = pbVar7 + uVar5;
          }
          FUN_0c130d20(7,0x2cc195c8);
        }
        uVar4 = 1;
      }
      else {
        FUN_0c130d20(3,0x2cc19714,0x2cd50d64,0x253);
        uVar4 = 0;
      }
      FUN_0c6560e0(pbVar2);
      FUN_0c130d20(7,0x2cc19740);
      FUN_0c65e1d0(0x4c0);
      FUN_0c65e2f8(1,0);
      FUN_0c130d20(7,0x2cc18e10);
      return uVar4;
    }
    FUN_0c130d20(3,0x2cc194c4,0x2cd50d64,0x242);
  }
  return 0;
}


