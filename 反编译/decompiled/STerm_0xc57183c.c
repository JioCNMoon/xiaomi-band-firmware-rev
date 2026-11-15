/* STerm @ 0xc57183c */

void STerm(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r7;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int *unaff_r11;
  
  uVar1 = *(undefined4 *)(*unaff_r11 + 0xc);
  *(undefined1 *)((int)unaff_r7 + 0x3a) = 0xc;
  *(undefined2 *)(unaff_r7 + 0xe) = 0xead5;
  uVar1 = func_0x0c98e060(uVar1,unaff_r7[0xe],1);
  iVar3 = *unaff_r11;
  *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x18) = uVar1;
  func_0x0c4c9414(*(undefined4 *)(iVar3 + 0xc),10,0x70000);
  func_0x0c98e198(*(undefined4 *)(*unaff_r11 + 0xc),uVar1,5);
  iVar3 = *unaff_r11;
  uVar1 = func_0x0c4c8f84(*(undefined4 *)(iVar3 + 8));
  iVar11 = *unaff_r11;
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  func_0x0c3ff8ec(*(undefined4 *)(iVar11 + 0x10),uRam0c571550,0xff,0);
  func_0x0c4c8884(*(undefined4 *)(*unaff_r11 + 0x10),2,0);
  iVar4 = *(int *)(*unaff_r11 + 0xc);
  uVar1 = func_0x0c4c95cc(iVar4);
  uVar2 = func_0x0c4c8f84();
  func_0x0c4c91dc(uVar2,1,0x117,0x62);
  func_0x0c3ff8ec(uVar2,uRam0c571548,0x99,0);
  func_0x0c4c89b4(uVar2,1);
  uVar1 = func_0x0c4c8f84(uVar1);
  iVar7 = 0;
  func_0x0c4c91dc(uVar1,1,0x117,0xdf);
  func_0x0c3ff8ec(uVar1,uRam0c571548,0x99,0);
  func_0x0c4c89b4(uVar1,1);
  unaff_r7[8] = *(undefined4 *)(iVar4 + 0x18);
  unaff_r7[9] = iVar4;
  unaff_r7[0x10] = 0;
  iVar11 = func_0x0c5fbeac();
  iVar3 = unaff_r7[0x10];
  unaff_r7[0xd] = iVar11;
  if (iVar11 < 1) {
    func_0x0c5fc250(iVar3);
    uVar1 = unaff_r7[9];
    func_0x0c4c80e4(uVar1);
    func_0x0c98e004(uVar1);
    *piRam0c57186c = 0;
  }
  else if (iVar3 == 0) {
    func_0x0c5fc250(0);
    uVar1 = unaff_r7[9];
    func_0x0c4c80e4(uVar1);
    func_0x0c98e004(uVar1);
code_r0x0c5716c4:
    *piRam0c57186c = 0;
  }
  else {
    func_0x0c4c9204(uVar2,1);
    func_0x0c4c9204(uVar1,1);
    func_0x0c98aed0(iVar4,1,0,0);
    *unaff_r7 = uVar1;
    unaff_r7[1] = uVar2;
    unaff_r7[10] = 100;
    unaff_r7[0xb] = 1;
    uVar1 = uRam0c57155c;
    iVar14 = 0;
    iVar4 = 0;
    iVar11 = unaff_r7[0xd];
    unaff_r7[5] = 0;
    do {
      while (*(short *)(iVar3 + 10) == 0) {
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x2c;
        if (iVar11 == iVar4) goto code_r0x0c571630;
      }
      iVar12 = 0;
      iVar9 = 0x20;
      iVar5 = 0;
      unaff_r7[2] = iVar3 + 0x2c;
      unaff_r7[3] = iVar7;
      unaff_r7[4] = iVar11;
      unaff_r7[0xc] = iVar4;
      unaff_r7[6] = iVar3;
      do {
        iVar3 = unaff_r7[6];
        unaff_r7[0xd] = iVar9;
        unaff_r7[7] = iVar5;
        uVar10 = iVar5 << 5;
        do {
          while (uVar8 = uVar10,
                (1 << (iVar12 + uVar8 & 0xff) & *(uint *)(iVar3 + (iVar5 + 2) * 4 + 4)) == 0) {
code_r0x0c571592:
            uVar10 = uVar8 + 1;
            if (uVar8 + 1 == unaff_r7[0xd]) goto code_r0x0c571606;
          }
          func_0x0c130d74(6,uRam0c571854,uRam0c571850,uVar1);
          iVar14 = iVar14 + 1;
          if (99 < uVar8 - 1) goto code_r0x0c571592;
          uVar10 = unaff_r7[10];
          if ((int)uVar8 <= (int)unaff_r7[10]) {
            uVar10 = uVar8;
          }
          uVar6 = unaff_r7[0xb];
          if ((int)unaff_r7[0xb] < (int)uVar8) {
            uVar6 = uVar8;
          }
          unaff_r7[10] = uVar10 & 0xff;
          uVar13 = uRam0c571858;
          uVar2 = uRam0c571850;
          unaff_r7[0xb] = uVar6 & 0xff;
          func_0x0c130d74(6,uVar13,uVar2,uVar1);
          func_0x0c98e2ec(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar8);
          uVar10 = uVar8 + 1;
        } while (uVar8 + 1 != unaff_r7[0xd]);
code_r0x0c571606:
        iVar9 = uVar8 + 0x21;
        iVar5 = unaff_r7[7] + 1;
        iVar12 = iVar12 + -0x20;
      } while (iVar5 != 4);
      iVar11 = unaff_r7[4];
      unaff_r7[5] = unaff_r7[5] + 1;
      iVar4 = unaff_r7[0xc] + 1;
      iVar7 = unaff_r7[3] + (uint)*(byte *)(unaff_r7[2] + -0x23);
      iVar3 = unaff_r7[2];
    } while (iVar11 != iVar4);
code_r0x0c571630:
    uVar1 = *unaff_r7;
    uVar2 = unaff_r7[1];
    func_0x0c130d74(6,uRam0c571864,uRam0c571860,uRam0c57185c);
    if ((unaff_r7[5] == 1) && (iVar14 == 1)) {
      uVar10 = unaff_r7[0xb];
      func_0x0c4c8db4(uVar2,uRam0c571868,uVar10);
      if (uVar10 < 0x1a) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar10 - 0x19;
      }
      func_0x0c4c8db4(uVar1,uRam0c571868,iVar3);
      uVar1 = unaff_r7[9];
      func_0x0c98ac20(uVar1,1,iVar3,unaff_r7[0xb]);
      func_0x0c5fc250(unaff_r7[0x10]);
      func_0x0c4c80e4(uVar1);
      func_0x0c98e004(uVar1);
    }
    else {
      if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
        uVar13 = unaff_r7[0xb];
        func_0x0c4c8db4(uVar2,uRam0c571868,uVar13);
        uVar2 = unaff_r7[10];
        func_0x0c4c8db4(uVar1,uRam0c571868,uVar2);
        func_0x0c98ac20(unaff_r7[9],1,uVar2,uVar13);
      }
      else {
        func_0x0c4c8db4(uVar2,uRam0c571868,0x3c);
        func_0x0c4c8db4(uVar1,uRam0c571868,0x1e);
        func_0x0c98ac20(unaff_r7[9],1,0x1e,0x3c);
      }
      func_0x0c5fc250(unaff_r7[0x10]);
      uVar1 = unaff_r7[9];
      func_0x0c4c80e4(uVar1);
      func_0x0c98e004(uVar1);
      if ((int)unaff_r7[5] < 1) goto code_r0x0c5716c4;
      iVar7 = iVar7 / (int)unaff_r7[5];
    }
    iVar3 = *unaff_r11;
    *piRam0c57186c = iVar7;
    if (iVar7 != 0) {
      func_0x0c4c8db4(*(undefined4 *)(iVar3 + 0x10),uRam0c571868,iVar7);
      goto code_r0x0c5716d6;
    }
  }
  func_0x0c4c94e4(*(undefined4 *)(*unaff_r11 + 0x10),uRam0c571870);
code_r0x0c5716d6:
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
  iVar3 = func_0x0c3fb888();
  if (iVar3 != 0) {
    func_0x0c4c91dc(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar11 = *unaff_r11;
  uVar1 = func_0x0c4c8f84(*(undefined4 *)(iVar11 + 8));
  iVar3 = *unaff_r11;
  *(undefined4 *)(iVar11 + 0x14) = uVar1;
  func_0x0c4c8474(*(undefined4 *)(iVar3 + 0x14),0x130);
  func_0x0c4c8c4c(*(undefined4 *)(*unaff_r11 + 0x14),0);
  func_0x0c3ff8ec(*(undefined4 *)(*unaff_r11 + 0x14),uRam0c571874,0x66,0);
  func_0x0c4c8884(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar2 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar1 = func_0x0c125c8c(uRam0c571878);
  func_0x0c4c94e4(uVar2,uVar1);
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar3 = func_0x0c3fb888();
  if (iVar3 != 0) {
    func_0x0c4c8884(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c80e4(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}

