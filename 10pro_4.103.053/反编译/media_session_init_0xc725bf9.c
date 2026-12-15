// media_session_init @ 0xc725bf9  (thumb)

/* WARNING: Possible PIC construction at 0x0c8d7d1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8d7d20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_session_init(int param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar14;
  undefined4 unaff_r6;
  longlong *unaff_r7;
  undefined1 uVar15;
  undefined4 unaff_lr;
  longlong lVar16;
  undefined1 auStack_38 [32];
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return;
  }
  func_0x0c8daab8(_DAT_0c725c24);
  func_0x0c8d961c(*(undefined4 *)(param_1 + 0x4c));
  pcVar4 = _DAT_0c725c28;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar8 = _DAT_0c8d8f08;
  puVar5 = _DAT_0c8d8f04;
  cVar1 = *pcVar4;
  puStack_18 = unaff_r4;
  if (_DAT_0c8d8f04[0xa5] == 0) {
    if (*(char *)(_DAT_0c8d8f04 + 0x18) == cVar1) {
      return;
    }
  }
  else {
    _DAT_0c8d8f04[0xa5] = 0;
    func_0x0ca46938(auStack_38,0x20,uVar8,0);
    func_0x0c281b38(*puVar5,_DAT_0c8d8f14,auStack_38,_DAT_0c8d8f0c,0);
    if (*(char *)(puVar5 + 0x18) == cVar1) {
      bVar3 = false;
      goto SUB_0c8d7aa8;
    }
  }
  *(char *)(puVar5 + 0x18) = cVar1;
  uVar8 = _DAT_0c8d8f08;
  *(bool *)(puVar5 + 0x2f) = cVar1 != '\0';
  func_0x0ca46938(auStack_38,0x20,uVar8,cVar1);
  func_0x0c281b38(*puVar5,_DAT_0c8d8f10,auStack_38,_DAT_0c8d8f0c,0);
  bVar3 = true;
SUB_0c8d7aa8:
  while( true ) {
    puVar5 = _DAT_0c8d7d48;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(longlong **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 **)((int)register0x00000054 + -0x14) = puStack_18;
    unaff_r7 = (longlong *)((int)register0x00000054 + -0xb0);
    if (bVar3) {
      func_0x0c595e30((undefined1 *)((int)register0x00000054 + -0x78),_DAT_0c8d7d48 + 0x18);
      bVar2 = *(byte *)(puVar5 + 0x18);
      uVar15 = *(undefined1 *)(puVar5 + 0x2f);
      if (bVar2 != 0) {
        for (piVar11 = (int *)puVar5[0x3a]; piVar11 != puVar5 + 0x3a; piVar11 = (int *)*piVar11) {
          if (*(char *)(piVar11 + 4) != '\0') {
            uVar15 = *(char *)(piVar11 + 4) == '\x01';
          }
        }
      }
      *(undefined1 *)((int)register0x00000054 + -0x1c) = uVar15;
      func_0x0c595e30(_DAT_0c8d7d50,(undefined1 *)((int)register0x00000054 + -0x78),0x60);
      uVar8 = _DAT_0c8d7d54;
      if (*(char *)(puVar5 + 0x6c) != '\0') {
        uVar8 = _DAT_0c8d7d90;
      }
      *(undefined4 *)((int)register0x00000054 + -0xcc) =
           *(undefined4 *)(_DAT_0c8d7d58 + (uint)bVar2 * 4);
      *(undefined4 *)((int)register0x00000054 + -200) = uVar8;
      *(undefined4 *)((int)register0x00000054 + -0xd0) = _DAT_0c8d7d5c;
      *(undefined4 *)((int)register0x00000054 + -0xb8) = puVar5[0x62];
      *(undefined4 *)((int)register0x00000054 + -0xbc) = puVar5[99];
      *(undefined4 *)((int)register0x00000054 + -0xc0) = puVar5[0x57];
      *(undefined4 *)((int)register0x00000054 + -0xc4) = puVar5[0x58];
      func_0x0ca4ef40(6,0,_DAT_0c8d7d64,_DAT_0c8d7d60);
    }
    cVar1 = *(char *)(puVar5 + 0x55);
    if (cVar1 == '\0') break;
    if ((*(char *)((int)puVar5 + 0x35f) != '\0') && ((int)(puVar5[0xa5] << 0x1f) < 0)) {
      if (*(char *)(puVar5 + 0xa6) != '\0') {
        func_0x0c8d7144(_DAT_0c8d7d70);
      }
      goto LAB_0c8d7ad6;
    }
    if (cVar1 == '\x02') {
      if (*(char *)(puVar5 + 0xa6) == '\0') {
        func_0x0c8d7210(_DAT_0c8d7d6c);
      }
      goto LAB_0c8d7ad6;
    }
    if (cVar1 != '\x01') {
      if (*(char *)(puVar5 + 0xa6) == '\0') {
        func_0x0c8d7210(_DAT_0c8d7d68);
      }
      goto LAB_0c8d7ad6;
    }
    puVar14 = (undefined4 *)((int)register0x00000054 + -0x78);
    func_0x0ca4fa14(puVar14);
    func_0x0ca52f8c(puVar14,(undefined1 *)((int)register0x00000054 + -0xa4));
    iVar9 = puVar5[0x57] + puVar5[0x58] * 0x3c;
    iVar7 = puVar5[0x62] + puVar5[99] * 0x3c;
    iVar12 = *(int *)((int)register0x00000054 + -0xa0) +
             *(int *)((int)register0x00000054 + -0x9c) * 0x3c;
    if (iVar9 == iVar7) {
LAB_0c8d7c18:
      func_0x0ca46938(puVar14,0x20,_DAT_0c8d7d74,1);
      *(undefined4 *)((int)register0x00000054 + -0xd0) = 0;
      func_0x0c281b38(*puVar5,_DAT_0c8d7d7c,puVar14,_DAT_0c8d7d78);
      if (*(char *)(puVar5 + 0xa6) == '\0') {
        func_0x0c8d7210(_DAT_0c8d7d88);
      }
      iVar7 = puVar5[99];
      iVar9 = *(int *)((int)register0x00000054 + -0x9c);
      iVar12 = puVar5[0x62];
    }
    else {
      if (iVar7 <= iVar9) {
        if (iVar12 < iVar9) goto LAB_0c8d7c14;
        goto LAB_0c8d7c18;
      }
      if (iVar9 <= iVar12) {
LAB_0c8d7c14:
        if (iVar12 < iVar7) goto LAB_0c8d7c18;
      }
      func_0x0ca46938(puVar14,0x20,_DAT_0c8d7d74,0);
      *(undefined4 *)((int)register0x00000054 + -0xd0) = 0;
      func_0x0c281b38(*puVar5,_DAT_0c8d7d7c,puVar14,_DAT_0c8d7d78);
      if (*(char *)(puVar5 + 0xa6) != '\0') {
        func_0x0c8d7144(_DAT_0c8d7d8c);
      }
      iVar7 = puVar5[0x58];
      iVar9 = *(int *)((int)register0x00000054 + -0x9c);
      iVar12 = puVar5[0x57];
    }
    iVar7 = (iVar12 + iVar7 * 0x3c) - (*(int *)((int)register0x00000054 + -0xa0) + iVar9 * 0x3c);
    if (iVar7 < 1) {
      iVar7 = iVar7 + 0x5a0;
    }
    lVar16 = func_0x0ca532a0((undefined1 *)((int)register0x00000054 + -0xa4));
    lVar16 = lVar16 + (ulonglong)(uint)(iVar7 * 0x3c);
    unaff_r6 = (undefined4)lVar16;
    *unaff_r7 = lVar16;
    func_0x0ca52f8c(unaff_r7,puVar14);
    *(undefined4 *)((int)register0x00000054 + -0xbc) =
         *(undefined4 *)((int)register0x00000054 + -0x74);
    *(int *)((int)register0x00000054 + -200) = *(int *)((int)register0x00000054 + -0x68) + 1;
    *(undefined4 *)((int)register0x00000054 + -0xc0) =
         *(undefined4 *)((int)register0x00000054 + -0x70);
    *(int *)((int)register0x00000054 + -0xcc) = *(int *)((int)register0x00000054 + -100) + 0x76c;
    *(undefined4 *)((int)register0x00000054 + -0xc4) =
         *(undefined4 *)((int)register0x00000054 + -0x6c);
    *(undefined4 *)((int)register0x00000054 + -0xd0) = _DAT_0c8d7d5c;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    func_0x0ca4ef40(6,0,_DAT_0c8d7d80,_DAT_0c8d7d60);
    if (puVar5[0xb5] != 0 || (uint)puVar5[0xb5] < (uint)(5 < (uint)puVar5[0xb4])) {
      func_0x0c8edbd8();
      puVar5[0xb4] = 5;
      puVar5[0xb5] = 0;
    }
    puVar6 = _DAT_0c8d7d84;
    uVar8 = *(undefined4 *)((int)register0x00000054 + -0x74);
    uVar10 = *(undefined4 *)((int)register0x00000054 + -0x70);
    uVar13 = *(undefined4 *)((int)register0x00000054 + -0x6c);
    *_DAT_0c8d7d84 = *puVar14;
    puVar6[1] = uVar8;
    puVar6[2] = uVar10;
    puVar6[3] = uVar13;
    uVar8 = *(undefined4 *)((int)register0x00000054 + -100);
    uVar10 = *(undefined4 *)((int)register0x00000054 + -0x60);
    uVar13 = *(undefined4 *)((int)register0x00000054 + -0x5c);
    puVar6[4] = *(undefined4 *)((int)register0x00000054 + -0x68);
    puVar6[5] = uVar8;
    puVar6[6] = uVar10;
    puVar6[7] = uVar13;
    unaff_r5 = puVar6 + 8;
    uVar8 = *(undefined4 *)((int)register0x00000054 + -0x54);
    uVar10 = *(undefined4 *)((int)register0x00000054 + -0x50);
    *unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x58);
    puVar6[9] = uVar8;
    puVar6[10] = uVar10;
    lVar16 = func_0x0c8ed618(puVar6);
    *(longlong *)(puVar5 + 0xb4) = lVar16;
    if (lVar16 != 3) {
      return;
    }
    unaff_lr = 0xc8d7d21;
    bVar3 = false;
    puStack_18 = puVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xd0);
  }
  if (*(char *)(puVar5 + 0xa6) != '\0') {
    func_0x0c8d7144(_DAT_0c8d7d4c);
    if (puVar5[0xb5] == 0 && (uint)(5 < (uint)puVar5[0xb4]) <= (uint)puVar5[0xb5]) {
      return;
    }
    goto LAB_0c8d7b02;
  }
LAB_0c8d7ad6:
  if (puVar5[0xb5] == 0 && (uint)(5 < (uint)puVar5[0xb4]) <= (uint)puVar5[0xb5]) {
    return;
  }
LAB_0c8d7b02:
  func_0x0c8edbd8();
  puVar5[0xb4] = 5;
  puVar5[0xb5] = 0;
  return;
}


