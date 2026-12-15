// FUN_0c5e8504 @ 0xc5e8504  (thumb)

void FUN_0c5e8504(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iStack_98;
  int iStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uint uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3ece0,0x2cc3e8fc);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3eb9c,0x2cc3e8fc);
  iVar2 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),1);
  if (iVar2 != 0) {
    iVar2 = FUN_0cae40c4(0);
    if (iVar2 == 0) {
      iVar2 = FUN_0cae66f8(param_1 + 0x88,param_1 + 0xb0);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3ebd4,0x2cc3e8fc);
      iVar2 = FUN_0cae66f8(param_1 + 0x88,param_1 + 0xb0);
    }
    if (iVar2 == 0) {
      uVar6 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0ca61a5c(2,&uStack_38);
      uVar7 = uStack_38 * 0x7d;
      iVar2 = uStack_34 +
              ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
      uVar1 = (int)uStack_30 / 1000000;
      uVar4 = uStack_38 * 1000;
      uStack_68 = (uint)*(byte *)(param_1 + 0xd0);
      uStack_70._4_4_ = *(undefined4 *)(param_1 + 200);
      uStack_70._0_4_ = *(undefined4 *)(param_1 + 0xc4);
      uStack_78._4_4_ = *(undefined4 *)(param_1 + 0xc0);
      uStack_78._0_4_ = (int)*(short *)(param_1 + 0xbc);
      uStack_80 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb8));
      uStack_88 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb4));
      uStack_90 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb0));
      iStack_98 = uVar4 + uVar1;
      iStack_94 = (iVar2 * 8 | uVar7 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
      FUN_0c5a24ac(param_1,0,0x2cc3ec44);
      uVar7 = (uint)*(char *)(param_1 + 0xa4);
      if (uVar7 == 0) {
        uStack_38 = uVar7;
        uStack_34 = uVar7;
        uStack_30 = uVar7;
        uStack_2c = uVar7;
        FUN_0ca61a5c(2,&uStack_38);
        uVar7 = uStack_38 * 0x7d;
        iVar2 = uStack_34 +
                ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
        uVar1 = (int)uStack_30 / 1000000;
        uVar4 = uStack_38 * 1000;
        iStack_40 = (int)*(char *)(param_1 + 0xa4);
        uStack_68 = (uint)*(ushort *)(param_1 + 0x9c);
        uStack_48 = 0;
        uStack_60 = 0;
        uStack_50 = 0xc059000000000000;
        uStack_58 = 0xc059000000000000;
        uStack_70 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
        uStack_78 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x94));
        uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x90));
        uStack_80 = uVar9;
        uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x8c));
        uStack_88 = uVar9;
        uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x88));
        iStack_98 = uVar4 + uVar1;
        iStack_94 = (iVar2 * 8 | uVar7 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
        uStack_90 = uVar9;
        FUN_0c5a24ac(param_1,0,0x2cc3ec7c);
      }
      else if (0 < (int)uVar7) {
        do {
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_0ca61a5c(2,&uStack_38);
          uVar1 = uStack_38 * 0x7d;
          iVar2 = uStack_34 +
                  ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
          uVar5 = uStack_38 * 1000;
          iStack_40 = (int)*(char *)(param_1 + 0xa4);
          puVar8 = *(undefined8 **)(*(int *)(param_1 + 0xa0) + uVar6 * 4);
          uStack_48 = puVar8[3];
          uStack_50 = puVar8[2];
          uVar4 = (int)uStack_30 / 1000000;
          uStack_68 = (uint)*(ushort *)(param_1 + 0x9c);
          uStack_58 = puVar8[1];
          uStack_60 = *puVar8;
          uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
          uStack_70 = uVar9;
          uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x94));
          uStack_78 = uVar9;
          uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x90));
          uStack_80 = uVar9;
          uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x8c));
          uStack_88 = uVar9;
          uVar9 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x88));
          uVar6 = uVar6 + 1;
          iStack_98 = uVar5 + uVar4;
          iStack_94 = (iVar2 * 8 | uVar1 >> 0x1d) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4)
          ;
          uStack_90 = uVar9;
          FUN_0c5a24ac(param_1,0,0x2cc3ecb0);
        } while (uVar6 != uVar7);
      }
      FUN_0c5e8100(param_1);
      bVar3 = *(char *)(param_1 + 0x179) + 1;
      *(byte *)(param_1 + 0x179) = bVar3;
      if (1 < bVar3) {
        *(undefined1 *)(param_1 + 0x178) = 0;
      }
      func_0x0c595e30(&iStack_98,param_1 + 0x130,0x48);
      FUN_0c5e7ff8(param_1,extraout_r1,*(undefined4 *)(param_1 + 0x128),
                   *(undefined4 *)(param_1 + 300));
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc3ed0c,0x2cc3e8fc);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3ebb4,0x2cc3e8fc);
  return;
}


