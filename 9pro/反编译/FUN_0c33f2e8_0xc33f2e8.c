//  @ 0xc33f2e8  (thumb)

undefined4 FUN_0c33f2e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  byte extraout_r1;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined4 uVar12;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *pbVar13;
  undefined4 *unaff_r8;
  int iVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined1 *puVar11;
  
code_r0x0c33f2e8:
  func_0x0c4349f0(param_1,param_2,param_3);
  func_0x0c339aa8(unaff_r8);
  uVar3 = func_0x0c338c5c(unaff_r6,0x20);
  uVar4 = func_0x0c33982c(unaff_r7 + 0x48,0);
  uVar5 = func_0x0c338c80(unaff_r7 + 0x158,4);
  if (uVar3 != (uVar4 ^ uVar5)) {
    func_0x0c06b0e8(6,0x2c6fbafe,0x2c6fc67d,0x2c6fb6b3);
LAB_0c33ea2c:
    *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
LAB_0c33ef6a:
    return *(undefined4 *)(unaff_r7 + 0x14);
  }
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
  if (*(uint *)(unaff_r7 + 0x10) < uRam200d5590) {
    iVar14 = 4;
    pbVar9 = (byte *)(unaff_r7 + 0x40);
    pbVar13 = (byte *)(unaff_r7 + 0x20);
    pbVar16 = (byte *)(unaff_r7 + 0x24);
    do {
      bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
      bVar2 = *pbVar16;
      *pbVar13 = bVar1 ^ bVar2;
      bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar2 = func_0x0c338bda(bVar2);
      iVar14 = iVar14 + -1;
      *pbVar9 = bVar2 ^ bVar1;
      pbVar9 = pbVar9 + 1;
      pbVar13 = pbVar13 + 1;
      pbVar16 = pbVar16 + 1;
    } while (iVar14 != 0);
    puVar6 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c33f1ea;
    func_0x0c4349f0(unaff_r7 + 0x158,*puVar6,4);
    func_0x0c339aa8(puVar6);
    uVar17 = func_0x0c338c80();
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    func_0x0c338bf4(unaff_r7 + 0x48,uVar7,(int)uVar17,uVar7);
    uVar3 = func_0x0c338c80(unaff_r7 + 0x158,4);
    uVar4 = func_0x0c33982c(unaff_r7 + 0x48,*(uint *)(unaff_r5 + 0xc) ^ uVar3,1);
    iVar14 = 4;
    pbVar9 = (byte *)(unaff_r7 + 0x38);
    pbVar13 = (byte *)(unaff_r7 + 0x30);
    pbVar16 = (byte *)(unaff_r7 + 0x2c);
    do {
      *(uint *)(unaff_r7 + 4) = (uint)*pbVar16;
      bVar2 = func_0x0c443440(unaff_r7 + 0x48);
      *pbVar9 = bVar2 ^ (byte)*(undefined4 *)(unaff_r7 + 4);
      bVar2 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar1 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 4));
      iVar14 = iVar14 + -1;
      *pbVar13 = bVar1 ^ bVar2;
      pbVar9 = pbVar9 + 1;
      pbVar13 = pbVar13 + 1;
      pbVar16 = pbVar16 + 1;
    } while (iVar14 != 0);
    unaff_r6 = func_0x0c338c5c(uVar3 ^ uVar4,0x20);
    iVar14 = 4;
    do {
      unaff_r6 = func_0x0c338c5c(unaff_r6,8);
      bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
      *(byte *)(iVar14 + unaff_r7 + 0x38) = bVar2 ^ (byte)unaff_r6;
      uVar7 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar2 = func_0x0c338bda(unaff_r6 & 0xff,uVar7);
      *(byte *)(iVar14 + unaff_r7 + 0x30) = bVar2 ^ extraout_r1;
      iVar14 = iVar14 + 1;
    } while (iVar14 != 8);
    unaff_r8 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
    if (unaff_r8 != (undefined4 *)0x0) goto code_r0x0c33f2e0;
    uVar7 = 0x2c6fb9b6;
  }
  else {
    *(char *)(unaff_r7 + 0x28) = 'a' - (char)*(undefined4 *)(unaff_r7 + 8);
    *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4349f0(unaff_r7 + 0x24,unaff_r7 + 0x28,2);
    func_0x0c338ba8(unaff_r7 + 0x24,2);
    iVar14 = 4;
    pbVar9 = (byte *)(unaff_r7 + 0x24);
    pbVar13 = (byte *)(unaff_r7 + 0x20);
    pbVar16 = (byte *)(unaff_r7 + 0x40);
    do {
      bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
      bVar2 = *pbVar9;
      *pbVar13 = bVar1 ^ bVar2;
      bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar2 = func_0x0c338bda(bVar2);
      iVar14 = iVar14 + -1;
      *pbVar16 = bVar2 ^ bVar1;
      pbVar9 = pbVar9 + 1;
      pbVar13 = pbVar13 + 1;
      pbVar16 = pbVar16 + 1;
    } while (iVar14 != 0);
    puVar6 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
    if (puVar6 != (undefined4 *)0x0) {
      uVar7 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar7);
      func_0x0c4349f0(unaff_r7 + 0x158,*puVar6,4);
      func_0x0c4349f0(unaff_r7 + 0x50,puVar6[4],4);
      func_0x0c339aa8(puVar6);
      func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
      func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
      uVar7 = func_0x0c338c80(unaff_r7 + 0x158,4);
      iVar14 = *(int *)(unaff_r7 + 0x490);
      pbVar9 = (byte *)(unaff_r7 + 0x50);
      puVar15 = (undefined1 *)(iVar14 + 0xf);
      puVar11 = (undefined1 *)(unaff_r7 + 0x158);
      do {
        puVar10 = puVar11 + 1;
        uVar17 = func_0x0c338bda(*puVar11,pbVar9);
        pbVar13 = (byte *)((ulonglong)uVar17 >> 0x20);
        pbVar9 = pbVar13 + 1;
        iVar8 = (int)uVar17 - (uint)*pbVar13;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        puVar15 = puVar15 + 1;
        *puVar15 = (char)iVar8;
        puVar11 = puVar10;
      } while (puVar15 != (undefined1 *)(iVar14 + 0x12));
      puVar6 = *(undefined4 **)(unaff_r7 + 0x490);
      *puVar6 = *(undefined4 *)(unaff_r4 + 0x14);
      uVar12 = *(undefined4 *)(unaff_r4 + 0x1c);
      puVar6[2] = uVar3;
      puVar6[3] = uVar7;
      puVar6[1] = uVar12;
      goto LAB_0c33ef6a;
    }
LAB_0c33f1ea:
    uVar7 = 0x2c6fbae6;
  }
  func_0x0c06b0e8(6,uVar7,0x2c6fc67d,0x2c6fb6b3);
  goto LAB_0c33ea2c;
code_r0x0c33f2e0:
  param_2 = *unaff_r8;
  param_3 = 4;
  param_1 = unaff_r7 + 0x158;
  goto code_r0x0c33f2e8;
}


