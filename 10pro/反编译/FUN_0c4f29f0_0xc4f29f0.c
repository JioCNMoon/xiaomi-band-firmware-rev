// FUN_0c4f29f0 @ 0xc4f29f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f29f0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];
  
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2);
  iVar6 = FUN_0c4ba58c(0xd);
  cVar2 = FUN_0c4ba58c(2);
  if (cVar2 == '\x14') {
    func_0x0c4c8830(param_1,2,0);
    uVar9 = FUN_0c9a5590(param_1,0);
    FUN_0c9a55ac(uVar9,0x2cb8bb7c);
    func_0x0c4c9188(uVar9,2,0);
    func_0x0c4c8a70(uVar9,0xffffff,0);
    iVar6 = FUN_0c4ba58c(0xd);
    iVar7 = FUN_0c4cb740();
    iVar17 = FUN_0c4cb728();
    uVar16 = iVar6 - 1U & 0xff;
    if (iVar17 == 1) {
      uVar3 = 0xd;
    }
    else {
      uVar3 = *(undefined1 *)(iVar7 + uVar16 * 0x18 + 300);
    }
    puVar13 = (undefined1 *)FUN_0c4cb63c(uVar3);
    if (puVar13 != (undefined1 *)0x0) {
      uVar3 = *puVar13;
      cVar2 = FUN_0c4ba58c(0xd);
      bVar4 = FUN_0c4ba58c(0xe);
      if (cVar2 == '\0') {
        bVar14 = 0;
      }
      else {
        bVar14 = cVar2 - 1;
      }
      if (bVar14 < bVar4) {
        iVar6 = FUN_0c4cb63c(uVar3);
        func_0x0c4c8980(auStack_68,0,0x40);
        FUN_0c12a8bc(auStack_68,0x40,0x2cbbd710,cVar2,bVar4);
        uVar9 = FUN_0c99fd64(param_1);
        FUN_0c3ff898(uVar9,0x2010cf34,0xff,0);
        func_0x0c4c8830(uVar9,2,0);
        uVar10 = Keyboard(0x2010cf34);
        FUN_0c99fdf8(uVar9,uVar10,0x2cb417c4,auStack_68);
        uVar10 = Keyboard(0x2010cf34);
        FUN_0c99fdf8(uVar9,uVar10,0x2cb417c4,*(undefined4 *)(iVar6 + 0xc));
        uStack_74 = CONCAT22(CONCAT11(uStack_74._3_1_,*(undefined1 *)(iVar6 + 6)),
                             *(undefined2 *)(iVar6 + 4));
        FUN_0c99fdcc(uVar9,0,uStack_74);
        uStack_78 = CONCAT22(CONCAT11(uStack_78._3_1_,*(undefined1 *)(iVar6 + 6)),
                             *(undefined2 *)(iVar6 + 4));
        FUN_0c99fdcc(uVar9,1,uStack_78);
        func_0x0c4c7ab8(uVar9);
        func_0x0c4c9188(uVar9,2,0,0x7c);
      }
    }
    uVar9 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar9,0x2010cf7c,0xff,0);
    uVar10 = Keyboard(0x2010cf88);
    func_0x0c4c8e78(uVar9,uVar10,0);
    func_0x0c4c9188(uVar9,2,0,0xb3);
    func_0x0c4c8980(auStack_68,0,0x20);
    iVar6 = FUN_0c4cb728();
    if (iVar6 == 1) {
      uVar11 = *(undefined4 *)(iVar7 + 0x124);
      uVar10 = FUN_0c125c38(0x2cbb36b4);
      FUN_0c12a8bc(auStack_68,0x1f,0x2cb7dc24,uVar11,uVar10);
    }
    else {
      uVar16 = *(ushort *)(iVar7 + uVar16 * 0x18 + 0x12e) / 0x3c;
      uVar10 = FUN_0c125c54(uRam2cd27710,uRam2cd27714,uVar16);
      FUN_0c12a8bc(auStack_68,0x1f,uVar10,uVar16);
    }
    func_0x0c4c9490(uVar9,auStack_68);
    uVar9 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar9,0x2010cef8,0xff,0);
    uVar10 = FUN_0c125c38(0x2cbb951c);
    func_0x0c4c9490(uVar9,uVar10);
    uStack_80 = CONCAT13(uStack_80._3_1_,0xaa0000);
    uStack_80 = CONCAT22(uStack_80._2_2_,0xaaaa);
    func_0x0c4c8a70(uVar9,uStack_80,0);
    func_0x0c4c9188(uVar9,2,0,300);
    uVar9 = FUN_0c4caffc(param_1,0);
    func_0x0c4c8628(uVar9,0x200007d1,0x40);
    func_0x0c4c9188(uVar9,2,0,0x14f);
    iVar6 = func_0x0c4c8d58(uVar9,0);
    func_0x0c4c7fa0(iVar6,0x2cbbd718);
    func_0x0c4c9188(iVar6,7,0);
    uVar9 = func_0x0c4c8f30(uVar9);
    FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar9,2,0,0x14f);
    bVar4 = puVar13[0x10];
    iVar7 = FUN_0c407e90();
    if (iVar7 == 0) {
      iVar7 = 200;
    }
    uVar16 = FUN_0c4ba58c(0x13);
    uVar16 = uVar16 & 0xffff;
    FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450,uVar16,iVar7,(uint)bVar4);
    if (uVar16 == 0) {
      uVar18 = 0x404e000000000000;
      uVar16 = 0x3c;
    }
    else {
      uVar18 = FUN_0c67ddd8(uVar16);
    }
    uStack_8c = (undefined4)((ulonglong)uVar18 >> 0x20);
    uStack_90 = (undefined4)uVar18;
    uVar18 = FUN_0c67ddd8((uint)bVar4 * (iVar7 - uVar16));
    uVar18 = _fusion_center_update_image((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40590000);
    uVar10 = fusion_center_subscribe_all
                       ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uStack_90,uStack_8c);
    uVar18 = FUN_0c6851c0(uVar10);
    uVar5 = FUN_0c67e45c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    bVar4 = puVar13[0x12];
    iVar7 = FUN_0c407e90();
    if (iVar7 == 0) {
      iVar7 = 200;
    }
    uVar16 = FUN_0c4ba58c(0x13);
    uVar16 = uVar16 & 0xffff;
    FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450,uVar16,iVar7,(uint)bVar4);
    if (uVar16 == 0) {
      uVar16 = 0x3c;
    }
    func_0x0c4c8d60(uVar9,0x2cbbd768,uVar5,
                    uVar16 + (int)((uint)bVar4 * (iVar7 - uVar16)) / 100 & 0xffff);
    if (*(int *)(iVar6 + 0x44) == 0x200007d1) {
      iVar6 = 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x44) + 4;
    }
    func_0x0c4c9188(uVar9,7,iVar6,0);
    return;
  }
  FUN_0c4cb35c(cVar2);
  iVar7 = FUN_0c4cb3a8();
  if ((iVar7 == 0) || (uVar16 = iVar6 - 1U & 0xff, *(byte *)(iVar7 + 8) <= uVar16)) {
    FUN_0c130d20(3,0x2cbb119c,0x2cb7aa24,_FUN_0c4f2a58,cVar2);
    goto LAB_0c4f2a46;
  }
  iVar17 = iVar7 + 0xc;
  iVar6 = FUN_0c4cb63c(*(undefined1 *)(iVar17 + uVar16 * 0xc));
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cbbd770,0x2cb7aa24,_FUN_0c4f3228,*(undefined1 *)(iVar17 + uVar16 * 0xc));
    goto LAB_0c4f2a46;
  }
  cVar2 = FUN_0c4ba58c(0xd);
  uVar3 = FUN_0c4ba58c(0xe);
  if (cVar2 == '\0') {
    uVar15 = 0;
    if (*(char *)(iVar7 + 8) != '\0') {
LAB_0c4f2aaa:
      iVar8 = FUN_0c4cb63c(*(undefined1 *)(iVar17 + uVar15 * 0xc));
      func_0x0c4c8980(auStack_68,0,0x40);
      FUN_0c12a8bc(auStack_68,0x40,0x2cbbd710,cVar2,uVar3);
      uVar9 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar9,0x2010cef8,0xff,0);
      func_0x0c4c8830(uVar9,2,0);
      func_0x0c4c9490(uVar9,auStack_68);
      func_0x0c4c8a70(uVar9,0xaaaaaa,0);
      func_0x0c4c9188(uVar9,2,0,8);
      func_0x0c4c7ab8(uVar9);
      uVar9 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar9,0x2010cf28,0xff,0);
      func_0x0c4c8830(uVar9,2,0);
      func_0x0c4c9490(uVar9,*(undefined4 *)(iVar8 + 0xc));
      uStack_70 = CONCAT22(CONCAT11(uStack_70._3_1_,*(undefined1 *)(iVar8 + 6)),
                           *(undefined2 *)(iVar8 + 4));
      func_0x0c4c8a70(uVar9,uStack_70,0);
      func_0x0c4c9188(uVar9,2,0,0x30);
      func_0x0c4c7ab8(uVar9);
    }
  }
  else {
    uVar15 = (uint)(byte)(cVar2 - 1);
    if (uVar15 < *(byte *)(iVar7 + 8)) goto LAB_0c4f2aaa;
  }
  uVar1 = *(ushort *)(iVar17 + uVar16 * 0xc + 2);
  uVar16 = uVar1 / 0x3c;
  uVar9 = func_0x0c4c81e0(param_1,0,(uint)uVar1 * -0x77777777);
  func_0x0c4c83f8(uVar9,0);
  func_0x0c4c8770(uVar9,0);
  func_0x0c4c8628(uVar9,0x200007d1);
  func_0x0c4c8960(uVar9,0x4000);
  uVar10 = func_0x0c4c8f30(uVar9);
  FUN_0c3ff898(uVar10,0x2010cd54,0xff,0);
  func_0x0c4c8d60(uVar10,0x2cb75ab0,uVar16);
  func_0x0c4c9188(uVar10,7,0);
  uVar11 = func_0x0c4c8f30(uVar9);
  func_0x0c4c8628(uVar11,0x200007d1);
  FUN_0c3ff898(uVar11,0x2010d0d8,0xff,0);
  uVar12 = FUN_0c125c54(uRam2cd1a618,uRam2cd1a61c,uVar16);
  func_0x0c4c9490(uVar11,uVar12);
  func_0x0c4c8ef0(uVar11,uVar10,0x14,0,0x13);
  iVar17 = FUN_0c3fb834();
  if (iVar17 != 0) {
    func_0x0c4c9188(uVar11,7,0xfffffff6,0);
    func_0x0c4c8ef0(uVar10,uVar11,0x14,0,0xffffffed);
    func_0x0c4c8090(uVar10);
    func_0x0c4c8090(uVar11);
    iVar17 = func_0x0c4c8100(uVar10);
    iVar8 = func_0x0c4c8100(uVar11);
    func_0x0c4c8628(uVar9,iVar17 + iVar8 + 0x14,0x200007d1);
  }
  func_0x0c4c9188(uVar9,2,0,0x81);
  uVar9 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
  uVar10 = FUN_0c125c38(0x2cbb951c);
  func_0x0c4c9490(uVar9,uVar10);
  func_0x0c4c8a70(uVar9,0x999999,0);
  func_0x0c4c9188(uVar9,2,0,0x169);
  uVar9 = func_0x0c4c8f30(param_1);
  bVar4 = *(byte *)(iVar6 + 0x10);
  iVar17 = FUN_0c407e90();
  if (iVar17 == 0) {
    iVar17 = 200;
  }
  uVar16 = FUN_0c4ba58c(0x13);
  uVar16 = uVar16 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,_FUN_0c4f2dc0,uVar16,iVar17,(uint)bVar4);
  if (uVar16 == 0) {
    uVar18 = 0x404e000000000000;
    uVar16 = 0x3c;
  }
  else {
    uVar18 = FUN_0c67ddd8(uVar16);
  }
  uStack_8c = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_90 = (undefined4)uVar18;
  uVar18 = FUN_0c67ddd8((uint)bVar4 * (iVar17 - uVar16));
  uVar18 = _fusion_center_update_image((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40590000);
  uVar10 = fusion_center_subscribe_all
                     ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uStack_90,uStack_8c);
  uVar18 = FUN_0c6851c0(uVar10);
  uVar5 = FUN_0c67e45c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  bVar4 = *(byte *)(iVar6 + 0x12);
  iVar6 = FUN_0c407e90();
  if (iVar6 == 0) {
    iVar6 = 200;
  }
  uVar16 = FUN_0c4ba58c(0x13);
  uVar16 = uVar16 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,_FUN_0c4f2dc0,uVar16,iVar6,(uint)bVar4);
  if (uVar16 == 0) {
    uVar16 = 0x3c;
  }
  func_0x0c4c8980(auStack_68,0,0x40);
  uVar16 = uVar16 + (int)((uint)bVar4 * (iVar6 - uVar16)) / 100 & 0xffff;
  uVar10 = FUN_0c125c54(uRam2cd27690,uRam2cd27694,uVar16);
  FUN_0c12a8bc(auStack_68,0x3f,uVar10,uVar5,uVar16);
  func_0x0c4c9490(uVar9,auStack_68);
  FUN_0c4de434(auStack_68);
  FUN_0c3ff898(uVar9,0x2010cf28,0xff,0);
  func_0x0c4c9188(uVar9,2,0,0x193);
LAB_0c4f2a46:
  FUN_0c4cb620(iVar7);
  return;
}


