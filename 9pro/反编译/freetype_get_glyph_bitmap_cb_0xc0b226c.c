// freetype_get_glyph_bitmap_cb @ 0xc0b226c  (thumb)

int freetype_get_glyph_bitmap_cb
              (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [40];
  
  iVar3 = func_0x0c459b78(param_1,param_4,0);
  if (iVar3 == 0) {
    func_0x0c4349c0(auStack_68,0,0x40);
    iVar3 = FUN_0c0a7bb0(param_1,0x40,auStack_68);
    if (iVar3 == 0) {
      uVar4 = func_0x0c083a68(auStack_68);
      *(uint *)(param_1 + 0x84) = uVar4 & 0xfffffff;
      uVar4 = func_0x0c083a68(auStack_64);
      *(uint *)(param_1 + 0x88) = uVar4 & 0xffffffc;
      uVar4 = func_0x0c083a68(auStack_60);
      *(uint *)(param_1 + 0x8c) = uVar4 & 0xffffffc;
      uVar4 = func_0x0c083a68(auStack_5c);
      *(uint *)(param_1 + 0x90) = uVar4 & 0xffffffc;
      uVar5 = func_0x0c083a68(auStack_58);
      *(undefined4 *)(param_1 + 0x94) = uVar5;
      uVar5 = func_0x0c083a68(auStack_54);
      *(undefined4 *)(param_1 + 0x98) = uVar5;
      uVar5 = func_0x0c083a68(auStack_50);
      *(undefined4 *)(param_1 + 0x9c) = uVar5;
      uVar5 = func_0x0c083a68(auStack_4c);
      *(undefined4 *)(param_1 + 0xa0) = uVar5;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      FUN_0c0a64b0(param_1 + 0xb8,0x10);
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 1;
      *(undefined1 *)(param_1 + 0xe4) = param_2;
    }
  }
  FUN_0c0a64b0(auStack_68,0x40);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (*(int *)(param_1 + 0xe0) != 1) {
    return -0x54;
  }
  uVar4 = *(uint *)(param_1 + 0xd0);
  iVar12 = param_1 + 0x84;
  *(uint *)(param_1 + 0xd0) = uVar4 + param_6;
  *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + (uint)CARRY4(uVar4,param_6);
  iVar3 = AlgoHxSpO2(iVar12,param_5,param_6);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0c0ade48(param_1,param_3,param_7,param_8);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0xe0);
  if (iVar3 == 0) {
    return -0x54;
  }
  if (iVar3 == 1) {
    iVar3 = lv_draw_img(param_1);
  }
  else {
    if ((iVar3 != 2) || (uVar4 = *(uint *)(param_1 + 0xd8) & 0xf, uVar4 == 0)) goto LAB_0c0b23c2;
    func_0x0c4349c0(auStack_68,0,0xf);
    iVar3 = AlgoHxSpO2(iVar12,auStack_68,0x10 - uVar4);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0c0b23c2:
  *(undefined4 *)(param_1 + 0xe0) = 3;
  uStack_70 = *(undefined4 *)(param_1 + 0xd0);
  uStack_6c = *(undefined4 *)(param_1 + 0xd4);
  func_0x0c4349f0(auStack_68,&uStack_70);
  uStack_70 = *(undefined4 *)(param_1 + 0xd8);
  uStack_6c = *(undefined4 *)(param_1 + 0xdc);
  func_0x0c4349f0(auStack_60,&uStack_70);
  iVar3 = AlgoHxSpO2(iVar12,auStack_68);
  if (iVar3 == 0) {
    iVar6 = *(int *)(param_1 + 200);
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + iVar6 + 0xb8) = 1;
      *(int *)(param_1 + 200) = iVar6 + 1;
      func_0x0c4349c0(iVar6 + 0x35 + iVar12,0,0x10 - (iVar6 + 1));
      AlgoGoodixSpO2(iVar12,1,param_1 + 0xb8,0);
    }
    uVar9 = *(uint *)(param_1 + 0xa4);
    uVar14 = *(uint *)(param_1 + 0xa8);
    uVar15 = *(uint *)(param_1 + 0xac);
    uVar4 = (uint)CARRY4(uVar14,(uint)(0xfffffffa < uVar9));
    uVar7 = *(uint *)(param_1 + 0xb0);
    uVar1 = (uint)CARRY4(uVar15,uVar4);
    uVar8 = *(int *)(param_1 + 0xb4) + (uint)CARRY4(uVar7,uVar1) >> 2;
    uVar2 = -uVar8;
    uVar11 = *(uint *)(param_1 + 0xb0);
    uVar8 = uVar8 - 1;
    uVar10 = uVar9 & uVar8 | uVar9 + 5 & uVar2;
    uVar14 = uVar2 & uVar14 + (0xfffffffa < uVar9) | uVar14 & uVar8;
    uVar13 = uVar14 + *(uint *)(param_1 + 0x98);
    uVar9 = (uint)CARRY4(uVar10,*(uint *)(param_1 + 0x94));
    uVar16 = (uint)CARRY4(uVar14,*(uint *)(param_1 + 0x98)) + (uint)CARRY4(uVar13,uVar9);
    uVar14 = *(uint *)(param_1 + 0x9c);
    iVar12 = *(int *)(param_1 + 0xa0);
    uVar4 = uVar2 & uVar15 + uVar4 | uVar15 & uVar8;
    uVar15 = uVar4 + uVar14;
    _lv_indev_read_core(param_9,uVar10 + *(uint *)(param_1 + 0x94));
    _lv_indev_read_core(param_9 + 4,uVar13 + uVar9);
    _lv_indev_read_core(param_9 + 8,uVar15 + uVar16);
    _lv_indev_read_core(param_9 + 0xc,
                        iVar12 + (uVar2 & uVar7 + uVar1 | uVar8 & uVar11) +
                        (uint)CARRY4(uVar4,uVar14) + (uint)CARRY4(uVar15,uVar16));
  }
  return iVar3;
}


