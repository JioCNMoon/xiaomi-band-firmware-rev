/* A00000063201010522604E414E544F4E @ 0xc0480c2 */

uint A00000063201010522604E414E544F4E(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  uint uVar11;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  unaff_r7[3] = unaff_r7[7];
  *(undefined1 *)((int)unaff_r7 + 2) = *(undefined1 *)((int)unaff_r7 + 0xe);
  *(undefined2 *)unaff_r7 = *(undefined2 *)(unaff_r7 + 3);
  unaff_r7[7] = 0;
  iVar3 = func_0x0c0464f8();
  if (iVar3 == 1) {
    unaff_r7[2] = unaff_r7[7];
  }
  else {
    uVar4 = func_0x0c048cfc(0x77);
    unaff_r7[2] = uVar4;
  }
  uVar5 = func_0x0c04ceb8(*unaff_r7,*(undefined1 *)(unaff_r7 + 2));
  unaff_r7[1] = uVar5;
  uVar15 = uVar5 & 0xff;
  uVar13 = (uVar5 << 0x10) >> 0x18;
  uVar12 = (uVar5 << 8) >> 0x18;
  uVar5 = uVar5 >> 0x18;
  if (unaff_r6 == 0) {
    unaff_r4 = func_0x0c04cf90();
  }
  do {
    while( true ) {
      if (unaff_r4 == 0) {
        return uVar15 | uVar13 << 8 | uVar12 << 0x10 | uVar5 << 0x18;
      }
      uVar2 = *(undefined2 *)(unaff_r4 + 0x30);
      unaff_r7[6] = 0;
      iVar3 = func_0x0c0464f8(unaff_r4,uVar2,0x77,unaff_r7 + 6);
      if (iVar3 == 1) {
        unaff_r7[5] = unaff_r7[6];
        cVar1 = *(char *)(unaff_r7 + 5);
      }
      else {
        uVar4 = func_0x0c048cfc(0x77);
        unaff_r7[5] = uVar4;
        cVar1 = *(char *)(unaff_r7 + 5);
      }
      uVar10 = uVar5;
      uVar7 = uVar12;
      uVar8 = uVar13;
      uVar6 = uVar15;
      if (cVar1 != '\0') break;
code_r0x0c047fba:
      unaff_r4 = func_0x0c04cf90(unaff_r4);
      uVar15 = uVar6;
      uVar13 = uVar8;
      uVar12 = uVar7;
      uVar5 = uVar10;
    }
    uVar2 = *(undefined2 *)(unaff_r4 + 0x30);
    unaff_r7[6] = 0;
    iVar3 = func_0x0c0464f8(unaff_r4,uVar2,0x76,unaff_r7 + 6);
    if (iVar3 == 1) {
      unaff_r7[7] = unaff_r7[6];
    }
    else {
      uVar4 = func_0x0c048cfc(0x76);
      unaff_r7[7] = uVar4;
    }
    *(undefined1 *)((int)unaff_r7 + 0x1a) = *(undefined1 *)((int)unaff_r7 + 0x1e);
    *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)(unaff_r7 + 7);
    uVar4 = func_0x0c04ceb8(unaff_r7[6],cVar1);
    unaff_r7[4] = uVar4;
    if ((0xfc < uVar5) || (uVar9 = (uint)*(byte *)((int)unaff_r7 + 0x13), uVar9 < 3))
    goto code_r0x0c047fba;
    uVar6 = (uint)*(byte *)(unaff_r7 + 4);
    uVar8 = (uint)*(byte *)((int)unaff_r7 + 0x11);
    uVar7 = (uint)*(byte *)((int)unaff_r7 + 0x12);
    uVar10 = uVar9;
    if (uVar5 < 3) goto code_r0x0c047fba;
    iVar3 = 0xff - uVar5;
    if (uVar9 == 0xff) {
      uVar7 = (uVar12 * uVar5 + iVar3 * uVar7) * 0x10000 >> 0x18;
      uVar8 = (uVar13 * uVar5 + iVar3 * uVar8) * 0x10000 >> 0x18;
      uVar6 = (uVar15 * uVar5 + uVar6 * iVar3) * 0x10000 >> 0x18;
      goto code_r0x0c047fba;
    }
    uVar10 = uVar5 * 0xff;
    uVar5 = ~((int)(iVar3 * (0xff - uVar9)) >> 8) & 0xff;
    uVar10 = uVar10 / uVar5;
    uVar11 = uVar10 & 0xff;
    uVar9 = uVar12;
    uVar14 = uVar13;
    uVar16 = uVar15;
    if ((uVar11 < 0xfd) && (uVar9 = uVar7, uVar14 = uVar8, uVar16 = uVar6, 2 < uVar11)) {
      uVar10 = ~uVar10 & 0xff;
      uVar9 = (uVar11 * uVar12 + uVar10 * uVar7) * 0x10000 >> 0x18;
      uVar14 = (uVar11 * uVar13 + uVar10 * uVar8) * 0x10000 >> 0x18;
      uVar16 = (uVar11 * uVar15 + uVar6 * uVar10) * 0x10000 >> 0x18;
    }
    unaff_r4 = func_0x0c04cf90(unaff_r4);
    uVar15 = uVar16;
    uVar13 = uVar14;
    uVar12 = uVar9;
  } while( true );
}

