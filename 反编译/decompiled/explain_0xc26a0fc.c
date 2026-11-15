/* explain @ 0xc26a0fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int explain(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int unaff_r4;
  undefined1 *puVar10;
  uint *unaff_r6;
  int *unaff_r7;
  undefined1 *puVar11;
  uint unaff_r9;
  uint unaff_r10;
  int *piVar12;
  uint uVar13;
  
  iVar6 = _DAT_0c26a144;
  uVar2 = func_0x0c4c8604();
  func_0x0c253820(unaff_r7 + 0x11d,0x401,uRam0c26a06c,uRam0c26a068);
  if ((int)(*unaff_r6 << 0xc) < 0) {
    iVar3 = func_0x0c25bc58(unaff_r7[5],unaff_r7 + 9,8);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = func_0x0c23f20c();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = func_0x0c23f294();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = func_0x0c23f4f8(unaff_r7 + 0x1d,unaff_r7 + 9,unaff_r6 + 1,unaff_r7 + 0xb);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = func_0x0c23f360(unaff_r7 + 0x1d,unaff_r7 + 9);
    if (iVar3 != 0) {
      return iVar3;
    }
    unaff_r7[2] = unaff_r7[8];
  }
  else {
    iVar3 = func_0x0c23f20c();
    if (iVar3 != 0) {
      return iVar3;
    }
    unaff_r7[4] = (int)(unaff_r6 + 1);
    func_0x0c23f188(unaff_r7 + 0x17,unaff_r6 + 1,unaff_r7 + 0x11);
    iVar3 = func_0x0c23f1b8();
    if (iVar3 != 0) {
      return iVar3;
    }
    func_0x0c23f188(unaff_r7 + 0x1d,unaff_r7[4],unaff_r7 + 0xb);
    uVar13 = *unaff_r6;
    unaff_r7[2] = (int)(unaff_r7 + 0x11);
    *unaff_r6 = uVar13 & 0xfff7ffff;
  }
  piVar12 = unaff_r7 + 0x1d;
  unaff_r7[1] = unaff_r10 & 1;
  if ((unaff_r10 & 1) == 0) {
    unaff_r7[4] = 0xb;
    *unaff_r7 = 5;
  }
  else {
    unaff_r9 = unaff_r9 << 1;
    uVar2 = uVar2 << 1;
    *unaff_r7 = 0xb;
    unaff_r7[4] = 0x16;
  }
  unaff_r7[3] = unaff_r7[7];
  uVar4 = func_0x0c253820(piVar12,0x400,uRam0c26a070);
  uVar13 = uVar4;
  if (uVar4 < 1000) {
    iVar3 = unaff_r7[0xc];
    iVar7 = unaff_r7[0xd];
    iVar8 = unaff_r7[0xe];
    *(int *)((int)piVar12 + uVar4) = unaff_r7[0xb];
    *(int *)((int)piVar12 + uVar4 + 4) = iVar3;
    *(int *)((int)piVar12 + uVar4 + 8) = iVar7;
    iVar3 = unaff_r7[0xf];
    iVar7 = unaff_r7[0x10];
    *(int *)((int)piVar12 + uVar4 + 0xc) = iVar8;
    uVar13 = uVar4 + 0x18;
    *(int *)((int)piVar12 + uVar4 + 0x10) = iVar3;
    *(int *)((int)piVar12 + uVar4 + 0x14) = iVar7;
  }
  uVar4 = unaff_r7[7] + uVar13;
  if (uVar4 < 0x401) {
    func_0x0c4c8e04((int)piVar12 + uVar13,unaff_r7[2]);
    (*(code *)*puRam0c26a074)(unaff_r7[8]);
    if (unaff_r7[4] + uVar2 + unaff_r9 + uVar4 < 0x400) {
      iVar3 = uVar2 + uVar4 + unaff_r9;
      unaff_r7[5] = uVar4 + unaff_r9 + (int)piVar12;
      puVar5 = (undefined1 *)((int)piVar12 + uVar4);
      iVar7 = (int)piVar12 + iVar3;
      if (unaff_r7[1] == 0) {
        unaff_r7[3] = iVar3;
        func_0x0c4c8e04(puVar5,iVar6,unaff_r9);
        func_0x0c4c8e04(unaff_r7[5]);
        func_0x0c4c8e04(iVar7,unaff_r7 + 0x11d,unaff_r7[4]);
        iVar3 = unaff_r7[3];
      }
      else {
        if (unaff_r9 >> 1 != 0) {
          puVar10 = (undefined1 *)(iVar6 + -1);
          puVar11 = puVar5 + (unaff_r9 >> 1) * 2;
          do {
            puVar10 = puVar10 + 1;
            uVar1 = *puVar10;
            puVar5[1] = 0;
            *puVar5 = uVar1;
            puVar5 = puVar5 + 2;
          } while (puVar11 != puVar5);
        }
        if (uVar2 >> 1 != 0) {
          puVar10 = (undefined1 *)unaff_r7[5];
          puVar5 = (undefined1 *)(unaff_r4 + -1);
          puVar11 = puVar10 + (uVar2 >> 1) * 2;
          do {
            puVar5 = puVar5 + 1;
            uVar1 = *puVar5;
            puVar10[1] = 0;
            *puVar10 = uVar1;
            puVar10 = puVar10 + 2;
          } while (puVar11 != puVar10);
        }
        *(char *)((int)piVar12 + iVar3) = (char)unaff_r7[0x11d];
        uVar1 = *(undefined1 *)((int)unaff_r7 + 0x475);
        *(undefined1 *)(iVar7 + 1) = 0;
        *(undefined1 *)(iVar7 + 2) = uVar1;
        uVar1 = *(undefined1 *)((int)unaff_r7 + 0x476);
        *(undefined1 *)(iVar7 + 3) = 0;
        *(undefined1 *)(iVar7 + 4) = uVar1;
        uVar1 = *(undefined1 *)((int)unaff_r7 + 0x477);
        *(undefined1 *)(iVar7 + 5) = 0;
        *(undefined1 *)(iVar7 + 6) = uVar1;
        iVar6 = unaff_r7[0x11e];
        *(undefined1 *)(iVar7 + 7) = 0;
        *(char *)(iVar7 + 8) = (char)iVar6;
        iVar6 = *unaff_r7;
        *(undefined1 *)(iVar7 + 9) = 0;
        if (iVar6 != 5) {
          *(undefined1 *)(iVar7 + 0xb) = 0;
          *(undefined1 *)(iVar7 + 0xd) = 0;
          *(undefined1 *)(iVar7 + 0xf) = 0;
          *(undefined1 *)(iVar7 + 0x11) = 0;
          *(undefined1 *)(iVar7 + 0x13) = 0;
          *(undefined1 *)(iVar7 + 0x15) = 0;
          *(undefined1 *)(iVar7 + 10) = *(undefined1 *)((int)unaff_r7 + 0x479);
          *(undefined1 *)(iVar7 + 0xc) = *(undefined1 *)((int)unaff_r7 + 0x47a);
          *(undefined1 *)(iVar7 + 0xe) = *(undefined1 *)((int)unaff_r7 + 0x47b);
          *(char *)(iVar7 + 0x10) = (char)unaff_r7[0x11f];
          *(undefined1 *)(iVar7 + 0x12) = *(undefined1 *)((int)unaff_r7 + 0x47d);
          *(undefined1 *)(iVar7 + 0x14) = *(undefined1 *)((int)unaff_r7 + 0x47e);
        }
      }
      iVar6 = func_0x0c2352ac(unaff_r7[0x228],piVar12,unaff_r7[4] + iVar3);
      uVar2 = unaff_r6[4];
      pcVar9 = (code *)*puRam0c26a074;
      unaff_r7[5] = iVar6;
      (*pcVar9)(uVar2);
      iVar6 = unaff_r7[5];
      unaff_r6[3] = 0;
      unaff_r6[4] = 0;
      return iVar6;
    }
    func_0x0c23f7a0(unaff_r7[5],uRam0c26a14c);
  }
  else {
    func_0x0c23f7a0(unaff_r7[5],uRam0c26a148);
  }
  return 0x1b;
}

