// FUN_0ca4d5fe @ 0xca4d5fe  (thumb)

uint * FUN_0ca4d5fe(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ulonglong uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  uint *puVar13;
  char in_NG;
  bool bVar14;
  undefined4 extraout_s0;
  uint extraout_s1;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint uStack_38;
  uint *puStack_34;
  
  lVar15 = FUN_0ca3dfe4(0x2ccfd4e0,0x152);
  puStack_34 = (uint *)((ulonglong)lVar15 >> 0x20);
  puVar2 = (uint *)lVar15;
  if (in_NG != '\0') {
    puVar2[0x18] = (uint)puStack_34;
    puVar2[5] = 0xca4d3d9;
    return puVar2;
  }
  bVar14 = (extraout_s1 & 0x80000000) == 0;
  if (bVar14) {
    uVar8 = 2;
    uVar12 = 8;
    uVar11 = 4;
    uVar4 = extraout_s1;
  }
  else {
    uVar4 = extraout_s1 + 0x80000000;
    uVar8 = 3;
    uVar12 = 9;
    uVar11 = 5;
  }
  uVar9 = !bVar14;
  iVar3 = FUN_0ca9d8dc(extraout_s0,uVar4,0,0);
  if (iVar3 != 0) {
    uVar9 = uVar8;
    if (lVar15 < 0x100000000) {
      uStack_38 = 0;
    }
    else {
      func_0x0cbbb510((int)puVar2 + 5,0x30);
      uStack_38 = 0;
    }
    goto LAB_0ca4d66a;
  }
  iVar3 = FUN_0ca9d940(extraout_s0,uVar4,extraout_s0,uVar4);
  if (iVar3 != 0) {
    uStack_38 = 0;
    uVar9 = uVar12;
    goto LAB_0ca4d66a;
  }
  iVar3 = FUN_0ca9d940(extraout_s0,uVar4,0xffffffff,0x7fefffff);
  if ((iVar3 == 0) && (iVar3 = FUN_0ca9d904(extraout_s0,uVar4,0xffffffff,0x7fefffff), iVar3 == 0)) {
    uStack_38 = 0;
    uVar9 = uVar11;
    goto LAB_0ca4d66a;
  }
  if (param_4 == 10) {
    iStack_5c = 8;
    uStack_58 = 0x430c6bf526340000;
    iStack_6c = 1;
    uStack_50 = 0x4341c37937e08000;
    uStack_38 = 0xf;
    iStack_60 = 0x2ce27bf0;
    uVar7 = 0xa4c68000;
    puStack_68 = (undefined4 *)0x2ce27c70;
    uVar10 = 0x38d7e;
    puStack_64 = (undefined4 *)0x2ce27cb8;
  }
  else {
    iStack_5c = 9;
    uStack_58 = 0x42f0000000000000;
    iStack_6c = 4;
    uVar7 = 0;
    uVar10 = 0x10000;
    uStack_50 = 0x4330000000000000;
    uStack_38 = 0x30;
    iStack_60 = 0x2ce27ae8;
    puStack_68 = (undefined4 *)0x2ce27b50;
    puStack_64 = (undefined4 *)0x2ce27ba0;
  }
  uVar18 = CONCAT44(uVar10,uVar7);
  iVar3 = FUN_0ca9d8f0(extraout_s0,uVar4,(undefined4)uStack_58,uStack_58._4_4_);
  if (iVar3 == 0) {
    puVar6 = puStack_68 + iStack_5c * 2;
    uVar16 = FUN_0ca9d40c(extraout_s0,uVar4,*puVar6,puVar6[1]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    uVar17 = CONCAT44(uVar4,extraout_s0);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << iStack_5c);
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-2],puVar6[-1]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 1U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-4],puVar6[-3]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 2U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-6],puVar6[-5]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 3U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-8],puVar6[-7]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 4U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-10],puVar6[-9]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 5U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-0xc],puVar6[-0xb]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 6U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-0xe],puVar6[-0xd]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 7U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-0x10],puVar6[-0xf]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 8U & 0xff));
      uVar17 = uVar16;
    }
    if (iStack_5c != 8) {
      uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*puStack_68,puStack_68[1]);
      iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar16,
                           (int)((ulonglong)uVar16 >> 0x20));
      if (iVar3 != 0) {
        uStack_38 = uStack_38 + 1;
        uVar17 = uVar16;
      }
    }
  }
  else {
    puVar6 = puStack_64 + iStack_5c * 2;
    uVar16 = FUN_0ca9d40c(extraout_s0,uVar4,*puVar6,puVar6[1]);
    iVar3 = FUN_0ca9d8f0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(undefined4)uStack_50,
                         uStack_50._4_4_);
    uVar17 = CONCAT44(uVar4,extraout_s0);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << iStack_5c);
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-2],puVar6[-1]);
    iVar3 = FUN_0ca9d8f0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(undefined4)uStack_50,
                         uStack_50._4_4_);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 1U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-4],puVar6[-3]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 2U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-6],puVar6[-5]);
    iVar3 = FUN_0ca9d8f0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(undefined4)uStack_50,
                         uStack_50._4_4_);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 3U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-8],puVar6[-7]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 4U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-10],puVar6[-9]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 5U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-0xc],puVar6[-0xb]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 6U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-0xe],puVar6[-0xd]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 7U & 0xff));
      uVar17 = uVar16;
    }
    uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),puVar6[-0x10],puVar6[-0xf]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 8U & 0xff));
      uVar17 = uVar16;
    }
    if (iStack_5c != 8) {
      uVar16 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),*puStack_64,puStack_64[1]);
      iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar16,
                           (int)((ulonglong)uVar16 >> 0x20));
      if (iVar3 != 0) {
        uStack_38 = uStack_38 - 1;
        uVar17 = uVar16;
      }
    }
  }
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if (param_1 == 0) {
    if (puStack_34 != (uint *)0x0) goto LAB_0ca4d8fe;
    puStack_34 = (uint *)((uStack_38 & ~((int)uStack_38 >> 0x1f)) + 1);
    puVar6 = (undefined4 *)(iStack_60 + (int)puStack_34 * 8);
    uVar17 = FUN_0ca9d0a0((int)uVar17,uVar7,*puVar6,puVar6[1]);
    uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar7 = (undefined4)uVar17;
    iVar3 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,uVar7,uVar10);
    if (iVar3 == 0) {
      uVar17 = FUN_0ca9de84(uVar7,uVar10);
    }
    else {
      uStack_38 = uStack_38 + iStack_6c;
      uVar17 = FUN_0ca9d338(param_4);
      norflash_calib_magic_word_valid_4(uVar7,uVar10,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar17 = FUN_0ca9de84();
    }
  }
  else {
    if ((param_4 == 10) &&
       (puVar5 = (uint *)((uStack_38 | (int)uStack_38 >> 0x1f) + 1 + param_1),
       (int)puVar5 <= (int)puStack_34)) {
      puStack_34 = puVar5;
    }
LAB_0ca4d8fe:
    puVar6 = (undefined4 *)(iStack_60 + (int)puStack_34 * 8);
    uVar17 = FUN_0ca9d0a0((int)uVar17,uVar7,*puVar6,puVar6[1]);
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar3 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar17,uVar7);
    if (iVar3 != 0) {
      uVar16 = FUN_0ca9d338(param_4);
      uVar17 = norflash_calib_magic_word_valid_4
                         ((int)uVar17,uVar7,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uStack_38 = uStack_38 + iStack_6c;
    }
    uVar17 = FUN_0ca9de84((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    if ((int)puStack_34 < 1) goto LAB_0ca4d66a;
  }
  puVar5 = puVar2 + 1;
  puVar13 = (uint *)((int)puVar5 + (int)puStack_34);
  do {
    uVar1 = (ulonglong)uVar17 >> 0x20;
    uVar7 = (undefined4)uVar17;
    uVar17 = uVar18;
    iVar3 = FUN_0ca9dd58(uVar7,(int)uVar1);
    puVar5 = (uint *)((int)puVar5 + 1);
    *(undefined1 *)puVar5 = *(undefined1 *)(iVar3 + 0x2ce27ad8);
    uVar18 = FUN_0ca9dd58((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),param_4,param_4 >> 0x1f);
  } while (puVar5 != puVar13);
LAB_0ca4d66a:
  *(undefined1 *)((int)puVar2 + (int)puStack_34 + 5) = 0;
  *(undefined1 *)(puVar2 + 1) = uVar9;
  *puVar2 = uStack_38;
  return puStack_34;
}


