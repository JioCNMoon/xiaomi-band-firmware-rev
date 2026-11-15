//  @ 0xc0e73a4  (thumb)

void FUN_0c0e73a4(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 uStack_278;
  undefined1 auStack_274 [292];
  undefined1 auStack_150 [4];
  undefined1 uStack_14c;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 *puStack_11c;
  uint uStack_e0;
  uint uStack_dc;
  undefined4 uStack_98;
  undefined4 uStack_84;
  undefined1 auStack_60 [60];
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = 0x2c640be8;
  }
  else {
    uVar3 = 0x2c640c20;
  }
  func_0x0c06b0e8(6,uVar3,0x2c7439c5,0x2c641610);
  uVar10 = (uint)bRam200ba77c;
  if (uVar10 != 0) {
    if (cRam200baa74 != '\0') {
      func_0x0c06b0e8(3,0x2c640c59,0x2c7439c5,0x2c64163d);
      func_0x0c06b0e8(3,0x2c640c8c,0x2c7439c5,0x2c641610);
      uVar11 = *(undefined4 *)(param_1 + 0x1c);
      uVar6 = *(undefined4 *)(param_1 + 0x20);
      pcVar9 = *(code **)(param_1 + 0x28);
      uVar3 = FUN_0c0e0a30();
      (*pcVar9)(uVar11,0xffffffff,0,uVar6,0,uVar3);
      return;
    }
    uVar10 = 1;
  }
  iVar7 = uVar10 * 0x2f8;
  *(undefined1 *)(iVar7 + 0x200ba77c) = 1;
  *(undefined1 *)(iVar7 + 0x200ba77d) = *(undefined1 *)(param_1 + 5);
  func_0x0c4349f0(iVar7 + 0x200ba77e,param_1 + 6,0x10);
  if (((bRam200ba77c == 1) && (cRam200baa74 == '\x01')) &&
     (iVar2 = func_0x0c06674e(0x200ba77e,0x200baa76,0x10), iVar2 == 0)) {
    func_0x0c06b0e8(3,0x2c640ccf,0x2c7439c5,0x2c641610);
    uVar11 = *(undefined4 *)(param_1 + 0x1c);
    uVar6 = *(undefined4 *)(param_1 + 0x20);
    pcVar9 = *(code **)(param_1 + 0x28);
    uVar3 = FUN_0c0e0a30();
    (*pcVar9)(uVar11,0xfffffffe,0,uVar6,0,uVar3);
    goto LAB_0c0e7488;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  uStack_278 = 0;
  func_0x0c4349c0(auStack_274,0,0x1c);
  func_0x0c068300(&uStack_278,0x2c67ae22,0x2c640d0a);
  iStack_124 = 0;
  iStack_120 = 0;
  uStack_12c = uRam200ba4d8;
  puStack_11c = &uStack_278;
  uStack_14c = 6;
  uStack_130 = 0x22;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_128 = 0;
  func_0x0c09cea0(auStack_60);
  if (iStack_124 < 0) {
    func_0x0c09986c(auStack_150);
    iVar7 = iStack_124;
    uVar3 = func_0x0c090b8c(iStack_124);
    func_0x0c06b0e8(3,0x2c640d15,0x2c7439c5,0x2c6415f0,iVar7,uVar3);
LAB_0c0e7516:
    func_0x0c06b0e8(3,0x2c640d51,0x2c7439c5,0x2c641610);
    uVar12 = *(undefined4 *)(param_1 + 0x1c);
    uVar11 = *(undefined4 *)(param_1 + 0x20);
    pcVar9 = *(code **)(param_1 + 0x28);
    uVar3 = FUN_0c0e0a30();
    uVar6 = 0xfffffffd;
  }
  else {
    lVar1 = (ulonglong)*(uint *)(iStack_120 + 8) * (ulonglong)*(uint *)(iStack_120 + 0x20);
    uVar5 = (uint)lVar1;
    iVar4 = (int)((ulonglong)lVar1 >> 0x20);
    iVar8 = *(uint *)(iStack_120 + 0x20) * *(int *)(iStack_120 + 0xc) +
            *(uint *)(iStack_120 + 8) * *(int *)(iStack_120 + 0x24) + iVar4;
    bVar15 = uVar5 <= iVar2 + 0x32000U;
    iVar2 = -(uint)!bVar15 - iVar8;
    if ((uint)-iVar8 < (uint)bVar15) {
      func_0x0c09986c(auStack_150,iVar4,uVar5,iVar2);
      func_0x0c06b0e8(3,0x2c640d51,0x2c7439c5,0x2c6415f0);
      goto LAB_0c0e7516;
    }
    func_0x0c09986c(auStack_150,iVar4,uVar5,iVar2);
    func_0x0c06b0e8(6,0x2c640d83,0x2c7439c5,0x2c641610);
    iVar4 = iVar7 + 0x200ba798;
    func_0x0c4349c0(iVar4,0,0x40);
    iVar2 = func_0x0c068300(iVar4,0x2c640dbb,0x2c640d0a);
    puVar13 = (undefined1 *)(param_1 + 5);
    do {
      puVar13 = puVar13 + 1;
      iVar8 = func_0x0c068300(iVar4 + iVar2,0x2c68e3f0,*puVar13);
      iVar2 = iVar2 + iVar8;
    } while ((undefined1 *)(param_1 + 0x15) != puVar13);
    if (*(char *)(param_1 + 4) == '\0') {
      iVar2 = func_0x0c455058(uRam200ba4d8,&uStack_278,iVar4,0);
      if (iVar2 < 0) goto LAB_0c0e7626;
      uVar5 = *(uint *)(param_1 + 0x18);
      uVar16 = func_0x0c454fd0(uRam200ba4d8,auStack_150,iVar4);
      if ((int)uVar16 < 0) {
        func_0x0c09986c(auStack_150);
        func_0x0c06b0e8(3,0x2c640dc3,0x2c7439c5,0x2c6415c6,iVar4);
LAB_0c0e7614:
        func_0x0c06b0e8(3,0x2c640e0f,0x2c7439c5,0x2c641610);
        goto LAB_0c0e7620;
      }
      bVar15 = uVar5 <= uStack_e0;
      if (uStack_dc != 0 || uStack_dc < bVar15) {
        func_0x0c06b0e8(3,0x2c640de7,0x2c7439c5,0x2c6415c6,iVar4);
        func_0x0c09986c(auStack_150);
        goto LAB_0c0e7614;
      }
      func_0x0c09986c(auStack_150,(int)((ulonglong)uVar16 >> 0x20),uStack_e0,uStack_dc - !bVar15);
      if (0xfffffffd < uStack_e0) goto LAB_0c0e7614;
    }
    else {
LAB_0c0e7620:
      func_0x0c0e9aa0(iVar4);
LAB_0c0e7626:
      uStack_e0 = 0;
    }
    iVar14 = uVar10 * 0x2f8;
    *(uint *)(iVar14 + 0x200ba778) = uStack_e0;
    iVar2 = iVar4;
    func_0x0c06b0e8(6,0x2c640e50,0x2c7439c5,0x2c641610,iVar4,uStack_e0);
    iVar8 = func_0x0c071170(0x2c);
    if (iVar8 != 0) {
      func_0x0c4349c0(iVar8,0,0x2c);
      func_0x0c4349f0(iVar8,param_1,0x2c);
      *(int *)(iVar14 + 0x200ba520) = iVar8;
      iVar2 = func_0x0c07110c(1,0x58);
      *(int *)(iVar14 + 0x200ba770) = iVar2;
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c640eb7,0x2c7439c5,0x2c641323);
      }
      else {
        func_0x0c09993c(uRam200ba4d8,iVar2);
      }
      func_0x0c0e9904(uVar10);
      *(undefined1 *)(uVar10 * 0x2f8 + 0x200ba7d8) = 1;
      func_0x0c09d664(uRam200ba4d8,iVar7 + 0x200ba520,iVar4,0x16,0x180,&UNK_0c165111);
      return;
    }
    func_0x0c06b0e8(3,0x2c640e7f,0x2c7439c5,0x2c641610,iVar2,uStack_e0);
    uVar12 = *(undefined4 *)(param_1 + 0x1c);
    uVar11 = *(undefined4 *)(param_1 + 0x20);
    pcVar9 = *(code **)(param_1 + 0x28);
    uVar3 = FUN_0c0e0a30();
    uVar6 = 0xffffff01;
  }
  (*pcVar9)(uVar12,uVar6,0,uVar11,0,uVar3);
LAB_0c0e7488:
  func_0x0c0e99b4(uVar10);
  return;
}


