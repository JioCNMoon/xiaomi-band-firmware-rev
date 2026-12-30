// FUN_0c720ed4 @ 0xc720ed4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c720cec) */

int FUN_0c720ed4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,short param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint3 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (param_3 == 0xe) {
    if (param_5 != 0x12) {
      iVar15 = FUN_0c714708(0x2cc2222c);
      if (iVar15 != 0) {
        FUN_0c6427d0(0x2cc27430,0x2cd9e9a8,0x12,param_5);
      }
      return 0xff;
    }
    uStack_14 = (uint)*(byte *)(param_4 + 0x11);
    uStack_18 = (uint)*(byte *)(param_4 + 0x10);
    iVar15 = FUN_0c720adc();
    return iVar15;
  }
  if (param_3 != 0xf) {
    iVar15 = FUN_0c714708(0x2cc2222c);
    if (iVar15 == 0) {
      return 0xff;
    }
    FUN_0c6427d0(0x2cc27498,0x2cd9e9a8,param_3);
    return 0xff;
  }
  if (param_5 != 0x10) {
    iVar15 = FUN_0c714708(0x2cc2222c);
    if (iVar15 == 0) {
      return 0xff;
    }
    FUN_0c6427d0(0x2cc27464,0x2cd9e9a8,0x10,param_5);
    return 0xff;
  }
  iVar15 = FUN_0c717e94();
  if (iVar15 == 0) {
    iVar15 = FUN_0c714708(0x2cc2222c);
    if (iVar15 != 0) {
      FUN_0c6427d0(0x2cc271ac,0x2cd9e9c0,param_1);
    }
LAB_0c720d0e:
    iVar15 = 2;
  }
  else {
    iVar15 = *(int *)(iVar15 + 0x27c);
    *(short *)(iVar15 + 0x48) = (short)param_1;
    if ((*(char *)(iVar15 + 0x17) == '\0') ||
       (iVar14 = FUN_0c130b48(iVar15 + 0x11,param_2,6), iVar14 != 0)) {
      if ((*(char *)(iVar15 + 0x2f) == '\0') ||
         (iVar14 = FUN_0c130b48(iVar15 + 0x29,param_2,6), iVar14 != 0)) {
        iVar15 = FUN_0c714708(0x2cc2222c);
        if (iVar15 != 0) {
          FUN_0c6427d0(0x2cc27394);
        }
        goto LAB_0c720d0e;
      }
      iVar14 = 1;
    }
    puVar17 = (undefined4 *)(iVar15 + iVar14 * 0x18);
    uStack_30 = *puVar17;
    uStack_2c = puVar17[1];
    uStack_28 = puVar17[2];
    uStack_24 = puVar17[3];
    uStack_20 = puVar17[4];
    uVar16 = puVar17[5];
    uStack_1c._3_1_ = (char)((uint)uVar16 >> 0x18);
    uStack_1c = uVar16;
    if (uStack_1c._3_1_ == '\0') {
      iVar15 = FUN_0c714708(0x2cc2222c);
      if (iVar15 != 0) {
        FUN_0c6427d0(0x2cc273bc);
      }
      iVar15 = 7;
    }
    else {
      uVar13 = FUN_0c714708(0x2cc2222c);
      if (4 < uVar13) {
        FUN_0c6427f4(0x2cc273ec,(int)&uStack_30 + 1,0x10);
      }
      uVar13 = FUN_0c714708(0x2cc2222c);
      if (4 < uVar13) {
        FUN_0c6427f4(0x2cb3ec38,param_4,0x10);
      }
      func_0x0c4c8db0(&uStack_50,param_4,0x10);
      uVar12 = uStack_20;
      uVar11 = uStack_24;
      uVar9 = uStack_28;
      uVar8 = uStack_2c;
      uVar16 = uStack_30;
      uVar10 = uStack_24._1_3_;
      uStack_24._1_3_ =
           (uint3)(((uStack_30._1_3_ & 0xff00) >> 8) << 0x10) | (uStack_30._1_3_ >> 0x10) << 8 |
           (uint3)uStack_2c & 0xff;
      uStack_20._0_1_ = (undefined1)((uint)uStack_30 >> 8);
      uStack_30._1_3_ =
           (uint3)(((uVar10 & 0xff00) >> 8) << 0x10) | (uVar10 >> 0x10) << 8 | (uint3)uVar12 & 0xff;
      uStack_30._0_1_ = (undefined1)uVar16;
      uStack_2c._0_1_ = (undefined1)((uint)uVar11 >> 8);
      uVar13 = uStack_44 >> 8;
      uVar2 = uStack_44 >> 0x10;
      uVar4 = uStack_44 >> 0x18;
      uVar6 = uStack_44 << 0x18;
      uVar10 = uStack_28._1_3_;
      uStack_28._1_3_ =
           (uint3)(((uStack_2c._1_3_ & 0xff00) >> 8) << 0x10) | (uStack_2c._1_3_ >> 0x10) << 8 |
           (uint3)uStack_28 & 0xff;
      uStack_24._0_1_ = (undefined1)((uint)uVar8 >> 8);
      uStack_44 = uStack_50 << 0x18 | (uStack_50 >> 8 & 0xff) << 0x10 |
                  (uStack_50 >> 0x10 & 0xff) << 8 | uStack_50 >> 0x18;
      uVar1 = uStack_48 >> 8;
      uVar3 = uStack_48 >> 0x10;
      uVar5 = uStack_48 >> 0x18;
      uVar7 = uStack_48 << 0x18;
      uStack_2c._1_3_ =
           (uint3)(((uVar10 & 0xff00) >> 8) << 0x10) | (uVar10 >> 0x10) << 8 | (uint3)uVar11 & 0xff;
      uStack_48 = uStack_4c << 0x18 | (uStack_4c >> 8 & 0xff) << 0x10 |
                  (uStack_4c >> 0x10 & 0xff) << 8 | uStack_4c >> 0x18;
      uStack_28._0_1_ = (undefined1)((uint)uVar9 >> 8);
      uStack_50 = uVar6 | (uVar13 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar4;
      uStack_4c = uVar7 | (uVar1 & 0xff) << 0x10 | (uVar3 & 0xff) << 8 | uVar5;
      iVar15 = FUN_0c6421c4((int)&uStack_30 + 1,&uStack_50,0x10,&uStack_40);
      if (iVar15 == 0) {
        uVar13 = FUN_0c714708(0x2cc2222c);
        if (4 < uVar13) {
          FUN_0c6427f4(0x2cc27428,&uStack_40);
        }
        uVar13 = uStack_40 >> 8;
        uVar2 = uStack_40 >> 0x10;
        uVar4 = uStack_40 >> 0x18;
        uVar6 = uStack_40 << 0x18;
        uStack_40 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                    (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
        uVar1 = uStack_38 >> 8;
        uVar3 = uStack_38 >> 0x10;
        uVar5 = uStack_38 >> 0x18;
        uVar7 = uStack_38 << 0x18;
        uStack_38 = uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 |
                    (uStack_3c >> 0x10 & 0xff) << 8 | uStack_3c >> 0x18;
        uStack_3c = uVar7 | (uVar1 & 0xff) << 0x10 | (uVar3 & 0xff) << 8 | uVar5;
        uStack_34 = uVar6 | (uVar13 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar4;
        uVar13 = FUN_0c714708(0x2cc2222c);
        if (4 < uVar13) {
          FUN_0c6427d0(0x2cc27174,0x2cd9ea5c,0xf,0x10);
        }
        iVar14 = FUN_0c717e94(param_1);
        if (iVar14 != 0) {
          readlink(iVar14,0xf,&uStack_40);
          return 0;
        }
        iVar14 = FUN_0c714708(0x2cc2222c);
        if (iVar14 != 0) {
          FUN_0c6427d0(0x2cc271ac,0x2cd9ea5c,param_1);
        }
      }
      else {
        iVar14 = FUN_0c714708(0x2cc2222c);
        if (iVar14 != 0) {
          FUN_0c6427d0(0x2cc273f8,iVar15);
        }
      }
    }
  }
  return iVar15;
}


