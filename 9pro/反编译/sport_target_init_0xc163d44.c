// sport_target_init @ 0xc163d44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c1e49a2) overlaps instruction at (ram,0x0c1e49a0)
    */
/* WARNING: Removing unreachable block (ram,0x0c1e48dc) */
/* WARNING: Type propagation algorithm not settling */

undefined4 * sport_target_init(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined4 uVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  undefined4 *unaff_r8;
  int *piVar22;
  int unaff_r9;
  undefined8 unaff_d8;
  short unaff_s18;
  undefined8 uVar23;
  uint auStack_bc [3];
  int aiStack_b0 [4];
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined1 uStack_85;
  short sStack_84;
  short sStack_82;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_54;
  
  uVar16 = *param_1;
  piVar21 = aiStack_b0;
  puVar12 = param_1;
  uVar13 = param_2;
  if ((param_1[4] == -0x7d) && (uVar13 = param_1[10], uVar13 == 0)) {
    uVar23 = on_create();
    uVar13 = (uint)((ulonglong)uVar23 >> 0x20);
    puVar12 = (undefined4 *)uVar23;
    if (puVar12 != (undefined4 *)0x3a) goto LAB_0c163e44;
    iStack_9c = FUN_0c14ae6c(uVar16,param_1[8]);
    for (piVar22 = *(int **)(param_1[0x10] + 0x130); piVar22 != (int *)0x0;
        piVar22 = (int *)*piVar22) {
      if (piVar22[1] == iStack_9c) {
        uVar14 = 0x2c662abc;
        goto LAB_0c163e2a;
      }
    }
    iVar8 = on_create(param_1);
    if (iVar8 != 0) goto LAB_0c163e30;
    uVar23 = on_create(param_1,0x3a);
    uVar13 = (uint)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 != 0) goto LAB_0c163e30;
    unaff_r8 = (undefined4 *)0x0;
    puVar12 = (undefined4 *)0x0;
    if (2 < param_1[4] + 0x47) {
      uVar9 = setting_page_item_state(param_1);
      iVar8 = param_1[0x10];
      uStack_80 = *(undefined4 *)(iVar8 + 0x130);
      *(undefined4 **)(iVar8 + 0x130) = &uStack_80;
      uStack_7c = iStack_9c;
      uStack_74 = 0xffffffff;
      uStack_6c = 0xffffffff;
      uStack_68 = *(undefined4 *)(iVar8 + 0xbc);
      uVar13 = 0;
      if ((-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f)) &&
         (uVar13 = param_2 & 2, uVar13 != 0)) {
        uVar13 = 3;
      }
      uStack_78 = uVar9;
      uStack_70 = piVar22;
      uStack_64 = piVar22;
      iVar8 = sport_target_init(param_1,uVar13);
      if (iVar8 != 0) goto LAB_0c163e30;
      main_list_item_click_cb(param_1,uVar9);
      *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
      goto LAB_0c163e06;
    }
  }
  else {
LAB_0c163e44:
    iStack_9c = 0;
  }
  iVar8 = iRam200bf388;
  puVar19 = (undefined4 *)param_1[4];
  if ((int)(puVar19 + 0xb) < 0 == SCARRY4((int)puVar19,0x2c)) {
    if (puVar19 == (undefined4 *)0x3b) {
      iVar8 = on_create(param_1);
    }
    else {
      if (puVar19 != (undefined4 *)0x7b) goto LAB_0c163e5c;
      iVar8 = func_0x0c164fd8(param_1);
    }
LAB_0c163f40:
    if (iVar8 == 0) {
LAB_0c163e06:
      FUN_0c14ae90(uVar16,iStack_9c);
      return (undefined4 *)0x0;
    }
LAB_0c163e30:
    FUN_0c14ae90(uVar16,iStack_9c);
    return (undefined4 *)0xffffffff;
  }
  if ((int)((int)puVar19 + 0x52U) < 0 != SCARRY4((int)puVar19,0x52)) {
    if (puVar19 != (undefined4 *)0xffffff83) goto LAB_0c163e5c;
    if (param_1[10] != 0) {
      FUN_0c1575f4(param_1);
      goto LAB_0c163e30;
    }
    iVar8 = goto_sport_page(param_1,param_2);
    if (iVar8 == 0) {
      iVar8 = create_row_to_list(param_1,0x87);
      if ((iVar8 != 0) && (iVar8 = on_create(param_1,1), iVar8 == -0x3b)) {
        if ((int)(param_2 << 0x1d) < 0) {
          auStack_bc[0] = param_1[5];
          iVar8 = func_0x0c442ba0(param_1,1,0,0,param_1[6]);
          goto LAB_0c163f40;
        }
        uVar14 = 0x2c662cf1;
LAB_0c163e2a:
        common_ecb(param_1,uVar14);
        goto LAB_0c163e30;
      }
      goto LAB_0c163e5c;
    }
    if (iVar8 != 1) goto LAB_0c163e30;
    if (-1 < (int)(param_2 << 0x1d)) {
      uVar14 = 0x2c662b12;
      goto LAB_0c163e2a;
    }
    iVar8 = on_create(param_1);
    if ((iVar8 != 0) || (iVar8 = preload_font_cb(param_1,1,0xffffffd3,0), iVar8 != 0))
    goto LAB_0c163e30;
LAB_0c163f80:
    iVar8 = settings_item_get_by_index(param_1);
    goto LAB_0c163f40;
  }
  pcVar17 = (char *)((int)puVar19 + 0x52);
  puVar15 = &UNK_0c163e98;
  switch(pcVar17) {
  case (char *)0x1:
  case (char *)0x4:
  case (char *)0x5:
  case (char *)0x6:
  case (char *)0x7:
  case (char *)0x8:
  case (char *)0x9:
  case (char *)0xa:
  case (char *)0x11:
  case (char *)0x12:
  case (char *)0x15:
  case (char *)0x16:
  case (char *)0x1a:
  case (char *)0x1b:
  case (char *)0x21:
  case (char *)0x22:
  case (char *)0x23:
  case (char *)0x24:
    puVar12 = (undefined4 *)func_0x0c1d78e8((int)puVar12 + 1);
    param_1[9] = puVar12;
    if (puVar12 != (undefined4 *)0x0) {
      func_0x0c0669b4(puVar12,puVar19);
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xf7;
      puVar12 = (undefined4 *)func_0x0c1e390c(param_1);
    }
    return puVar12;
  case (char *)0x2:
    func_0x0c1e381c(param_1,puVar19);
    puVar12 = (undefined4 *)func_0x0c1df100(param_1);
    return puVar12;
  case (char *)0x3:
    uVar16 = func_0x0c1ba7f6(param_1);
    iVar8 = func_0x0c1d28f4(uVar16,aiStack_b0 + 2,0x2022,puVar19);
    puVar19 = (undefined4 *)0x2c62af8b;
    if (iVar8 != 0) {
      puVar19 = (undefined4 *)0x2c68461c;
    }
  case (char *)0x0:
    iVar10 = func_0x0c434888(puVar19);
    iVar20 = func_0x0c1d9b80(iVar10 * (int)unaff_r8 + 1);
    puVar12 = (undefined4 *)0x0;
    iVar8 = iVar20;
    do {
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      aiStack_b0[1] = iVar8;
      func_0x0c1ba740(iVar8,puVar19,iVar10);
      iVar8 = aiStack_b0[1] + iVar10;
    } while (unaff_r8 != puVar12);
    *(undefined1 *)(iVar20 + iVar10 * (int)unaff_r8) = 0;
    func_0x0c1e3e08(param_1[9],iVar20);
    func_0x0c1d99dc(iVar20);
    puVar12 = (undefined4 *)func_0x0c1e3636(param_1);
    return puVar12;
  case (char *)0xb:
    puVar19 = puVar12;
    if ((int)pcVar17 * 0x20000000 < 0) {
      puVar19 = (undefined4 *)func_0x0c1e3f90();
    }
    if ((puVar12[0xd] != 0) || (puVar12[0xe] != 0)) {
      auStack_bc[0] = 0;
      while (*(char *)(uVar13 + auStack_bc[0]) != '\0') {
        func_0x0c1d71dc(uVar13,auStack_bc);
        uVar16 = func_0x0c1d715c();
        puVar19 = (undefined4 *)func_0x0c1e4204(puVar12,uVar16);
      }
      return puVar19;
    }
    puVar19 = (undefined4 *)func_0x0c1e41bc(puVar12,uVar13);
    if (puVar19 != (undefined4 *)0x1) {
      return puVar19;
    }
    if ((puVar12[10] != 0) && (**(char **)(puVar12[9] + 0x24) == '\0')) {
      func_0x0c1bb38a(puVar12);
    }
    func_0x0c1e3e82(puVar12[9],puVar12[0x11],uVar13);
    func_0x0c1deb78(puVar12);
    if ((int)((uint)*(byte *)(puVar12 + 0x18) << 0x1d) < 0) {
      iVar8 = func_0x0c434888(puVar12[0xb]);
      iVar10 = func_0x0c434888(uVar13);
      iVar8 = func_0x0c1d998c(puVar12[0xb],iVar10 + iVar8 + 1);
      puVar12[0xb] = iVar8;
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      func_0x0c1dbf18(iVar8,puVar12[0x11],uVar13);
      func_0x0c1e40ac(puVar12);
    }
    iVar10 = puVar12[0x11];
    iVar8 = func_0x0c1d7342(uVar13);
    uVar13 = iVar8 + iVar10;
    param_1 = puVar12;
  case (char *)0xd:
    func_0x0c1e381c(puVar12,uVar13);
    puVar12 = (undefined4 *)func_0x0c1c0ad4(param_1,0x1d,0);
    return puVar12;
  case (char *)0xc:
    func_0x0c0669b4(puVar12,aiStack_b0[1]);
    func_0x0c1e3f90(param_1);
    func_0x0c1deb78(param_1);
    puVar12 = (undefined4 *)func_0x0c1e3636(param_1);
    return puVar12;
  case (char *)0xe:
  case (char *)0xf:
    if (pcVar17 == (char *)0x25) {
      puVar12 = (undefined4 *)func_0x0c1df100(param_1);
      return puVar12;
    }
    if (pcVar17 == (char *)0x16) {
      puVar12 = (undefined4 *)func_0x0c1c12d0(puVar19);
      if (**(char **)(param_1[9] + 0x24) != '\0') {
        return puVar12;
      }
      if ((char *)param_1[10] == (char *)0x0) {
        return puVar12;
      }
      if (*(char *)param_1[10] == '\0') {
        return puVar12;
      }
      func_0x0c1c3e1c(&stack0xffffffc8);
      func_0x0c1baae4(param_1,0x80000,&stack0xffffffc8);
      sVar7 = func_0x0c1ba2b8(param_1,0);
      sVar5 = func_0x0c1ba18c(param_1,0);
      sVar6 = func_0x0c1ba6ac(param_1,0);
      func_0x0c1ba580(&uStack_64,param_1 + 5);
      func_0x0c1d7a1e(&uStack_64,(int)(short)(sVar7 + sVar6),(int)(short)(sVar5 + sVar6));
      puVar19 = (undefined4 *)param_1[10];
      iVar10 = 0x4c;
      iVar8 = 0x78;
code_r0x0c1e4f2a:
      puVar12 = (undefined4 *)
                func_0x0c1c5d14(puVar12,(int)piVar21 + iVar8,(int)piVar21 + iVar10,puVar19,0);
      return puVar12;
    }
    if ((char *)0x16 < pcVar17) {
      if (pcVar17 != (char *)0x19) {
        return puVar12;
      }
      puVar12 = (undefined4 *)func_0x0c1c12d0(puVar19);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1f)) {
        return puVar12;
      }
      iVar8 = *(int *)(param_1[9] + 0x24);
      func_0x0c1c3e7c(&stack0xffffffc8);
      func_0x0c1ba83a(param_1,0x70000,&stack0xffffffc8);
      func_0x0c1ba580(&uStack_74,param_1 + 0x12);
      sVar7 = *(short *)(param_1[9] + 0x14);
      sVar5 = *(short *)(param_1[9] + 0x16);
      uStack_74._2_2_ = uStack_74._2_2_ + sVar5;
      uStack_70 = (int *)CONCAT22(sVar5 + uStack_70._2_2_,sVar7 + (short)uStack_70);
      uStack_74._0_2_ = (short)uStack_74 + sVar7;
      func_0x0c1c1a90(puVar12,&stack0xffffffc8,&uStack_74);
      sVar7 = func_0x0c1ba6ac(param_1,0x70000);
      sVar5 = func_0x0c1ba2b8(param_1,0x70000);
      sVar6 = func_0x0c1ba18c(param_1,0x70000);
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_8c = iVar8 + param_1[0x14];
      uVar16 = func_0x0c1d7122(uStack_8c);
      func_0x0c1ba740(&uStack_6c,uStack_8c,uVar16);
      uStack_74 = CONCAT22(sVar7 + sVar6 + uStack_74._2_2_,sVar5 + sVar7 + (short)uStack_74);
      iVar8 = func_0x0c1d1dec(param_1[9],0);
      func_0x0c1c3e1c(&uStack_64);
      puVar19 = (undefined4 *)func_0x0c1baae4(param_1,0x70000,&uStack_64);
      if (((byte)((ulonglong)unaff_d8 >> 0x38) < 3) && (iStack_54 == iVar8)) {
        return puVar19;
      }
      iVar10 = 0x3c;
      puVar19 = &uStack_6c;
      iVar8 = 0x4c;
      goto code_r0x0c1e4f2a;
    }
    if (pcVar17 != (char *)0xd) {
      if ((char *)0xd < pcVar17) {
        return puVar12;
      }
      if (pcVar17 != (char *)0x8) {
        return puVar12;
      }
      if (iRam200bf388 == 0) {
        return puVar12;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1e)) {
        return puVar12;
      }
      iVar10 = func_0x0c1b9ed0(iRam200bf388);
      if (iVar10 == 2) {
        return (undefined4 *)0x2;
      }
      if (iVar10 == 4) {
        return (undefined4 *)0x4;
      }
      func_0x0c1ba580(&uStack_64,param_1[9] + 0x14);
      func_0x0c1b9f2c(iVar8,&sStack_84);
      puVar12 = (undefined4 *)func_0x0c1b9f92(iVar8,&uStack_80);
      pcVar17 = (char *)(int)sStack_84;
      if ((int)pcVar17 < 0) {
        return puVar12;
      }
      puVar15 = (undefined *)(int)sStack_82;
      if ((int)puVar15 < 0) {
        return puVar12;
      }
      uVar13 = (uint)uStack_64 & 0xffff;
      goto code_r0x0c1e4932;
    }
    uVar13 = *(uint *)puVar19[4];
    if (uVar13 == 0x13) {
      iVar8 = param_1[0x11] + 1;
      goto code_r0x0c1e4b32;
    }
    if (0x14 < uVar13) goto code_r0x0c1e4b60;
    switch(uVar13) {
    case 2:
      iVar8 = 0;
      break;
    case 3:
      iVar8 = 0x7fff;
      break;
    case 8:
      goto code_r0x0c1e4c30;
    case 10:
      if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1c) < 0) {
        puVar12 = (undefined4 *)func_0x0c1c0ad4(param_1,0x20,0);
        return puVar12;
      }
    default:
code_r0x0c1e4b64:
      puVar12 = (undefined4 *)func_0x0c1e4204(param_1);
      return puVar12;
    case 0x11:
      func_0x0c1e349c(param_1[9],param_1[0x11],&stack0xffffffc8);
      func_0x0c1ba810(param_1,0);
      func_0x0c1ba7f6(param_1,0);
      puVar12 = (undefined4 *)param_1[9];
      goto code_r0x0c1e4bb8;
    case 0x12:
      func_0x0c1e349c(param_1[9],param_1[0x11],&stack0xffffffc8);
      sVar7 = func_0x0c1ba810(param_1,0);
      iVar8 = func_0x0c1ba7f6(param_1,0);
      puVar12 = (undefined4 *)param_1[9];
      if ((short)((*(short *)((int)puVar12 + 0x1a) + 1) - *(short *)((int)puVar12 + 0x16)) <=
          (short)((short)((ulonglong)unaff_d8 >> 0x30) + 1 + sVar7 + *(short *)(iVar8 + 8))) {
        return puVar12;
      }
code_r0x0c1e4bb8:
      uVar16 = func_0x0c45958e(puVar12,&stack0xffffffc8);
      uVar2 = *(undefined2 *)(param_1 + 0x10);
      puVar12 = (undefined4 *)func_0x0c1e381c(param_1,uVar16);
      *(undefined2 *)(param_1 + 0x10) = uVar2;
      return puVar12;
    case 0x14:
      puVar12 = (undefined4 *)func_0x0c1e38fc(param_1);
      return puVar12;
    }
code_r0x0c1e4b32:
    puVar12 = (undefined4 *)func_0x0c1e381c(param_1,iVar8);
    return puVar12;
  case (char *)0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x13:
    if ((int)puVar19 + 0x27U < 2) {
      func_0x0c1e3e08(puVar12,0);
      func_0x0c1e3636(param_1);
      puVar12 = (undefined4 *)func_0x0c1df100(param_1);
    }
    return puVar12;
  case (char *)0x14:
    uVar13 = (uint)puVar12 >> 0x11;
code_r0x0c1e4b60:
    if (uVar13 == 0x7f) {
      iVar8 = param_1[0x11];
      puVar12 = (undefined4 *)func_0x0c1e381c(param_1,iVar8 + 1);
      if (iVar8 == param_1[0x11]) {
        return puVar12;
      }
code_r0x0c1e4c30:
      puVar12 = (undefined4 *)func_0x0c1e4302(param_1);
      return puVar12;
    }
    goto code_r0x0c1e4b64;
  case (char *)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (char *)0x18:
code_r0x0c1e4932:
    param_2 = param_1[9];
    sVar7 = (short)pcVar17 - (short)uVar13;
    uStack_90 = *(byte *)(puVar19 + 2) & 0x7f;
    uStack_7c = CONCAT22((short)puVar15 - uStack_64._2_2_,sVar7);
    if (sVar7 < 0) {
      uStack_98 = 0;
code_r0x0c1e4e02:
      bVar3 = true;
    }
    else {
      if ((short)((*(short *)(param_2 + 0x18) + 1) - *(short *)(param_2 + 0x14)) <= sVar7) {
        uStack_98 = 0x7fff;
        goto code_r0x0c1e4e02;
      }
      uVar4 = func_0x0c45958e(param_2,&uStack_7c);
      iVar20 = param_1[9];
      uStack_98 = (uint)uVar4;
      func_0x0c1bb046(iVar20,&stack0xffffffc8);
      iStack_9c = *(int *)(iVar20 + 0x24);
      uVar4 = (unaff_s18 + 1) - (short)((ulonglong)unaff_d8 >> 0x20);
      aiStack_b0[1] = (int)uVar4;
      iStack_a0 = (int)(short)uVar4;
      iVar8 = func_0x0c1ba7f6(iVar20,0);
      iVar10 = func_0x0c1ba810(iVar20,0);
      iStack_94 = func_0x0c1ba802(iVar20,0);
      aiStack_b0[3] = (int)*(short *)(iVar8 + 8);
      aiStack_b0[2] = func_0x0c44f1bc(iVar20);
      uStack_8c = ((uint)*(byte *)(iVar20 + 0x50) << 0x1b) >> 0x1f;
      if ((int)((uint)*(byte *)(iVar20 + 0x50) << 0x1a) < 0) {
        uStack_8c = uStack_8c | 2;
      }
      iVar11 = func_0x0c1ba64c(iVar20,0);
      if ((iVar11 == 0x27d1) && (-1 < (int)((uint)*(byte *)(iVar20 + 0x23) << 0x1d))) {
        uStack_8c = uStack_8c | 4;
      }
      iVar20 = 0;
      aiStack_b0[0] = aiStack_b0[3] + iVar10;
      uVar13 = 0;
      while (iVar10 = iStack_9c + uVar13, uVar9 = uVar13, *(char *)(iStack_9c + uVar13) != '\0') {
        auStack_bc[0] = uStack_8c;
        iVar11 = func_0x0c1d880e(iVar10,iVar8,iStack_94,iStack_a0,0);
        uVar9 = iVar11 + uVar13;
        if ((int)uStack_7c._2_2_ <= iVar20 + aiStack_b0[3]) break;
        iVar20 = (int)(short)((short)iVar20 + (short)aiStack_b0[0]);
        uVar13 = iVar11 + uVar13;
      }
      if (aiStack_b0[2] == 2) {
        iVar10 = func_0x0c1d8ab0(iVar10,uVar9 - uVar13,iVar8,iStack_94,uStack_8c);
        iVar10 = (int)(short)((short)(iStack_a0 / 2) - (short)(iVar10 / 2));
      }
      else if (aiStack_b0[2] == 3) {
        sVar7 = func_0x0c1d8ab0(iVar10,uVar9 - uVar13,iVar8,iStack_94,uStack_8c);
        iVar10 = (int)(short)((short)aiStack_b0[1] - sVar7);
      }
      else {
        iVar10 = 0;
      }
      uStack_74 = 0;
      uStack_85 = 0;
      uStack_6c = 0;
      if (uVar9 == 0) {
        iVar20 = 0;
        uVar18 = uVar13;
      }
      else {
        uStack_8c = uStack_8c & 1;
        iVar20 = 0;
        uStack_78 = uVar13;
        while (uVar18 = uStack_78, uStack_78 <= uVar9 - 1) {
          func_0x0c1d8a86(iStack_9c,&uStack_74,&uStack_6c,&uStack_78);
          if ((uStack_8c == 0) ||
             (iVar11 = func_0x0c1d87d4(&uStack_85,*(undefined1 *)(iStack_9c + uStack_78)),
             iVar11 == 0)) {
            sVar7 = func_0x0c1d2984(iVar8,uStack_74,uStack_6c);
            sVar7 = sVar7 + (short)iVar10;
            iVar20 = iVar10;
            uVar18 = uVar13;
            if ((short)uStack_7c < sVar7) break;
            iVar10 = (int)(short)(sVar7 + (short)iStack_94);
            uVar13 = uStack_78;
          }
        }
      }
      uStack_78 = uVar18;
      puVar12 = (undefined4 *)func_0x0c1d2984(iVar8,uStack_74,uStack_6c);
      if ((int)(short)uStack_7c < iVar20 - iStack_94) {
        bVar1 = 0;
      }
      else {
        puVar12 = (undefined4 *)((int)puVar12 + iStack_94);
        if ((int)puVar12 + iVar20 + 1 < (int)(short)uStack_7c) {
          bVar1 = 0;
        }
        else {
          bVar1 = 1;
        }
      }
      bVar3 = (bool)(bVar1 ^ 1);
    }
    bVar1 = *(byte *)(param_1 + 0x18);
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (!bVar3) {
          if (uStack_90 != 1) {
            return puVar12;
          }
          param_1[0x16] = uStack_98;
          param_1[0x17] = 0xffff;
          *(byte *)(param_1 + 0x18) = bVar1 | 1;
          func_0x0c1bbaba(param_1,0x300);
          goto code_r0x0c1e4e32;
        }
        goto code_r0x0c1e4d14;
      }
      if (uStack_90 == 2) {
        param_1[0x17] = uStack_98;
      }
      else if ((uStack_90 == 3) || (uStack_90 == 8)) {
        func_0x0c1bba44(param_1,0x300);
        goto code_r0x0c1e4e32;
      }
    }
    else {
code_r0x0c1e4e32:
      puVar12 = (undefined4 *)((uint)*(byte *)(param_1 + 0x18) << 0x1f);
      if (-1 < (int)puVar12) {
code_r0x0c1e4d14:
        if (uStack_90 != 1) {
          return puVar12;
        }
      }
    }
    puVar12 = (undefined4 *)func_0x0c1e381c(param_1,uStack_98);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x18) << 0x1f)) {
      return puVar12;
    }
    uVar18 = param_1[0x16];
    uVar9 = param_1[0x17];
    uVar13 = *(uint *)(param_2 + 0x40);
    if (uVar9 <= uVar18 && uVar18 != uVar9) {
      if ((uVar9 == uVar13) && (uVar18 == *(uint *)(param_2 + 0x44))) goto code_r0x0c1e4d50;
      *(uint *)(param_2 + 0x40) = uVar9;
      pcVar17 = (char *)param_1[0x16];
    }
    else {
      if (uVar9 <= uVar18) {
        pcVar17 = (char *)0xffff;
        if ((uVar13 == 0xffff) && (*(int *)(param_2 + 0x44) == 0xffff)) goto code_r0x0c1e4d50;
        goto code_r0x0c1e4e86;
      }
      if ((uVar18 == uVar13) && (uVar9 == *(uint *)(param_2 + 0x44))) goto code_r0x0c1e4d50;
      *(uint *)(param_2 + 0x40) = uVar18;
      pcVar17 = (char *)param_1[0x17];
    }
    break;
  case (char *)0x19:
    piVar21 = (int *)&stack0x000000d4;
code_r0x0c1e4e86:
    *(char **)(param_2 + 0x40) = pcVar17;
    break;
  case (char *)0x1c:
code_r0x0c1e4f78:
    puVar12 = (undefined4 *)func_0x0c1d97ec(puVar12,0x2c684625,puVar15,0x2c684c87);
    goto code_r0x0c1e4f80;
  case (char *)0x1d:
  case (char *)0x25:
    sVar7 = 0;
    for (puVar19 = (undefined4 *)0x0; puVar19 != puVar12; puVar19 = (undefined4 *)((int)puVar19 + 1)
        ) {
      if (*(short *)(unaff_r9 + 0x26) == sVar7) {
        pcVar17 = (char *)((int)param_1 + (int)puVar19);
        param_1 = (undefined4 *)0x0;
        unaff_r8 = (undefined4 *)((int)unaff_r8 + -1);
        goto code_r0x0c1e4f64;
      }
      if (*(char *)((int)param_1 + (int)puVar19) == '\n') {
        sVar7 = sVar7 + 1;
      }
    }
    param_1 = (undefined4 *)0x0;
code_r0x0c1e4f80:
    *(undefined1 *)(param_2 + (int)param_1) = 0;
    return puVar12;
  case (char *)0x1e:
  case (char *)0x1f:
  case (char *)0x20:
    goto code_r0x0c1e4f9a;
  default:
LAB_0c163e5c:
    iVar8 = sport_setting_get_item(param_1);
    if (iVar8 != 0) goto LAB_0c163e30;
    if (*(int *)(param_1[0x10] + 0xa4) < 0) {
      FUN_0c1584be(param_1,0xe);
    }
    else {
      FUN_0c1584be(param_1,0x59);
      update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xa4));
    }
    goto LAB_0c163f80;
  }
  *(char **)(param_2 + 0x44) = pcVar17;
  puVar12 = (undefined4 *)func_0x0c1bb38a(param_1);
code_r0x0c1e4d50:
  if ((piVar21[8] == 3) || (piVar21[8] == 8)) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfe;
  }
  return puVar12;
  while( true ) {
    if (unaff_r8 <= param_1) {
      puVar15 = (undefined *)0xfa;
      puVar12 = (undefined4 *)0x2;
      goto code_r0x0c1e4f78;
    }
    *(char *)(param_2 + (int)param_1) = *pcVar17;
    pcVar17 = pcVar17 + 1;
code_r0x0c1e4f9a:
    param_1 = (undefined4 *)((int)param_1 + 1);
    if (puVar12 <= (undefined4 *)((int)puVar19 + (int)param_1)) break;
code_r0x0c1e4f64:
    if (*pcVar17 == '\n') break;
  }
  goto code_r0x0c1e4f80;
}


