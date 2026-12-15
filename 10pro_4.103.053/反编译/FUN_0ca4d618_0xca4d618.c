// FUN_0ca4d618 @ 0xca4d618  (thumb)

int FUN_0ca4d618(undefined4 param_1,uint param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_30;
  int iStack_2c;
  
  bVar13 = (param_2 & 0x80000000) == 0;
  if (bVar13) {
    uVar6 = 2;
    uVar10 = 8;
    uVar9 = 4;
  }
  else {
    param_2 = param_2 + 0x80000000;
    uVar6 = 3;
    uVar10 = 9;
    uVar9 = 5;
  }
  uVar7 = !bVar13;
  iVar2 = FUN_0ca9d8dc(param_1,param_2,0,0);
  iStack_2c = param_4;
  if (iVar2 != 0) {
    uVar7 = uVar6;
    if (param_4 < 1) {
      uStack_30 = 0;
    }
    else {
      func_0x0cbbb510((int)param_3 + 5,0x30);
      uStack_30 = 0;
    }
    goto LAB_0ca4d66a;
  }
  iVar2 = FUN_0ca9d940(param_1,param_2,param_1,param_2);
  if (iVar2 != 0) {
    uStack_30 = 0;
    uVar7 = uVar10;
    goto LAB_0ca4d66a;
  }
  iVar2 = FUN_0ca9d940(param_1,param_2,0xffffffff,0x7fefffff);
  if ((iVar2 == 0) && (iVar2 = FUN_0ca9d904(param_1,param_2,0xffffffff,0x7fefffff), iVar2 == 0)) {
    uStack_30 = 0;
    uVar7 = uVar9;
    goto LAB_0ca4d66a;
  }
  if (param_6 == 10) {
    iStack_54 = 8;
    uStack_50 = 0x430c6bf526340000;
    iStack_64 = 1;
    uStack_48 = 0x4341c37937e08000;
    uStack_30 = 0xf;
    iStack_58 = 0x2ce27bf0;
    uVar5 = 0xa4c68000;
    puStack_60 = (undefined4 *)0x2ce27c70;
    uVar8 = 0x38d7e;
    puStack_5c = (undefined4 *)0x2ce27cb8;
  }
  else {
    iStack_54 = 9;
    uStack_50 = 0x42f0000000000000;
    iStack_64 = 4;
    uVar5 = 0;
    uVar8 = 0x10000;
    uStack_48 = 0x4330000000000000;
    uStack_30 = 0x30;
    iStack_58 = 0x2ce27ae8;
    puStack_60 = (undefined4 *)0x2ce27b50;
    puStack_5c = (undefined4 *)0x2ce27ba0;
  }
  uVar16 = CONCAT44(uVar8,uVar5);
  iVar2 = FUN_0ca9d8f0(param_1,param_2,(undefined4)uStack_50,uStack_50._4_4_);
  if (iVar2 == 0) {
    puVar4 = puStack_60 + iStack_54 * 2;
    uVar14 = FUN_0ca9d40c(param_1,param_2,*puVar4,puVar4[1]);
    uVar3 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar14,uVar3);
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << iStack_54);
      param_1 = (int)uVar14;
      param_2 = uVar3;
    }
    uVar15 = FUN_0ca9d40c(param_1,param_2,puVar4[-2],puVar4[-1]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    uVar14 = CONCAT44(param_2,param_1);
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 1U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-4],puVar4[-3]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 2U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-6],puVar4[-5]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 3U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-8],puVar4[-7]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 4U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-10],puVar4[-9]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 5U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-0xc],puVar4[-0xb]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 6U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-0xe],puVar4[-0xd]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 7U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-0x10],puVar4[-0xf]);
    iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 + (1 << (iStack_54 - 8U & 0xff));
      uVar14 = uVar15;
    }
    if (iStack_54 != 8) {
      uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*puStack_60,puStack_60[1]);
      iVar2 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar15,
                           (int)((ulonglong)uVar15 >> 0x20));
      if (iVar2 != 0) {
        uStack_30 = uStack_30 + 1;
        uVar14 = uVar15;
      }
    }
  }
  else {
    puVar4 = puStack_5c + iStack_54 * 2;
    uVar14 = FUN_0ca9d40c(param_1,param_2,*puVar4,puVar4[1]);
    uVar3 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar2 = FUN_0ca9d8f0((int)uVar14,uVar3,(undefined4)uStack_48,uStack_48._4_4_);
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << iStack_54);
      param_1 = (int)uVar14;
      param_2 = uVar3;
    }
    uVar15 = FUN_0ca9d40c(param_1,param_2,puVar4[-2],puVar4[-1]);
    iVar2 = FUN_0ca9d8f0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStack_48,
                         uStack_48._4_4_);
    uVar14 = CONCAT44(param_2,param_1);
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 1U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-4],puVar4[-3]);
    iVar2 = FUN_0ca9d92c((undefined4)uStack_48,uStack_48._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 2U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-6],puVar4[-5]);
    iVar2 = FUN_0ca9d8f0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStack_48,
                         uStack_48._4_4_);
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 3U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-8],puVar4[-7]);
    iVar2 = FUN_0ca9d92c((undefined4)uStack_48,uStack_48._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 4U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-10],puVar4[-9]);
    iVar2 = FUN_0ca9d92c((undefined4)uStack_48,uStack_48._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 5U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-0xc],puVar4[-0xb]);
    iVar2 = FUN_0ca9d92c((undefined4)uStack_48,uStack_48._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 6U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-0xe],puVar4[-0xd]);
    iVar2 = FUN_0ca9d92c((undefined4)uStack_48,uStack_48._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 7U & 0xff));
      uVar14 = uVar15;
    }
    uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4[-0x10],puVar4[-0xf]);
    iVar2 = FUN_0ca9d92c((undefined4)uStack_48,uStack_48._4_4_,(int)uVar15,
                         (int)((ulonglong)uVar15 >> 0x20));
    if (iVar2 != 0) {
      uStack_30 = uStack_30 - (1 << (iStack_54 - 8U & 0xff));
      uVar14 = uVar15;
    }
    if (iStack_54 != 8) {
      uVar15 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*puStack_5c,puStack_5c[1]);
      iVar2 = FUN_0ca9d92c((undefined4)uStack_48,uStack_48._4_4_,(int)uVar15,
                           (int)((ulonglong)uVar15 >> 0x20));
      if (iVar2 != 0) {
        uStack_30 = uStack_30 - 1;
        uVar14 = uVar15;
      }
    }
  }
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if (param_5 == 0) {
    iStack_2c = param_4;
    if (param_4 != 0) goto LAB_0ca4d8fe;
    iStack_2c = (uStack_30 & ~((int)uStack_30 >> 0x1f)) + 1;
    puVar4 = (undefined4 *)(iStack_58 + iStack_2c * 8);
    uVar14 = FUN_0ca9d0a0((int)uVar14,uVar5,*puVar4,puVar4[1]);
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar5 = (undefined4)uVar14;
    iVar2 = FUN_0ca9d904((undefined4)uStack_48,uStack_48._4_4_,uVar5,uVar8);
    if (iVar2 == 0) {
      uVar14 = FUN_0ca9de84(uVar5,uVar8);
    }
    else {
      uStack_30 = uStack_30 + iStack_64;
      uVar14 = FUN_0ca9d338(param_6);
      norflash_calib_magic_word_valid_4(uVar5,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar14 = FUN_0ca9de84();
    }
  }
  else {
    iStack_2c = param_4;
    if ((param_6 == 10) &&
       (param_5 = (uStack_30 | (int)uStack_30 >> 0x1f) + 1 + param_5, iStack_2c = param_4,
       param_5 <= param_4)) {
      iStack_2c = param_5;
    }
LAB_0ca4d8fe:
    puVar4 = (undefined4 *)(iStack_58 + iStack_2c * 8);
    uVar14 = FUN_0ca9d0a0((int)uVar14,uVar5,*puVar4,puVar4[1]);
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar2 = FUN_0ca9d904((undefined4)uStack_48,uStack_48._4_4_,(int)uVar14,uVar5);
    if (iVar2 != 0) {
      uVar15 = FUN_0ca9d338(param_6);
      uVar14 = norflash_calib_magic_word_valid_4
                         ((int)uVar14,uVar5,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uStack_30 = uStack_30 + iStack_64;
    }
    uVar14 = FUN_0ca9de84((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if (iStack_2c < 1) goto LAB_0ca4d66a;
  }
  puVar12 = param_3 + 1;
  puVar11 = (uint *)((int)puVar12 + iStack_2c);
  do {
    uVar1 = (ulonglong)uVar14 >> 0x20;
    uVar5 = (undefined4)uVar14;
    uVar14 = uVar16;
    iVar2 = FUN_0ca9dd58(uVar5,(int)uVar1);
    puVar12 = (uint *)((int)puVar12 + 1);
    *(undefined1 *)puVar12 = *(undefined1 *)(iVar2 + 0x2ce27ad8);
    uVar16 = FUN_0ca9dd58((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),param_6,param_6 >> 0x1f);
  } while (puVar12 != puVar11);
LAB_0ca4d66a:
  *(undefined1 *)((int)param_3 + iStack_2c + 5) = 0;
  *(undefined1 *)(param_3 + 1) = uVar7;
  *param_3 = uStack_30;
  return iStack_2c;
}


