/* logicalnot @ 0xc7b3050 */

int logicalnot(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 uVar4;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 uVar7;
  int iVar8;
  int *unaff_r6;
  int unaff_r7;
  int iVar9;
  undefined4 *unaff_r8;
  uint unaff_r9;
  uint uVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char cVar11;
  char cVar12;
  undefined8 uVar13;
  
code_r0x0c7b3050:
  uVar10 = unaff_r9 & 1;
  *(int *)(unaff_r7 + 0x58) = param_1;
code_r0x0c7b3056:
  param_4 = func_0x0c4c7dd4(param_4,param_2,unaff_r6);
code_r0x0c7b2e7e:
  *(undefined1 *)(param_4 + (int)unaff_r6) = 0;
  if (uVar10 != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
  *unaff_r8 = *(undefined4 *)(unaff_r7 + 0x50);
  unaff_r8[1] = uVar4;
  unaff_r8[2] = uVar5;
code_r0x0c7b2e96:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 0x48) == 0x10) goto code_r0x0c7b2fb4;
    uVar7 = 1;
  }
  else {
    if (*(byte *)(unaff_r7 + 0x44) >> 1 != 0x10) {
      *(undefined1 *)(unaff_r4 + 7) = 1;
      goto code_r0x0c7b2c86;
    }
code_r0x0c7b2fb4:
    iVar8 = func_0x0c15dae0(unaff_r8,0,0xffffffff,uRam0c7b3090);
    if (iVar8 == 0) {
      uVar7 = 2;
    }
    else {
      uVar7 = 1;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) {
      *(undefined1 *)(unaff_r4 + 7) = uVar7;
      goto code_r0x0c7b2c86;
    }
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  *(undefined1 *)(unaff_r4 + 7) = uVar7;
code_r0x0c7b2c86:
  do {
    if (*(int *)(unaff_r7 + 0x3c) != 0) {
      func_0x0c7b2384();
    }
    iVar8 = *(int *)(unaff_r5 + 8);
    if (iVar8 == 0) {
      func_0x0c7a1004(unaff_r7 + 0x10,*unaff_r4,uRam0c7b3088);
      unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
      unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar4 = extraout_r1_10;
      goto code_r0x0c7b2b1a;
    }
    if (*(char *)(unaff_r4 + 7) == '\x02') {
      func_0x0c7a103c(unaff_r7 + 0x10,*unaff_r4,iVar8,*(undefined4 *)(unaff_r5 + 0xc));
      unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
      unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar4 = extraout_r1_08;
      goto code_r0x0c7b2b1a;
    }
    if (unaff_r4[6] != 1) {
code_r0x0c7b2ad8:
      iVar9 = *(int *)(unaff_r5 + 0xc);
      if (*(char *)(iVar8 + iVar9 + -1) == '\0') {
        func_0x0c7a1004(unaff_r7 + 0x10,*unaff_r4,iVar8);
        unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
        unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
        uVar4 = extraout_r1_05;
      }
      else {
        uVar13 = func_0x0c139090(iVar9 + 1);
        uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar6 = (int)uVar13;
        if (iVar6 != 0) {
          func_0x0c4c8e04(iVar6,iVar8,iVar9);
          *(undefined1 *)(iVar6 + iVar9) = 0;
          func_0x0c7a1004(unaff_r7 + 0x10,*unaff_r4,iVar6);
          unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
          unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
          func_0x0c13904c(iVar6);
          uVar4 = extraout_r1;
        }
      }
code_r0x0c7b2b1a:
      func_0x0c7a1108(*unaff_r4,uVar4,*(undefined4 *)(unaff_r7 + 0x20),
                      *(undefined4 *)(unaff_r7 + 0x24));
      func_0x0c7a1108(*unaff_r4,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
                      *(undefined4 *)(unaff_r7 + 0x24));
      func_0x0c7a1108(*unaff_r4,extraout_r1_01,*(undefined4 *)(unaff_r7 + 0x20),
                      *(undefined4 *)(unaff_r7 + 0x24));
      iVar8 = func_0x0c7a0fb8(*unaff_r4,extraout_r1_02,unaff_r10,unaff_r11);
      if (iVar8 < 0) {
        func_0x0c7a2260(unaff_r4[1],unaff_r4[2],300,uRam0c7b2d00);
        uVar4 = extraout_r1_06;
      }
      else {
        iVar8 = func_0x0c7a22ac(unaff_r4[1],unaff_r4[2]);
        if (iVar8 == 1) {
          func_0x0c7a21fc(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x20);
          uVar4 = extraout_r1_09;
        }
        else if (iVar8 == 0) {
          func_0x0c7a10e0(unaff_r7 + 0x50,*unaff_r4);
          func_0x0c7a1108(*unaff_r4,extraout_r1_03,*(undefined4 *)(unaff_r7 + 0x50),
                          *(undefined4 *)(unaff_r7 + 0x54));
          func_0x0c7a21fc(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
          uVar4 = extraout_r1_04;
        }
        else {
          func_0x0c7b21fc(3,uRam0c7b2d08,uRam0c7b2cd8,0x187);
          uVar4 = extraout_r1_07;
        }
      }
      func_0x0c7a1124(*unaff_r4,uVar4,*(undefined4 *)(unaff_r7 + 0x20),
                      *(undefined4 *)(unaff_r7 + 0x24));
      uVar4 = unaff_r4[10];
      func_0x0c85a8a0();
      func_0x0c85a868(uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
      iVar8 = func_0x0c7b2924();
      return iVar8;
    }
    func_0x0c7a1e74(unaff_r4[1]);
    uVar4 = func_0x0c7a1f48();
    iVar8 = func_0x0c30a73c(uVar4,*(undefined4 *)(unaff_r5 + 8));
    cVar12 = iVar8 < 0;
    cVar11 = '\0';
    if (iVar8 != 0) {
      iVar9 = func_0x0c4c8604();
      *(int *)(unaff_r5 + 0xc) = iVar9 + 1;
      func_0x0c13904c(*(undefined4 *)(unaff_r5 + 8));
      *(int *)(unaff_r5 + 8) = iVar8;
      goto code_r0x0c7b2ad8;
    }
    func_0x0c1241d4(uRam0c7b3094,0x11d);
    if (cVar12 == cVar11) break;
    func_0x0c6888b8(uVar10,0x10);
    *(undefined1 *)(unaff_r4 + 7) = 1;
  } while( true );
  func_0x0c6888b8(uVar10,0x10);
  piVar3 = piRam00000014;
  uVar2 = uRam00000010;
  if ((int)((uint)bRam0000000c << 0x1f) < 0) {
    if (uRam00000010 < 0xb) {
      *(char *)(unaff_r7 + 0x44) = (char)(uRam00000010 << 1);
      iVar8 = unaff_r7 + 0x45;
    }
    else {
      unaff_r6 = piRam00000014;
      if (0xffffffef < uRam00000010) goto code_r0x0c7b3080;
      uVar10 = uRam00000010 + 0x10 & 0xfffffff0;
      iVar8 = func_0x0c6896b8(uVar10);
      *(uint *)(unaff_r7 + 0x44) = uVar10 | 1;
      *(uint *)(unaff_r7 + 0x48) = uVar2;
      *(int *)(unaff_r7 + 0x4c) = iVar8;
    }
    func_0x0c4c7dd4(iVar8,piVar3,uVar2 + 1);
  }
  else {
    iVar8 = *(int *)(unaff_r7 + 0xc);
    uVar4 = *(undefined4 *)(iVar8 + 0x20);
    uVar5 = *(undefined4 *)(iVar8 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(iVar8 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar5;
  }
  unaff_r8 = (undefined4 *)(unaff_r7 + 0x44);
  iVar8 = 0;
  unaff_r6 = (int *)func_0x0c15d368(unaff_r8,0x3b);
  if (unaff_r6 != (int *)0xffffffff) goto code_r0x0c7b2e4a;
  goto code_r0x0c7b2e96;
code_r0x0c7b2e4a:
  bVar1 = *(byte *)(unaff_r7 + 0x44);
  uVar10 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if ((int *)(uint)(bVar1 >> 1) <= unaff_r6) {
      unaff_r6 = (int *)(uint)(bVar1 >> 1);
    }
    param_2 = unaff_r7 + 0x45;
  }
  else {
    param_2 = *(int *)(unaff_r7 + 0x4c);
    if (*(int **)(unaff_r7 + 0x48) <= unaff_r6) {
      unaff_r6 = *(int **)(unaff_r7 + 0x48);
    }
    if ((int *)0xffffffef < unaff_r6) {
code_r0x0c7b3080:
      iVar9 = func_0x0c12bd0c();
      iVar6 = *unaff_r6;
      *(int *)(iVar9 + 0x98) = iVar8;
      *(int *)(iVar9 + 0x9c) = iVar6 + 6;
      return iVar9 + 0xa0;
    }
  }
  if ((int *)0xa < unaff_r6) {
    *(int *)(unaff_r7 + 0xc) = param_2;
    param_1 = func_0x0c6896b8((uint)(unaff_r6 + 4) & 0xfffffff0);
    unaff_r9 = (uint)*(byte *)(unaff_r7 + 0x44);
    param_2 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x50) = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x54) = unaff_r6;
    param_4 = param_1;
    goto code_r0x0c7b3050;
  }
  *(char *)(unaff_r7 + 0x50) = (char)((int)unaff_r6 << 1);
  param_4 = unaff_r7 + 0x51;
  if (unaff_r6 != (int *)0x0) goto code_r0x0c7b3056;
  goto code_r0x0c7b2e7e;
}

