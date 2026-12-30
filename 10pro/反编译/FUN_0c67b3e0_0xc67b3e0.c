// FUN_0c67b3e0 @ 0xc67b3e0  (thumb)

undefined4 * FUN_0c67b3e0(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined4 auStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = 0;
  auStack_44[0] = uRam2cd52c80;
  auStack_44[1] = uRam2cd52c84;
  auStack_44[2] = uRam2cd52c88;
  auStack_44[3] = uRam2cd52c8c;
  uStack_34 = uRam2cd52c90;
  uStack_30 = uRam2cd52c94;
  uStack_2c = uRam2cd52c98;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_46 = 0;
  uStack_50 = 0;
  if ((*param_2 & 0xe0) == 0xe0) {
    bVar6 = param_2[1];
    uVar3 = (uint)bVar6;
    param_2 = param_2 + 2;
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar7 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      bVar1 = 0;
      uStack_5c = 0;
      do {
        uVar2 = (uint)param_2[1];
        switch(*param_2) {
        case 0xc0:
          FUN_0c130d20(6,0x2cc1d018,0x2cd52700,param_2[2]);
          uStack_5c = (uint)param_2[2];
          FUN_0c130d20(6,0x2cc1d03c,0x2cd52700,0x41);
          break;
        case 0xc1:
          FUN_0c130d20(6,0x2cc1d104,0x2cd52700,auStack_44[param_2[2]]);
          FUN_0c130d20(6,0x2cc1d104,0x2cd52700,auStack_44[param_2[3]]);
          break;
        case 0xc2:
          uStack_64 = (uint)param_2[2];
          bVar1 = param_2[3];
          FUN_0c130d20(6,0x2cc1d05c,0x2cd52700,
                       (*(ushort *)(param_2 + 2) & 0xff) << 8 |
                       (uint)(*(ushort *)(param_2 + 2) >> 8),uStack_64,bVar1);
          break;
        case 0xc3:
          FUN_0c130d20(6,0x2cc1d090,0x2cd52700);
          uVar7 = uVar2;
          if (uVar2 != 0) {
            pbVar5 = (byte *)&uStack_54;
            pbVar4 = param_2 + 1;
            pbVar8 = pbVar4 + uVar2;
            do {
              pbVar4 = pbVar4 + 1;
              pbVar5 = pbVar5 + 1;
              *pbVar5 = *pbVar4;
              FUN_0c130d20(6,0x2cc1d0ac,0x2cd52700);
            } while (pbVar4 != pbVar8);
          }
          break;
        case 0xc4:
          FUN_0c130d20(6,0x2cc1d0c8,0x2cd52700,param_2[2]);
          uStack_60 = (uint)param_2[2];
          break;
        case 0xc5:
          FUN_0c130d20(6,0x2cc1d0e8,0x2cd52700,
                       (*(ushort *)(param_2 + 2) & 0xff) << 8 |
                       (uint)(*(ushort *)(param_2 + 2) >> 8));
        }
        bVar6 = (byte)uVar7;
        uVar3 = (uVar3 - 2) - uVar2 & 0xff;
        param_2 = param_2 + uVar2 + 2;
      } while (uVar3 != 0);
      uVar3 = uStack_5c | uStack_60 << 8 | uStack_64 << 0x10 | (uint)bVar1 << 0x18;
    }
  }
  else {
    bVar6 = 0;
  }
  uStack_4c._3_1_ = (undefined1)uVar3;
  uStack_48 = (undefined2)(uVar3 >> 8);
  uStack_46 = (undefined1)(uVar3 >> 0x18);
  uStack_54 = CONCAT31(uStack_54._1_3_,bVar6);
  *param_1 = uStack_54;
  *(undefined2 *)(param_1 + 3) = uStack_48;
  param_1[1] = uStack_50;
  param_1[2] = uStack_4c;
  *(undefined1 *)((int)param_1 + 0xe) = uStack_46;
  return param_1;
}


