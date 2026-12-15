// FUN_0ca4d5f8 @ 0xca4d5f8  (thumb)

uint * FUN_0ca4d5f8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ulonglong uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  uint *puVar15;
  char in_NG;
  bool bVar16;
  undefined4 extraout_s0;
  uint extraout_s1;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint uStack_38;
  uint *puStack_34;
  
  if (param_1 != 0) {
    if (param_1 == 0) {
      FUN_0ca3dfe4(0x2ccfd4e0,0x31,0);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x58);
      if (*(int *)(param_1 + 0x5c) < (int)(uint)(iVar3 == 0)) {
        return (uint *)0x0;
      }
      if (iVar3 == 0x41 && *(int *)(param_1 + 0x5c) == 0) {
        *(undefined4 *)(param_1 + 0x58) = 0x40;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        iVar3 = FUN_0ca4edd4(param_1 + 0x18,10,0x40);
        if (iVar3 == 0) {
          iVar3 = 0x40;
        }
        else {
          iVar3 = (iVar3 - (param_1 + 0x18)) + 1;
        }
      }
      iVar14 = param_1 + 0x18;
      iVar10 = 0;
      do {
        puVar2 = (uint *)FUN_0c9fba80(iVar14 + iVar10,iVar3 - iVar10);
        if ((int)puVar2 < 0) {
          if (puVar2 != (uint *)0xfffffffc) {
            return puVar2;
          }
        }
        else {
          puVar4 = *(uint **)(param_1 + 0x58);
          *(int *)(param_1 + 0x58) = (int)puVar4 - (int)puVar2;
          *(uint *)(param_1 + 0x5c) =
               (*(int *)(param_1 + 0x5c) - ((int)puVar2 >> 0x1f)) - (uint)(puVar4 < puVar2);
          iVar10 = iVar10 + (int)puVar2;
        }
      } while (iVar10 != iVar3);
      if (-1 < (int)puVar2) {
        if (*(int *)(param_1 + 0x5c) < (int)(uint)(*(int *)(param_1 + 0x58) == 0)) {
          return puVar2;
        }
        func_0x0cbbb490(iVar14,iVar14 + iVar3);
        return puVar2;
      }
    }
    return (uint *)0xfffffffc;
  }
  lVar17 = FUN_0ca3dfe4(0x2ccfd4e0,0x152);
  puStack_34 = (uint *)((ulonglong)lVar17 >> 0x20);
  puVar2 = (uint *)lVar17;
  if (in_NG != '\0') {
    puVar2[0x18] = (uint)puStack_34;
    puVar2[5] = 0xca4d3d9;
    return puVar2;
  }
  bVar16 = (extraout_s1 & 0x80000000) == 0;
  if (bVar16) {
    uVar8 = 2;
    uVar13 = 8;
    uVar12 = 4;
    uVar5 = extraout_s1;
  }
  else {
    uVar5 = extraout_s1 + 0x80000000;
    uVar8 = 3;
    uVar13 = 9;
    uVar12 = 5;
  }
  uVar9 = !bVar16;
  iVar3 = FUN_0ca9d8dc(extraout_s0,uVar5,0,0);
  if (iVar3 != 0) {
    uVar9 = uVar8;
    if (lVar17 < 0x100000000) {
      uStack_38 = 0;
    }
    else {
      func_0x0cbbb510((int)puVar2 + 5,0x30);
      uStack_38 = 0;
    }
    goto LAB_0ca4d66a;
  }
  iVar3 = FUN_0ca9d940(extraout_s0,uVar5,extraout_s0,uVar5);
  if (iVar3 != 0) {
    uStack_38 = 0;
    uVar9 = uVar13;
    goto LAB_0ca4d66a;
  }
  iVar3 = FUN_0ca9d940(extraout_s0,uVar5,0xffffffff,0x7fefffff);
  if ((iVar3 == 0) && (iVar3 = FUN_0ca9d904(extraout_s0,uVar5,0xffffffff,0x7fefffff), iVar3 == 0)) {
    uStack_38 = 0;
    uVar9 = uVar12;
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
    uVar11 = 0x38d7e;
    puStack_64 = (undefined4 *)0x2ce27cb8;
  }
  else {
    iStack_5c = 9;
    uStack_58 = 0x42f0000000000000;
    iStack_6c = 4;
    uVar7 = 0;
    uVar11 = 0x10000;
    uStack_50 = 0x4330000000000000;
    uStack_38 = 0x30;
    iStack_60 = 0x2ce27ae8;
    puStack_68 = (undefined4 *)0x2ce27b50;
    puStack_64 = (undefined4 *)0x2ce27ba0;
  }
  uVar20 = CONCAT44(uVar11,uVar7);
  iVar3 = FUN_0ca9d8f0(extraout_s0,uVar5,(undefined4)uStack_58,uStack_58._4_4_);
  if (iVar3 == 0) {
    puVar6 = puStack_68 + iStack_5c * 2;
    uVar18 = FUN_0ca9d40c(extraout_s0,uVar5,*puVar6,puVar6[1]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    uVar19 = CONCAT44(uVar5,extraout_s0);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << iStack_5c);
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-2],puVar6[-1]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 1U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-4],puVar6[-3]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 2U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-6],puVar6[-5]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 3U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-8],puVar6[-7]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 4U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-10],puVar6[-9]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 5U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-0xc],puVar6[-0xb]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 6U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-0xe],puVar6[-0xd]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 7U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-0x10],puVar6[-0xf]);
    iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 + (1 << (iStack_5c - 8U & 0xff));
      uVar19 = uVar18;
    }
    if (iStack_5c != 8) {
      uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),*puStack_68,puStack_68[1]);
      iVar3 = FUN_0ca9d904((undefined4)uStack_58,uStack_58._4_4_,(int)uVar18,
                           (int)((ulonglong)uVar18 >> 0x20));
      if (iVar3 != 0) {
        uStack_38 = uStack_38 + 1;
        uVar19 = uVar18;
      }
    }
  }
  else {
    puVar6 = puStack_64 + iStack_5c * 2;
    uVar18 = FUN_0ca9d40c(extraout_s0,uVar5,*puVar6,puVar6[1]);
    iVar3 = FUN_0ca9d8f0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uStack_50,
                         uStack_50._4_4_);
    uVar19 = CONCAT44(uVar5,extraout_s0);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << iStack_5c);
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-2],puVar6[-1]);
    iVar3 = FUN_0ca9d8f0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uStack_50,
                         uStack_50._4_4_);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 1U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-4],puVar6[-3]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 2U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-6],puVar6[-5]);
    iVar3 = FUN_0ca9d8f0((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uStack_50,
                         uStack_50._4_4_);
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 3U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-8],puVar6[-7]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 4U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-10],puVar6[-9]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 5U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-0xc],puVar6[-0xb]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 6U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-0xe],puVar6[-0xd]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 7U & 0xff));
      uVar19 = uVar18;
    }
    uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),puVar6[-0x10],puVar6[-0xf]);
    iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
    if (iVar3 != 0) {
      uStack_38 = uStack_38 - (1 << (iStack_5c - 8U & 0xff));
      uVar19 = uVar18;
    }
    if (iStack_5c != 8) {
      uVar18 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),*puStack_64,puStack_64[1]);
      iVar3 = FUN_0ca9d92c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar18,
                           (int)((ulonglong)uVar18 >> 0x20));
      if (iVar3 != 0) {
        uStack_38 = uStack_38 - 1;
        uVar19 = uVar18;
      }
    }
  }
  uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (param_1 == 0) {
    if (puStack_34 != (uint *)0x0) goto LAB_0ca4d8fe;
    puStack_34 = (uint *)((uStack_38 & ~((int)uStack_38 >> 0x1f)) + 1);
    puVar6 = (undefined4 *)(iStack_60 + (int)puStack_34 * 8);
    uVar19 = FUN_0ca9d0a0((int)uVar19,uVar7,*puVar6,puVar6[1]);
    uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar7 = (undefined4)uVar19;
    iVar3 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,uVar7,uVar11);
    if (iVar3 == 0) {
      uVar19 = FUN_0ca9de84(uVar7,uVar11);
    }
    else {
      uStack_38 = uStack_38 + iStack_6c;
      uVar19 = FUN_0ca9d338(param_4);
      norflash_calib_magic_word_valid_4(uVar7,uVar11,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      uVar19 = FUN_0ca9de84();
    }
  }
  else {
    if ((param_4 == 10) &&
       (puVar4 = (uint *)((uStack_38 | (int)uStack_38 >> 0x1f) + 1 + param_1),
       (int)puVar4 <= (int)puStack_34)) {
      puStack_34 = puVar4;
    }
LAB_0ca4d8fe:
    puVar6 = (undefined4 *)(iStack_60 + (int)puStack_34 * 8);
    uVar19 = FUN_0ca9d0a0((int)uVar19,uVar7,*puVar6,puVar6[1]);
    uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iVar3 = FUN_0ca9d904((undefined4)uStack_50,uStack_50._4_4_,(int)uVar19,uVar7);
    if (iVar3 != 0) {
      uVar18 = FUN_0ca9d338(param_4);
      uVar19 = norflash_calib_magic_word_valid_4
                         ((int)uVar19,uVar7,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      uStack_38 = uStack_38 + iStack_6c;
    }
    uVar19 = FUN_0ca9de84((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    if ((int)puStack_34 < 1) goto LAB_0ca4d66a;
  }
  puVar4 = puVar2 + 1;
  puVar15 = (uint *)((int)puVar4 + (int)puStack_34);
  do {
    uVar1 = (ulonglong)uVar19 >> 0x20;
    uVar7 = (undefined4)uVar19;
    uVar19 = uVar20;
    iVar3 = FUN_0ca9dd58(uVar7,(int)uVar1);
    puVar4 = (uint *)((int)puVar4 + 1);
    *(undefined1 *)puVar4 = *(undefined1 *)(iVar3 + 0x2ce27ad8);
    uVar20 = FUN_0ca9dd58((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),param_4,param_4 >> 0x1f);
  } while (puVar4 != puVar15);
LAB_0ca4d66a:
  *(undefined1 *)((int)puVar2 + (int)puStack_34 + 5) = 0;
  *(undefined1 *)(puVar2 + 1) = uVar9;
  *puVar2 = uStack_38;
  return puStack_34;
}


