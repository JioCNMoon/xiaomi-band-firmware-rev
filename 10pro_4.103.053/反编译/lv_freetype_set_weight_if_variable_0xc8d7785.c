// lv_freetype_set_weight_if_variable @ 0xc8d7785  (thumb)

/* WARNING: Possible PIC construction at 0x0c8d7610: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8d7614) */
/* WARNING: Removing unreachable block (ram,0x0c8d763c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_set_weight_if_variable(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  longlong *unaff_r7;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  longlong lVar11;
  
  puVar10 = (undefined1 *)register0x00000054;
  while( true ) {
    iVar2 = _DAT_0c8d770c;
    *(undefined4 *)(puVar10 + -4) = unaff_lr;
    *(longlong **)(puVar10 + -8) = unaff_r7;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r6;
    *(undefined4 **)(puVar10 + -0x10) = unaff_r5;
    *(int *)(puVar10 + -0x14) = unaff_r4;
    unaff_r7 = (longlong *)(puVar10 + -0xb0);
    if (*(char *)(_DAT_0c8d770c + 0xf8) == '\0') break;
    if ((*(char *)(_DAT_0c8d770c + 0x35f) != '\0') && (*(int *)(_DAT_0c8d770c + 0x1d8) << 0x1f < 0))
    {
      uVar5 = _DAT_0c8d7738;
      goto LAB_0c8d7622;
    }
    if ((((*(char *)(_DAT_0c8d770c + 0x362) == '\0') && (iVar4 = func_0x0c8fa030(), iVar4 != 2)) ||
        (iVar4 = func_0x0c8fa044(), iVar4 == 2)) || (*(char *)(iVar2 + 0x361) != '\0')) {
LAB_0c8d7620:
      uVar5 = _DAT_0c8d7728;
      goto LAB_0c8d7622;
    }
    cVar1 = *(char *)(iVar2 + 0xf8);
    if (cVar1 == '\x03') {
      func_0x0c8d6f40(_DAT_0c8d7740);
      goto LAB_0c8d7626;
    }
    if (cVar1 == '\x02') {
      if (((*(char *)(iVar2 + 0x362) == '\0') && (iVar4 = func_0x0c8fa030(), iVar4 != 2)) ||
         (iVar4 = func_0x0c8fa044(), iVar4 == 2)) goto LAB_0c8d7620;
      func_0x0c8d6f40(_DAT_0c8d7728);
      goto LAB_0c8d7626;
    }
    if (cVar1 != '\x01') break;
    func_0x0ca4fa14(puVar10 + -0x78);
    func_0x0ca52f8c(puVar10 + -0x78,puVar10 + -0xa4);
    unaff_r6 = _DAT_0c8d7710;
    *(undefined4 *)(puVar10 + -0xb8) = *(undefined4 *)(puVar10 + -0xa4);
    *(int *)(puVar10 + -200) = *(int *)(puVar10 + -0x94) + 1;
    *(undefined4 *)(puVar10 + -0xd0) = _DAT_0c8d7710;
    *(int *)(puVar10 + -0xcc) = *(int *)(puVar10 + -0x90) + 0x76c;
    *(undefined4 *)(puVar10 + -0xbc) = *(undefined4 *)(puVar10 + -0xa0);
    *(undefined4 *)(puVar10 + -0xc0) = *(undefined4 *)(puVar10 + -0x9c);
    *(undefined4 *)(puVar10 + -0xc4) = *(undefined4 *)(puVar10 + -0x98);
    func_0x0ca4ef40(6,0,_DAT_0c8d7718,_DAT_0c8d7714);
    iVar6 = *(int *)(iVar2 + 0x100) + *(int *)(iVar2 + 0x104) * 0x3c;
    iVar4 = *(int *)(iVar2 + 300) + *(int *)(iVar2 + 0x130) * 0x3c;
    iVar8 = *(int *)(puVar10 + -0xa0) + *(int *)(puVar10 + -0x9c) * 0x3c;
    if (iVar6 == iVar4) {
LAB_0c8d76c4:
      if (((*(char *)(iVar2 + 0x362) == '\0') && (iVar4 = func_0x0c8fa030(), iVar4 != 2)) ||
         (iVar4 = func_0x0c8fa044(), iVar4 == 2)) {
        func_0x0c8d6ff4(_DAT_0c8d773c);
      }
      else {
        func_0x0c8d6f40(_DAT_0c8d773c);
      }
      iVar6 = *(int *)(iVar2 + 300);
      iVar4 = *(int *)(iVar2 + 0x130);
    }
    else {
      if (iVar4 <= iVar6) {
        if (iVar8 < iVar6) goto LAB_0c8d7556;
        goto LAB_0c8d76c4;
      }
      if (iVar6 <= iVar8) {
LAB_0c8d7556:
        if (iVar8 < iVar4) goto LAB_0c8d76c4;
      }
      func_0x0c8d6ff4(_DAT_0c8d771c);
      iVar6 = *(int *)(iVar2 + 0x100);
      iVar4 = *(int *)(iVar2 + 0x104);
    }
    iVar4 = (iVar6 + iVar4 * 0x3c) - (*(int *)(puVar10 + -0xa0) + *(int *)(puVar10 + -0x9c) * 0x3c);
    if (iVar4 < 1) {
      iVar4 = iVar4 + 0x5a0;
    }
    lVar11 = func_0x0ca532a0(puVar10 + -0xa4);
    *unaff_r7 = lVar11 + (ulonglong)(uint)(iVar4 * 0x3c);
    func_0x0ca52f8c(unaff_r7,puVar10 + -0x78);
    *(undefined4 *)(puVar10 + -0xd0) = unaff_r6;
    *(undefined4 *)(puVar10 + -0xbc) = *(undefined4 *)(puVar10 + -0x74);
    *(undefined4 *)(puVar10 + -0xc0) = *(undefined4 *)(puVar10 + -0x70);
    *(int *)(puVar10 + -200) = *(int *)(puVar10 + -0x68) + 1;
    *(undefined4 *)(puVar10 + -0xc4) = *(undefined4 *)(puVar10 + -0x6c);
    *(int *)(puVar10 + -0xcc) = *(int *)(puVar10 + -100) + 0x76c;
    *(undefined4 *)(puVar10 + -0xb8) = 0;
    *(undefined4 *)(puVar10 + -0x78) = 0;
    func_0x0ca4ef40(6,0,_DAT_0c8d7720,_DAT_0c8d7714);
    if (*(uint *)(iVar2 + 0x21c) != 0 ||
        *(uint *)(iVar2 + 0x21c) < (uint)(5 < *(uint *)(iVar2 + 0x218))) {
      func_0x0c8edbd8();
      *(undefined4 *)(iVar2 + 0x218) = 5;
      *(undefined4 *)(iVar2 + 0x21c) = 0;
    }
    puVar3 = _DAT_0c8d7724;
    uVar5 = *(undefined4 *)(puVar10 + -0x74);
    uVar7 = *(undefined4 *)(puVar10 + -0x70);
    uVar9 = *(undefined4 *)(puVar10 + -0x6c);
    *_DAT_0c8d7724 = *(undefined4 *)(puVar10 + -0x78);
    puVar3[1] = uVar5;
    puVar3[2] = uVar7;
    puVar3[3] = uVar9;
    uVar5 = *(undefined4 *)(puVar10 + -100);
    uVar7 = *(undefined4 *)(puVar10 + -0x60);
    uVar9 = *(undefined4 *)(puVar10 + -0x5c);
    puVar3[4] = *(undefined4 *)(puVar10 + -0x68);
    puVar3[5] = uVar5;
    puVar3[6] = uVar7;
    puVar3[7] = uVar9;
    unaff_r5 = puVar3 + 8;
    uVar5 = *(undefined4 *)(puVar10 + -0x54);
    uVar7 = *(undefined4 *)(puVar10 + -0x50);
    *unaff_r5 = *(undefined4 *)(puVar10 + -0x58);
    puVar3[9] = uVar5;
    puVar3[10] = uVar7;
    lVar11 = func_0x0c8ed618(puVar3);
    *(longlong *)(iVar2 + 0x218) = lVar11;
    if (lVar11 != 3) {
      return;
    }
    unaff_lr = 0xc8d7615;
    unaff_r4 = iVar2;
    puVar10 = puVar10 + -0xd0;
  }
  uVar5 = _DAT_0c8d772c;
LAB_0c8d7622:
  func_0x0c8d6ff4(uVar5);
LAB_0c8d7626:
  if (*(uint *)(iVar2 + 0x21c) == 0 &&
      (uint)(5 < *(uint *)(iVar2 + 0x218)) <= *(uint *)(iVar2 + 0x21c)) {
    return;
  }
  func_0x0c8edbd8();
  *(undefined4 *)(iVar2 + 0x218) = 5;
  *(undefined4 *)(iVar2 + 0x21c) = 0;
  return;
}


