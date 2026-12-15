// FUN_0c5e8b20 @ 0xc5e8b20  (thumb)

void FUN_0c5e8b20(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int iStack_98;
  int iStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uStack_88._0_4_ = 0x2cc3eb50;
    uStack_88._4_4_ = 0x28c;
    FUN_0ca4ef40(3,0,0x2cc3ee08,0x2cc3e8fc);
    return;
  }
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar10 = FUN_0ca9d3a0(uStack_30,uStack_2c);
  *(undefined8 *)(param_1 + 0xe0) = uVar10;
  *(char *)(param_1 + 0xd8) = *(char *)(param_1 + 0x178);
  if (*(char *)(param_1 + 0x178) == '\0') {
    *(undefined4 *)(param_1 + 0x100) = 0xbf800000;
    *(undefined4 *)(param_1 + 0xf8) = 0xc69c4000;
  }
  *(int *)(param_1 + 0x108) = (int)(*(float *)(param_1 + 0x120) * 100.0);
  uVar2 = FUN_0cae8650();
  *(short *)(param_1 + 0x10c) = (short)uVar2;
  uVar2 = FUN_0cae713c(uVar2,uRam201041ac);
  *(undefined4 *)(param_1 + 0x110) = uVar2;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(2,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  uVar8 = uStack_30 * 0x7d;
  iVar4 = uStack_2c +
          ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar3 = uStack_30 * 1000;
  uStack_38 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x110));
  iStack_40 = (int)*(short *)(param_1 + 0x10c);
  uStack_48 = CONCAT44(*(undefined4 *)(param_1 + 0x108),(uint)*(byte *)(param_1 + 0x104));
  uStack_50 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x100));
  uStack_58 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xfc));
  uStack_60 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xf8));
  uStack_68 = *(undefined8 *)(param_1 + 0xf0);
  uStack_80._0_4_ = (uint)*(byte *)(param_1 + 0xd8);
  uStack_70 = *(undefined8 *)(param_1 + 0xe8);
  uStack_78 = *(undefined8 *)(param_1 + 0xe0);
  uStack_88._0_4_ = uVar3 + uVar1;
  uStack_88._4_4_ = (iVar4 * 8 | uVar8 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
  FUN_0c5a24ac(param_1,0,0x2cc3ee28);
  uStack_88._0_4_ = *(undefined4 *)(param_1 + 0xe8);
  uStack_88._4_4_ = *(undefined4 *)(param_1 + 0xec);
  uStack_80._0_4_ = *(undefined4 *)(param_1 + 0xf0);
  uStack_80._4_4_ = *(undefined4 *)(param_1 + 0xf4);
  uStack_78 = *(undefined8 *)(param_1 + 0xf8);
  uStack_70 = *(undefined8 *)(param_1 + 0x100);
  uStack_68._0_4_ = *(undefined4 *)(param_1 + 0x108);
  uStack_68._4_4_ = *(undefined4 *)(param_1 + 0x10c);
  uStack_60 = *(undefined8 *)(param_1 + 0x110);
  iVar4 = FUN_0cae41a8(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc),
                       *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4));
  if (iVar4 == 0) {
    iVar4 = FUN_0cae66f8(param_1 + 0x88,param_1 + 0xb0);
    if (iVar4 == 0) {
      uVar7 = 0;
      uStack_38._0_4_ = 0;
      uStack_38._4_4_ = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0ca61a5c(2,&uStack_38);
      uVar8 = (uint)uStack_38 * 0x7d;
      iVar4 = uStack_38._4_4_ +
              ((((uStack_38._4_4_ << 5 | (uint)uStack_38 >> 0x1b) - uStack_38._4_4_) -
               (uint)((uint)uStack_38 * 0x20 < (uint)uStack_38)) * 4 |
              (uint)uStack_38 * 0x1f >> 0x1e) + (uint)CARRY4((uint)uStack_38 * 0x7c,(uint)uStack_38)
      ;
      uVar1 = (int)uStack_30 / 1000000;
      uVar3 = (uint)uStack_38 * 1000;
      uStack_68._0_4_ = (uint)*(byte *)(param_1 + 0xd0);
      uStack_70 = *(undefined8 *)(param_1 + 0xc4);
      uStack_78 = CONCAT44(*(undefined4 *)(param_1 + 0xc0),(int)*(short *)(param_1 + 0xbc));
      uStack_80 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb8));
      uStack_88 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb4));
      uStack_90 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb0));
      iStack_98 = uVar3 + uVar1;
      iStack_94 = (iVar4 * 8 | uVar8 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
      FUN_0c5a24ac(param_1,0,0x2cc3ec44);
      uVar8 = (uint)*(char *)(param_1 + 0xa4);
      if (uVar8 == 0) {
        uStack_38._0_4_ = uVar8;
        uStack_38._4_4_ = uVar8;
        uStack_30 = uVar8;
        uStack_2c = uVar8;
        FUN_0ca61a5c(2,&uStack_38);
        uVar8 = (uint)uStack_38 * 0x7d;
        iVar4 = uStack_38._4_4_ +
                ((((uStack_38._4_4_ << 5 | (uint)uStack_38 >> 0x1b) - uStack_38._4_4_) -
                 (uint)((uint)uStack_38 * 0x20 < (uint)uStack_38)) * 4 |
                (uint)uStack_38 * 0x1f >> 0x1e) +
                (uint)CARRY4((uint)uStack_38 * 0x7c,(uint)uStack_38);
        uVar1 = (int)uStack_30 / 1000000;
        uVar3 = (uint)uStack_38 * 1000;
        iStack_40 = (int)*(char *)(param_1 + 0xa4);
        uStack_68._0_4_ = (uint)*(ushort *)(param_1 + 0x9c);
        uStack_48 = 0;
        uStack_60 = 0;
        uStack_50 = 0xc059000000000000;
        uStack_58 = 0xc059000000000000;
        uStack_70 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
        uStack_78 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x94));
        uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x90));
        uStack_80 = uVar10;
        uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x8c));
        uStack_88 = uVar10;
        uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x88));
        iStack_98 = uVar3 + uVar1;
        iStack_94 = (iVar4 * 8 | uVar8 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
        uStack_90 = uVar10;
        FUN_0c5a24ac(param_1,0,0x2cc3ec7c);
      }
      else if (0 < (int)uVar8) {
        do {
          uStack_38._0_4_ = 0;
          uStack_38._4_4_ = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_0ca61a5c(2,&uStack_38);
          uVar1 = (uint)uStack_38 * 0x7d;
          iVar4 = uStack_38._4_4_ +
                  ((((uStack_38._4_4_ << 5 | (uint)uStack_38 >> 0x1b) - uStack_38._4_4_) -
                   (uint)((uint)uStack_38 * 0x20 < (uint)uStack_38)) * 4 |
                  (uint)uStack_38 * 0x1f >> 0x1e) +
                  (uint)CARRY4((uint)uStack_38 * 0x7c,(uint)uStack_38);
          uVar6 = (uint)uStack_38 * 1000;
          iStack_40 = (int)*(char *)(param_1 + 0xa4);
          puVar9 = *(undefined8 **)(*(int *)(param_1 + 0xa0) + uVar7 * 4);
          uStack_48 = puVar9[3];
          uStack_50 = puVar9[2];
          uVar3 = (int)uStack_30 / 1000000;
          uStack_68._0_4_ = (uint)*(ushort *)(param_1 + 0x9c);
          uStack_58 = puVar9[1];
          uStack_60 = *puVar9;
          uStack_70 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
          uStack_78 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x94));
          uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x90));
          uStack_80 = uVar10;
          uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x8c));
          uStack_88 = uVar10;
          uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x88));
          uVar7 = uVar7 + 1;
          iStack_98 = uVar6 + uVar3;
          iStack_94 = (iVar4 * 8 | uVar1 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3)
          ;
          uStack_90 = uVar10;
          FUN_0c5a24ac(param_1,0,0x2cc3ecb0);
        } while (uVar7 != uVar8);
      }
      FUN_0c5e8100(param_1);
      bVar5 = *(char *)(param_1 + 0x179) + 1;
      *(byte *)(param_1 + 0x179) = bVar5;
      if (1 < bVar5) {
        *(undefined1 *)(param_1 + 0x178) = 0;
      }
      func_0x0c595e30(&iStack_98,param_1 + 0x130,0x48);
      FUN_0c5e7ff8(param_1,extraout_r1,*(undefined4 *)(param_1 + 0x128),
                   *(undefined4 *)(param_1 + 300));
      return;
    }
    uStack_88._0_4_ = iVar4;
    FUN_0ca4ef40(3,0,0x2cc3ed0c,0x2cc3e8fc);
    return;
  }
  uStack_88._0_4_ = iVar4;
  FUN_0ca4ef40(3,0,0x2cc3ee5c,0x2cc3e8fc);
  return;
}


