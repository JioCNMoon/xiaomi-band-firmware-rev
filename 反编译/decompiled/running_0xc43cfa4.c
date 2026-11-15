/* running @ 0xc43cfa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void running(void)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int unaff_r7;
  int iVar15;
  bool bVar16;
  
  func_0x0c4c867c();
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8d0c();
  func_0x0c4c8554();
  uVar9 = func_0x0c9884c8();
  func_0x0c988540(uVar9,uRam0c43cf5c);
  func_0x0c4c867c(uVar9,0x8a,0x40);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8d0c(uVar9,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8554(uVar9,100);
  func_0x0c4c8444();
  func_0x0c4c8474();
  func_0x0c4c8c4c();
  func_0x0c4c8884();
  func_0x0c3ff8ec();
  *(undefined2 *)(unaff_r7 + 4) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 6) = 0x27;
  func_0x0c4c8ac4();
  func_0x0c125c8c(uRam0c43cf68);
  func_0x0c4c94e4();
  func_0x0c4c91dc();
  func_0x0c3ff8ec();
  iVar10 = func_0x0c43c24c();
  if (iVar10 == 0) {
    func_0x0c4c8db4();
  }
  else {
    func_0x0c4c8db4();
  }
  *(undefined2 *)(unaff_r7 + 8) = 0;
  *(undefined1 *)(unaff_r7 + 10) = 0;
  func_0x0c4c8ac4();
  func_0x0c4c91dc();
  func_0x0c130d74(6,uRam0c43cf7c,uRam0c43cf78,uRam0c43cf74);
  func_0x0c4c91dc();
  func_0x0c4c91dc(uVar9,4,0x16,0xfffffff1);
  func_0x0c130d74(6,uRam0c43cf84,uRam0c43cf80,uRam0c43cf74);
  func_0x0c4c89b4(uVar9,1);
  func_0x0c4c8444();
  func_0x0c4c8444(uVar9,uRam0c43cf8c,4);
  func_0x0c4c8444();
  piVar3 = piRam0c43cf90;
  func_0x0c4c8444(uVar9,uRam0c43cf8c,5);
  if (*piVar3 == 0) {
    iVar10 = func_0x0c4c7f24(uRam0c43cf94,10);
    *piVar3 = iVar10;
  }
  func_0x0c4c8314();
  func_0x0c130d74(4,uRam0c43cc4c,uRam0c43cc48,uRam0c43cc44);
  uVar9 = func_0x0c4c8734();
  iVar10 = func_0x0c4c8734();
  uVar4 = func_0x0c4c8734();
  uVar5 = func_0x0c4c8734();
  uVar6 = func_0x0c125c8c(uRam0c43cc50);
  func_0x0c4c94e4(uVar9,uVar6);
  iVar7 = func_0x0c43aeac();
  if (iVar7 == 0) {
    func_0x0c4c89b4();
    func_0x0c4c9204(uVar4,1);
    func_0x0c4c856c(uVar4,0x80);
    func_0x0c988540(uVar4,uRam0c43cc54);
    func_0x0c4c91dc(uVar4,5,0,0xfffffff1);
    func_0x0c4c8db4(iVar10,uRam0c43cc58,0,0);
  }
  else {
    func_0x0c4c9204(uVar5,1);
    func_0x0c4c9204(uVar4,1);
    func_0x0c4c91dc(uVar5,4,0x16,0xfffffff1);
    func_0x0c4c91dc(uVar4,6,0xffffffea,0xfffffff1);
    iVar7 = func_0x0c43aeac();
    if (iVar7 == 1) {
      func_0x0c988540(uVar4,uRam0c43cf9c);
      func_0x0c4c8314(*piVar3);
    }
    else {
      func_0x0c988540(uVar4,uRam0c43cc54);
    }
  }
  puVar13 = (undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar7 = func_0x0c43aeac();
  if (iVar7 == 1) {
    iVar7 = func_0x0c43c26c();
    iVar15 = func_0x0c43af74();
    uVar11 = iVar7 - iVar15;
    uVar8 = (uint)((ulonglong)uRam0c43cfa0 * (ulonglong)uVar11 >> 0x26);
    *(uint *)(unaff_r7 + 0x18) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(uint *)(unaff_r7 + 0x20) = uVar11 + uVar8 * -1000;
  }
  else {
    iVar7 = func_0x0c43aeac();
    if (iVar7 != 2) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      func_0x0c43af54(*puVar13,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x20),
                      *(undefined4 *)(unaff_r7 + 0x24));
      func_0x0c43aeac();
      func_0x0c130d74(4,uRam0c43cc5c,uRam0c43cc48,uRam0c43cc44);
      goto code_r0x0c43cb24;
    }
    uVar9 = func_0x0c43af44();
    func_0x0c4c8a24(puVar13,uVar9,0x10);
    uVar11 = *(int *)(unaff_r7 + 0x18) * 1000 + *(int *)(unaff_r7 + 0x20);
  }
  func_0x0c43af54(*puVar13,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x20),
                  *(undefined4 *)(unaff_r7 + 0x24));
  func_0x0c43aeac();
  func_0x0c130d74(4,uRam0c43cfac,uRam0c43cfa8,_running);
  if (uRam0c43cfb0 < uVar11) {
    func_0x0c43c25c(1);
    func_0x0c4c8db4(iVar10,uRam0c43cf98,0x17);
    if (*piVar3 != 0) {
      func_0x0c4c7bfc();
    }
    func_0x0c43aebc(2);
    func_0x0c988540(uVar4,uRam0c43cf58);
    func_0x0c4c7ef4(uVar4,0x5d,0x80);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8d0c(uVar4,*(undefined4 *)(unaff_r7 + 0x14),0x80);
    func_0x0c4c92dc(uVar4,0x80);
    func_0x0c130d74(4,uRam0c43cfb4,uRam0c43cfa8,_running);
    return;
  }
code_r0x0c43cb24:
  func_0x0c130d74(4,uRam0c43cc60,uRam0c43cc48,uRam0c43cc44);
  if (iVar10 != 0) {
    uVar8 = *(uint *)(unaff_r7 + 0x18);
    uVar11 = *(uint *)(unaff_r7 + 0x1c);
    lVar1 = (longlong)(int)uRam0c43cc68;
    uVar12 = (uVar8 & 0xfffffff) + (uVar8 >> 0x1c | (uVar11 & 0xffffff) << 4) + (uVar11 >> 0x18) +
             ((int)uVar11 >> 0x1f & 0xdU);
    uVar12 = uVar12 + (uint)((ulonglong)uRam0c43cc68 * (ulonglong)uVar12 >> 0x23) * -0xf +
             ((int)uVar11 >> 0x1f & 0xfffffff2U);
    lVar2 = (ulonglong)(uVar8 - uVar12) * (ulonglong)uRam0c43cc6c;
    uVar14 = (uint)lVar2;
    iVar7 = uRam0c43cc6c * ((uVar11 - ((int)uVar12 >> 0x1f)) - (uint)(uVar8 < uVar12)) +
            (uVar8 - uVar12) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar7 < 0) {
      bVar16 = 0xfffffffc < uVar14;
      uVar14 = uVar14 + 3;
      iVar7 = iVar7 + (uint)bVar16;
    }
    uVar12 = uVar14 >> 2 | iVar7 << 0x1e;
    iVar15 = uVar12 + (((int)((int)((ulonglong)((longlong)(int)uRam0c43cc68 * (longlong)(int)uVar12)
                                   >> 0x20) + uVar12) >> 5) - ((int)uVar12 >> 0x1f)) * -0x3c;
    iVar7 = func_0x0c67e7ac(uVar8,uVar11,0xe10,0);
    if (iVar7 != 0) {
      func_0x0c4c8db4(iVar10,uRam0c43cf98,iVar7,iVar15);
      return;
    }
    func_0x0c4c8db4(iVar10,uRam0c43cc58,iVar15,
                    uVar8 + (((int)((int)((ulonglong)(lVar1 * (int)uVar8) >> 0x20) + uVar8) >> 5) -
                            ((int)uVar8 >> 0x1f)) * -0x3c);
  }
  return;
}

