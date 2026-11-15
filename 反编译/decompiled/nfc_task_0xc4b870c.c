/* nfc_task @ 0xc4b870c */

/* WARNING: Removing unreachable block (ram,0x0c4b8254) */
/* WARNING: Removing unreachable block (ram,0x0c4b86b8) */
/* WARNING: Removing unreachable block (ram,0x0c4b86dc) */
/* WARNING: Removing unreachable block (ram,0x0c4b86e4) */

void nfc_task(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar10;
  
  uVar9 = 0xebe7;
  uVar7 = 0xa7;
  iVar5 = *param_4;
  do {
    func_0x0c4b7538(iVar5,unaff_r7 + 0x44,0);
    *(undefined2 *)(unaff_r7 + 0x34) = uVar9;
    *(char *)(unaff_r7 + 0x36) = (char)uVar7;
    uVar1 = func_0x0c4c8734(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11 + -1);
    if (unaff_r9 == 0) {
      *(undefined2 *)(unaff_r7 + 0x3c) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x3e) = 0x99;
      func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 0x3c),0);
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x38) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x3a) = 0xff;
      func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 0x38),0);
    }
    func_0x0c4c94e4(uVar1,unaff_r7 + 0xb0);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar2 = func_0x0c4c8734(uVar6,unaff_r11);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    func_0x0c990cdc(uVar2,unaff_r7 + 0x70);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
    uVar3 = func_0x0c4c8734(uVar6,unaff_r11 + 1);
    func_0x0c4c94e4(uVar3,*(undefined4 *)(unaff_r7 + 0x20));
    func_0x0c4c8ac4(uVar3,*(undefined4 *)(unaff_r7 + 0x34),0);
    uVar2 = func_0x0c4c8734(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11 + 2);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    func_0x0c4c94e4(uVar2,param_1);
    uVar2 = uRam0c4b8470;
    func_0x0c130d74(6,uRam0c4b8494);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar6 = func_0x0c4c8734(uVar8,unaff_r11 + 3);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
    func_0x0c4c94e4(uVar6,unaff_r7 + 0x44);
    uVar8 = func_0x0c4c8734(uVar8,unaff_r11 + 4);
    uVar6 = uRam0c4b849c;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
    func_0x0c990cdc(uVar8,uVar6);
    if (unaff_r9 == 0) {
      func_0x0c4c89b4(*(undefined4 *)(unaff_r7 + 0x14),1);
      func_0x0c4c89b4(uVar3,1);
      func_0x0c4c89b4(*(undefined4 *)(unaff_r7 + 0x18),1);
    }
    else {
      func_0x0c4c9204();
      func_0x0c4c9204(uVar3,1);
      func_0x0c4c9204(*(undefined4 *)(unaff_r7 + 0x18),1);
    }
    bVar10 = unaff_r8 != 0;
    if (bVar10) {
      uVar6 = 0x6f;
      uVar2 = 0x74;
    }
    else {
      uVar6 = 0xf;
    }
    *(undefined4 *)(unaff_r7 + 8) = uVar6;
    if (bVar10) {
      uVar6 = 0x92;
      unaff_r9 = 0xa0;
    }
    else {
      uVar2 = 0x14;
      uVar6 = 0x32;
    }
    *(undefined4 *)(unaff_r7 + 4) = uVar6;
    if (!bVar10) {
      unaff_r9 = 0x40;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    iVar5 = func_0x0c3fb888();
    if (iVar5 == 0) {
      func_0x0c4c91dc(uVar1,1,0x14,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c91dc(uVar3,1,0x37,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c91dc(*(undefined4 *)(unaff_r7 + 0x14),1,0xb,*(undefined4 *)(unaff_r7 + 8));
      uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
      func_0x0c4c91dc(uVar2,3,0xffffffec,unaff_r9);
      func_0x0c4c8f44(*(undefined4 *)(unaff_r7 + 0x10),uVar2,0x11,0xfffffffe);
      func_0x0c4c8f44(*(undefined4 *)(unaff_r7 + 0x18),uVar1,0x13,0);
      if (unaff_r10 == 0x32b) {
        func_0x0c4c8f44(*(undefined4 *)(unaff_r7 + 0x18),uVar1,0x13,7);
      }
    }
    else {
      func_0x0c4c91dc(uVar1,3,0xffffffec,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c91dc(uVar3,3,0xffffffc9,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c91dc(*(undefined4 *)(unaff_r7 + 0x14),3,0xfffffff5,*(undefined4 *)(unaff_r7 + 8));
      uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
      func_0x0c4c91dc(uVar2,1,0x14,unaff_r9);
      func_0x0c4c8f44(*(undefined4 *)(unaff_r7 + 0x10),uVar2,0x14,2);
      func_0x0c4c8f44(*(undefined4 *)(unaff_r7 + 0x18),uVar1,0x10,0);
    }
    iVar5 = *(int *)(unaff_r7 + 0x1c);
    unaff_r11 = unaff_r11 + 6;
    iVar4 = iVar5 + 0x40;
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    uVar6 = uRam0c4b8478;
    uVar2 = uRam0c4b8474;
    uVar1 = uRam0c4b8470;
    if (unaff_r8 != 0) {
      *puRam0c4b8720 = 0;
      return;
    }
    unaff_r8 = 1;
    uVar7 = (uint)*(byte *)(iRam0c4b8450 + 0x43);
    unaff_r10 = *(int *)(iVar5 + 0x2c);
    *(int *)(unaff_r7 + 0x20) = iVar4;
    func_0x0c130d74(6,uVar2,uVar1,uVar6);
    if ((unaff_r10 == 0) && (uVar7 == 0)) {
      unaff_r10 = 9;
      func_0x0c4c89d4(unaff_r7 + 0x70,0,0x40);
      iVar5 = func_0x0c4cdd14(9);
      if (iVar5 == 0) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        bVar10 = false;
code_r0x0c4b82b0:
        func_0x0c4cdcc8(unaff_r10);
        uVar1 = func_0x0c125c8c();
        *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        bVar10 = false;
code_r0x0c4b827a:
        func_0x0c130d74(6,uRam0c4b8480,uRam0c4b845c,uRam0c4b8484);
        func_0x0c12a910(unaff_r7 + 0x70,0x40,uRam0c4b8488,iVar5);
        if (uVar7 != 0xfd) {
code_r0x0c4b829e:
          if (uVar7 - 1 < 10) {
            uVar1 = func_0x0c4cc318(uVar7,0);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          }
          else {
            if (unaff_r10 != 0x32b) goto code_r0x0c4b82b0;
            uVar1 = func_0x0c125c8c(uRam0c4b873c);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          }
        }
      }
      func_0x0c4c89d4(unaff_r7 + 0xb0,0,0x40);
      uVar1 = func_0x0c4e1e5c(unaff_r10);
      *(undefined1 *)(unaff_r7 + 0x2f) = 0;
      *(float *)(unaff_r7 + 0x40) = (float)(*(uint *)(iRam0c4b8450 + 0x40) & 0xffffff);
      param_1 = func_0x0c4b788c(uVar1,unaff_r7 + 0x40,unaff_r7 + 0x2f);
      if (bVar10) goto code_r0x0c4b862c;
      uVar1 = *puRam0c4b848c;
      *(short *)(unaff_r7 + 0xb0) = (short)uVar1;
      *(char *)(unaff_r7 + 0xb2) = (char)((uint)uVar1 >> 0x10);
      unaff_r9 = 0;
    }
    else {
      func_0x0c4c89d4(unaff_r7 + 0x70,0,0x40);
      iVar5 = func_0x0c4cdd14(unaff_r10);
      if (iVar5 != 0) {
        bVar10 = true;
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
        goto code_r0x0c4b827a;
      }
      if (uVar7 != 0xfd) {
        bVar10 = true;
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
        goto code_r0x0c4b829e;
      }
      func_0x0c4c89d4(unaff_r7 + 0xb0,0,0x40);
      uVar1 = func_0x0c4e1e5c(unaff_r10);
      iVar5 = iRam0c4b8724;
      *(undefined1 *)(unaff_r7 + 0x2f) = 0;
      *(float *)(unaff_r7 + 0x40) = (float)(*(uint *)(iVar5 + 0x40) & 0xffffff);
      param_1 = func_0x0c4b788c(uVar1,unaff_r7 + 0x40,unaff_r7 + 0x2f);
      *(undefined4 *)(unaff_r7 + 0x10) = 1;
code_r0x0c4b862c:
      func_0x0c67de50(*(undefined4 *)(unaff_r7 + 0x40));
      func_0x0c12a910(unaff_r7 + 0xb0,0x40,uRam0c4b8728,*(undefined1 *)(unaff_r7 + 0x2f));
      unaff_r9 = 1;
    }
    iVar5 = func_0x0c4b80fc(unaff_r10);
    *(char *)(unaff_r7 + 0x30) = (char)iVar5;
    *(char *)(unaff_r7 + 0x31) = (char)((uint)iVar5 >> 8);
    uVar7 = (uint)(iVar5 << 8) >> 0x18;
    *(char *)(unaff_r7 + 0x32) = (char)((uint)iVar5 >> 0x10);
    uVar9 = *(undefined2 *)(unaff_r7 + 0x30);
    if (unaff_r10 == 0x32b) {
      func_0x0c4c89d4(unaff_r7 + 0x44,0,0x2c);
      if (*piRam0c4b872c == 0) {
        uVar9 = 0xebe7;
        uVar7 = 0xa7;
        iVar5 = 0;
      }
      else {
        *(int *)(unaff_r7 + 0x18) = *piRam0c4b872c;
        func_0x0c4c89d4(unaff_r7 + 0xb0,0,0x40);
        func_0x0c12a910(unaff_r7 + 0xb0,0x40,uRam0c4b8730,
                        *(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 0x7e));
        param_1 = func_0x0c125c8c(uRam0c4b8734);
        uVar9 = 0xebe7;
        uVar7 = 0xa7;
        iVar5 = *piRam0c4b872c;
      }
    }
    else {
      func_0x0c4c89d4(unaff_r7 + 0x44,0,0x2c);
      iVar5 = *piRam0c4b8490;
      unaff_r8 = 1;
    }
  } while( true );
}

