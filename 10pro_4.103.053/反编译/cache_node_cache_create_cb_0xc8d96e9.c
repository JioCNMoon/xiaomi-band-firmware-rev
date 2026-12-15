// cache_node_cache_create_cb @ 0xc8d96e9  (thumb)

/* WARNING: Possible PIC construction at 0x0c8d7344: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d7370: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d9a42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d9a6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d9864: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d9890: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d999e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cache_node_cache_create_cb(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  char *pcVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 *unaff_r4;
  uint uVar16;
  undefined1 *puVar17;
  undefined1 *unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  uint uVar18;
  uint unaff_r8;
  undefined1 uVar19;
  uint *puVar20;
  undefined1 uVar21;
  undefined4 unaff_lr;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_20 [4];
  
  puVar20 = &uStack_50;
  puVar17 = auStack_40;
  iVar8 = func_0x0c8f3240();
  if (iVar8 == 0) {
    cVar3 = *(char *)((int)_DAT_0c8d99a8 + 0x35f);
    puVar12 = _DAT_0c8d99a8;
LAB_0c8d96fc:
    if (cVar3 != '\0') goto LAB_0c8d979a;
LAB_0c8d9700:
    iStack_4c = _DAT_0c8d99ac;
  }
  else {
    iVar8 = func_0x0c8f3240();
    iVar10 = func_0x0c8fa044();
    uVar16 = _DAT_0c8d99cc;
    uStack_50 = _DAT_0c8d99cc;
    iStack_4c = iVar10;
    func_0x0ca4ef40(6,0,_DAT_0c8d99d4,_DAT_0c8d99d0);
    puVar12 = _DAT_0c8d99a8;
    if ((iVar8 == 0) && (iVar10 != 2)) {
      iStack_4c = _DAT_0c8d99ac;
      uStack_50 = uVar16;
      func_0x0ca4ef40(6,0,_DAT_0c8d99b8,_DAT_0c8d99d0);
      if (*(char *)((int)puVar12 + 0x35f) != '\0') {
        *(undefined1 *)((int)puVar12 + 0x35f) = 0;
LAB_0c8d97c2:
        puVar12[0x76] = puVar12[0x76] & 0xfffffffe;
        puVar12[0xa5] = puVar12[0xa5] & 0xfffffffe;
        uVar16 = puVar12[0xd6] & 0xfffffffe;
        goto LAB_0c8d97e2;
      }
      goto LAB_0c8d9700;
    }
    uStack_50 = uVar16;
    iStack_4c = _DAT_0c8d99d8;
    func_0x0ca4ef40(6,0,_DAT_0c8d99b8,_DAT_0c8d99d0);
    if (*(char *)((int)puVar12 + 0x35f) == '\0') {
      *(undefined1 *)((int)puVar12 + 0x35f) = 1;
      if (*(char *)(puVar12 + 0x152) == '\0') goto LAB_0c8d97c2;
      puVar12[0x76] = puVar12[0x76] | 1;
      puVar12[0xa5] = puVar12[0xa5] | 1;
      uVar16 = puVar12[0xd6] | 1;
LAB_0c8d97e2:
      puVar12[0xd6] = uVar16;
      uVar16 = 0;
      func_0x0ca46938(puVar17,0x20,_DAT_0c8d99dc);
      uStack_50 = 0;
      func_0x0c281b38(*puVar12,_DAT_0c8d99e4,puVar17,_DAT_0c8d99e0);
      func_0x0ca46938(puVar17,0x20,_DAT_0c8d99dc,puVar12[0xa5]);
      uStack_50 = 0;
      func_0x0c281b38(*puVar12,_DAT_0c8d99e8,puVar17,_DAT_0c8d99e0);
      func_0x0ca46938(puVar17,0x20,_DAT_0c8d99dc,puVar12[0xd6]);
      uStack_50 = 0;
      func_0x0c281b38(*puVar12,_DAT_0c8d99ec,puVar17,_DAT_0c8d99e0);
      func_0x0c8d7480(0);
      func_0x0c8d7aa8(0);
      bVar4 = *(byte *)((int)puVar12 + 0xd1);
      uVar18 = (uint)bVar4;
      cVar3 = *(char *)((int)puVar12 + 0xd3);
      if (*(char *)(puVar12 + 0xd7) != *(char *)(puVar12 + 0x34)) {
        uVar9 = 2;
        *(char *)(puVar12 + 0xd7) = *(char *)(puVar12 + 0x34);
        unaff_lr = 0xc8d9869;
        unaff_r7 = puVar17;
        puVar20 = &uStack_50;
        goto SUB_0c8f7474;
      }
      if (*(byte *)((int)puVar12 + 0x35e) != uVar18) {
        *(byte *)((int)puVar12 + 0x35e) = bVar4;
        func_0x0c8f7474(0x16,3,0);
      }
      if (*(char *)((int)puVar12 + 0x35d) != cVar3) {
        uVar9 = 6;
        *(char *)((int)puVar12 + 0x35d) = cVar3;
        unaff_lr = 0xc8d9895;
        unaff_r7 = puVar17;
        puVar20 = &uStack_50;
        goto SUB_0c8f7474;
      }
      if (-1 < (int)puVar12[299]) {
        cVar3 = *(char *)((int)puVar12 + 0x35e);
        auStack_40[0] = 0;
        uStack_44 = _DAT_0c8d9b84;
        uStack_48 = _DAT_0c8d99ac;
        if (*(char *)(puVar12 + 0xd7) == '\0') {
          iStack_4c = _DAT_0c8d9b88;
          if (*(char *)((int)puVar12 + 0x35d) == '\0') {
            if (cVar3 == '\0') {
              uStack_48 = _DAT_0c8d9b88;
            }
            else {
              auStack_40[0] = 4;
              uStack_48 = _DAT_0c8d9b84;
            }
            goto LAB_0c8d9966;
          }
          if (cVar3 == '\0') {
            auStack_40[0] = 1;
            uStack_44 = _DAT_0c8d99d8;
            iStack_4c = _DAT_0c8d99ac;
          }
          else {
            auStack_40[0] = 5;
            uStack_48 = _DAT_0c8d9b84;
          }
        }
        else {
          iStack_4c = _DAT_0c8d9b84;
          if (*(char *)((int)puVar12 + 0x35d) == '\0') {
            if (cVar3 == '\0') {
              auStack_40[0] = 2;
              iStack_4c = _DAT_0c8d99d8;
            }
            else {
              auStack_40[0] = 6;
              uStack_48 = _DAT_0c8d9b84;
            }
LAB_0c8d9966:
            uStack_44 = _DAT_0c8d99ac;
          }
          else if (cVar3 == '\0') {
            auStack_40[0] = 3;
            uStack_48 = _DAT_0c8d9b88;
          }
          else {
            auStack_40[0] = 7;
            uStack_48 = _DAT_0c8d9b84;
          }
        }
        uStack_50 = _DAT_0c8d99f8;
        func_0x0ca4ef40(6,0,_DAT_0c8d99fc,_DAT_0c8d99b4);
        func_0x0ca27b7c(puVar12[299],0x906,puVar17);
      }
      if (*(byte *)((int)puVar12 + 0x35e) != uVar18) {
        uVar9 = 3;
        *(byte *)((int)puVar12 + 0x35e) = bVar4;
        unaff_lr = 0xc8d99a3;
        unaff_r7 = puVar17;
        goto SUB_0c8f7474;
      }
      cVar3 = *(char *)((int)puVar12 + 0x35f);
      goto LAB_0c8d96fc;
    }
LAB_0c8d979a:
    iStack_4c = _DAT_0c8d99d8;
  }
  uVar16 = _DAT_0c8d99b0;
  uStack_50 = _DAT_0c8d99b0;
  func_0x0ca4ef40(6,0,_DAT_0c8d99b8,_DAT_0c8d99b4);
  func_0x0c8f7330(8,_DAT_0c8d99bc,0);
  func_0x0c8ee498(_DAT_0c8d99c4,_DAT_0c8d99c0,0);
  func_0x0c8f7330(0xf,_DAT_0c8d99c8,0);
  uVar9 = func_0x0c8d961c(puVar12[0x270]);
  puVar12[0x270] = 0;
  if (*(char *)(puVar12 + 0x34) != '\0') {
    return uVar9;
  }
  bVar4 = *(byte *)((int)puVar12 + 0xd1);
  if (bVar4 != 0) {
    return uVar9;
  }
  uStack_50 = uVar16;
  uVar11 = func_0x0ca4ef40(4,0,_DAT_0c8d99f0,_DAT_0c8d99b4);
  uVar9 = _DAT_0c8d9b78;
  puVar20 = (uint *)register0x00000054;
  if (puVar12[0xd6] == 0) {
    if (*(char *)(puVar12 + 0x34) != '\0') {
      return uVar11;
    }
  }
  else {
    puVar12[0xd6] = 0;
    func_0x0ca46938(puVar17,0x20,uVar9,0);
    uStack_50 = (uint)bVar4;
    uVar9 = func_0x0c281b38(*puVar12,_DAT_0c8d9b80,puVar17,_DAT_0c8d9b7c);
    if (*(char *)(puVar12 + 0x34) != '\0') {
      bVar4 = *(byte *)((int)puVar12 + 0xd1);
      uVar16 = (uint)bVar4;
      bVar2 = *(byte *)((int)puVar12 + 0xd3);
      uVar18 = (uint)bVar2;
      if (*(char *)(puVar12 + 0xd7) == '\0') {
        uVar9 = 2;
        *(undefined1 *)(puVar12 + 0xd7) = 1;
        unaff_lr = 0xc8d9a47;
        unaff_r7 = puVar17;
        puVar20 = &uStack_50;
        goto SUB_0c8f7474;
      }
      if (*(byte *)((int)puVar12 + 0x35e) != uVar16) {
        *(byte *)((int)puVar12 + 0x35e) = bVar4;
        uVar9 = func_0x0c8f7474(0x16,3,0);
      }
      if (*(byte *)((int)puVar12 + 0x35d) != uVar18) {
        uVar9 = 6;
        *(byte *)((int)puVar12 + 0x35d) = bVar2;
        unaff_lr = 0xc8d9a73;
        unaff_r7 = puVar17;
        puVar20 = &uStack_50;
        goto SUB_0c8f7474;
      }
      if (-1 < (int)puVar12[299]) {
        cVar3 = *(char *)(puVar12 + 0xd7);
        auStack_40[0] = 0;
        if (cVar3 == '\0') {
          uVar19 = 5;
          uVar7 = 1;
          uVar21 = 4;
        }
        else {
          uVar19 = 7;
          uVar7 = 3;
          uVar21 = 6;
          auStack_40[0] = 2;
        }
        iStack_4c = _DAT_0c8d9b84;
        uStack_48 = _DAT_0c8d9b84;
        if (*(char *)((int)puVar12 + 0x35d) == '\0') {
          if (*(char *)((int)puVar12 + 0x35e) == '\0') {
            iStack_4c = _DAT_0c8d9b88;
            if (cVar3 == '\0') goto LAB_0c8d9b64;
            iStack_4c = _DAT_0c8d9b84;
            uStack_48 = _DAT_0c8d9b88;
          }
          else {
            auStack_40[0] = uVar21;
            if (cVar3 == '\0') {
              iStack_4c = _DAT_0c8d9b88;
            }
            else {
LAB_0c8d9b64:
              uStack_48 = iStack_4c;
            }
          }
          uStack_44 = _DAT_0c8d9b88;
        }
        else {
          uStack_44 = _DAT_0c8d9b84;
          if (*(char *)((int)puVar12 + 0x35e) == '\0') {
            auStack_40[0] = uVar7;
            if (cVar3 == '\0') {
              iStack_4c = _DAT_0c8d9b88;
              uStack_48 = _DAT_0c8d9b88;
            }
            else {
              uStack_48 = _DAT_0c8d9b88;
            }
          }
          else {
            auStack_40[0] = uVar19;
            if (cVar3 == '\0') {
              iStack_4c = _DAT_0c8d9b88;
            }
          }
        }
        uStack_50 = _DAT_0c8d9b8c;
        func_0x0ca4ef40(6,0,_DAT_0c8d9b90,_DAT_0c8d9b94);
        uVar9 = func_0x0ca27b7c(puVar12[299],0x906,puVar17);
      }
      if (*(byte *)((int)puVar12 + 0x35e) == uVar16) {
        return uVar9;
      }
      uVar9 = 3;
      *(byte *)((int)puVar12 + 0x35e) = bVar4;
      puVar12 = unaff_r4;
      puVar17 = unaff_r5;
      uVar16 = unaff_r6;
      uVar18 = unaff_r8;
      goto SUB_0c8f7474;
    }
  }
  uVar9 = _DAT_0c8d99dc;
  *(undefined1 *)(puVar12 + 0x34) = 1;
  func_0x0ca46938(puVar17,0x20,uVar9,1);
  uStack_50 = 0;
  func_0x0c281b38(*puVar12,_DAT_0c8d99f4,puVar17,_DAT_0c8d99e0);
  uStack_28 = _DAT_0c8d7468;
  uVar9 = _DAT_0c8d7464;
  puVar12 = _DAT_0c8d7460;
  uVar16 = (uint)*(byte *)((int)_DAT_0c8d7460 + 0xd2);
  uVar18 = (uint)(byte)*(ushort *)(_DAT_0c8d7460 + 0x34);
  uVar5 = *(ushort *)(_DAT_0c8d7460 + 0x34);
  pbVar1 = (byte *)((int)_DAT_0c8d7460 + 0xd3);
  if (uVar16 != 0) {
    for (piVar13 = (int *)_DAT_0c8d7460[0x3a]; piVar13 != _DAT_0c8d7460 + 0x3a;
        piVar13 = (int *)*piVar13) {
      if (*(char *)((int)piVar13 + 0x11) != '\0') {
        uVar16 = (uint)(*(char *)((int)piVar13 + 0x11) == '\x01');
      }
    }
  }
  if ((uVar5 & 0xff) == 0) {
    uStack_34 = _DAT_0c8d7464;
  }
  else {
    uStack_34 = _DAT_0c8d7468;
  }
  uStack_38 = _DAT_0c8d746c;
  _DAT_0c8d7460[0x71] = (uint)uVar5 | uVar16 << 0x10 | (uint)*pbVar1 << 0x18;
  if ((uVar5 & 0xff00) == 0) {
    uStack_30 = uVar9;
  }
  else {
    uStack_30 = uStack_28;
  }
  if (uVar16 == 0) {
    uStack_2c = uVar9;
  }
  else {
    uStack_2c = uStack_28;
  }
  if (*pbVar1 == 0) {
    uStack_28 = uVar9;
  }
  uVar9 = func_0x0ca4ef40(6,0,_DAT_0c8d7474,_DAT_0c8d7470);
  bVar4 = *(byte *)((int)puVar12 + 0xd1);
  puVar17 = (undefined1 *)(uint)bVar4;
  bVar2 = *(byte *)((int)puVar12 + 0xd3);
  uVar16 = (uint)bVar2;
  if (*(char *)(puVar12 + 0xd7) != *(char *)(puVar12 + 0x34)) {
    uVar9 = 2;
    *(char *)(puVar12 + 0xd7) = *(char *)(puVar12 + 0x34);
    unaff_lr = 0xc8d7349;
    unaff_r7 = auStack_20;
    puVar20 = &uStack_38;
    goto SUB_0c8f7474;
  }
  if ((undefined1 *)(uint)*(byte *)((int)puVar12 + 0x35e) != puVar17) {
    *(byte *)((int)puVar12 + 0x35e) = bVar4;
    uVar9 = func_0x0c8f7474(0x16,3,0);
  }
  if (*(byte *)((int)puVar12 + 0x35d) != uVar16) {
    uVar9 = 6;
    *(byte *)((int)puVar12 + 0x35d) = bVar2;
    unaff_lr = 0xc8d7375;
    unaff_r7 = auStack_20;
    puVar20 = &uStack_38;
    goto SUB_0c8f7474;
  }
  if (-1 < (int)puVar12[299]) {
    cVar3 = *(char *)((int)puVar12 + 0x35e);
    uStack_2c = _DAT_0c8d7468;
    uStack_30 = _DAT_0c8d7464;
    if (*(char *)(puVar12 + 0xd7) == '\0') {
      uStack_34 = _DAT_0c8d7464;
      if (*(char *)((int)puVar12 + 0x35d) == '\0') {
        if (cVar3 != '\0') {
          uStack_30 = _DAT_0c8d7468;
        }
        goto LAB_0c8d739e;
      }
      if (cVar3 != '\0') {
        uStack_30 = _DAT_0c8d7468;
      }
    }
    else {
      uStack_34 = _DAT_0c8d7468;
      if (*(char *)((int)puVar12 + 0x35d) == '\0') {
        if (cVar3 != '\0') {
          uStack_30 = _DAT_0c8d7468;
        }
LAB_0c8d739e:
        uStack_2c = _DAT_0c8d7464;
      }
      else if (cVar3 != '\0') {
        uStack_30 = _DAT_0c8d7468;
      }
    }
    uStack_38 = _DAT_0c8d7478;
    func_0x0ca4ef40(6,0,_DAT_0c8d747c,_DAT_0c8d7470);
    uVar9 = func_0x0ca27b7c(puVar12[299],0x906,auStack_20 + 7);
  }
  if ((undefined1 *)(uint)*(byte *)((int)puVar12 + 0x35e) == puVar17) {
    return uVar9;
  }
  uVar9 = 3;
  *(byte *)((int)puVar12 + 0x35e) = bVar4;
  puVar12 = unaff_r4;
  puVar17 = unaff_r5;
  uVar16 = unaff_r6;
  uVar18 = unaff_r8;
SUB_0c8f7474:
  *(undefined4 *)((int)puVar20 + -4) = unaff_lr;
  *(uint *)((int)puVar20 + -8) = uVar18;
  *(undefined1 **)((int)puVar20 + -0xc) = unaff_r7;
  *(uint *)((int)puVar20 + -0x10) = uVar16;
  *(undefined1 **)((int)puVar20 + -0x14) = puVar17;
  *(undefined4 **)((int)puVar20 + -0x18) = puVar12;
  puVar12 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar12 == (undefined4 *)0x0) {
    uVar9 = 0xffffffff;
  }
  else {
    *puVar12 = 0x16;
    puVar12[1] = uVar9;
    puVar12[2] = 0;
    piVar13 = (int *)func_0x0ca57fd4(0xc);
    pcVar6 = _DAT_0c8f74fc;
    iVar8 = _DAT_0c8f74f8;
    if (piVar13 != (int *)0x0) {
      puVar15 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
      cVar3 = *_DAT_0c8f74fc;
      piVar13[1] = (int)puVar15;
      piVar13[2] = (int)puVar12;
      *piVar13 = iVar8;
      *puVar15 = piVar13;
      *(int **)(iVar8 + 4) = piVar13;
      uVar11 = _DAT_0c8f7508;
      uVar9 = _DAT_0c8f7500;
      if (cVar3 == '\0') {
        uVar14 = *_DAT_0c8f7504;
        *pcVar6 = '\x01';
        func_0x0c27e970(uVar14,uVar9,uVar11);
      }
      func_0x0c27ea2c(_DAT_0c8f7500);
      return 0;
    }
    func_0x0ca57f88(puVar12);
    uVar9 = 0xfffffffe;
  }
  return uVar9;
}


