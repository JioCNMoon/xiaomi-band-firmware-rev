/* A00000063201010521304348414E475A @ 0xc0480aa */

uint A00000063201010521304348414E475A(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r5;
  uint uVar11;
  int unaff_r7;
  uint unaff_r9;
  uint uVar12;
  uint unaff_r10;
  uint uVar13;
  uint unaff_r11;
  
  iVar6 = func_0x0c04cf90();
  do {
    while( true ) {
      if (iVar6 == 0) {
        return unaff_r11 & 0xff | (unaff_r10 & 0xff) << 8 | (unaff_r9 & 0xff) << 0x10 |
               unaff_r5 << 0x18;
      }
      uVar2 = *(undefined2 *)(iVar6 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      iVar3 = func_0x0c0464f8(iVar6,uVar2,0x77,unaff_r7 + 0x18);
      if (iVar3 == 1) {
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x18);
        cVar1 = *(char *)(unaff_r7 + 0x14);
      }
      else {
        uVar4 = func_0x0c048cfc(0x77);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
        cVar1 = *(char *)(unaff_r7 + 0x14);
      }
      uVar10 = unaff_r5;
      uVar7 = unaff_r9;
      uVar8 = unaff_r10;
      uVar5 = unaff_r11;
      if (cVar1 != '\0') break;
code_r0x0c047fba:
      iVar6 = func_0x0c04cf90(iVar6);
      unaff_r11 = uVar5;
      unaff_r10 = uVar8;
      unaff_r9 = uVar7;
      unaff_r5 = uVar10;
    }
    uVar2 = *(undefined2 *)(iVar6 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar3 = func_0x0c0464f8(iVar6,uVar2,0x76,unaff_r7 + 0x18);
    if (iVar3 == 1) {
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else {
      uVar4 = func_0x0c048cfc(0x76);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    }
    *(undefined1 *)(unaff_r7 + 0x1a) = *(undefined1 *)(unaff_r7 + 0x1e);
    *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(unaff_r7 + 0x1c);
    uVar4 = func_0x0c04ceb8(*(undefined4 *)(unaff_r7 + 0x18),cVar1);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    if ((0xfc < unaff_r5) || (uVar9 = (uint)*(byte *)(unaff_r7 + 0x13), uVar9 < 3))
    goto code_r0x0c047fba;
    uVar5 = (uint)*(byte *)(unaff_r7 + 0x10);
    uVar8 = (uint)*(byte *)(unaff_r7 + 0x11);
    uVar7 = (uint)*(byte *)(unaff_r7 + 0x12);
    uVar10 = uVar9;
    if (unaff_r5 < 3) goto code_r0x0c047fba;
    iVar3 = 0xff - unaff_r5;
    if (uVar9 == 0xff) {
      uVar7 = (unaff_r9 * unaff_r5 + iVar3 * uVar7) * 0x10000 >> 0x18;
      uVar8 = (unaff_r10 * unaff_r5 + iVar3 * uVar8) * 0x10000 >> 0x18;
      uVar5 = (unaff_r11 * unaff_r5 + uVar5 * iVar3) * 0x10000 >> 0x18;
      goto code_r0x0c047fba;
    }
    uVar10 = unaff_r5 * 0xff;
    unaff_r5 = ~((int)(iVar3 * (0xff - uVar9)) >> 8) & 0xff;
    uVar10 = uVar10 / unaff_r5;
    uVar11 = uVar10 & 0xff;
    uVar9 = unaff_r9;
    uVar12 = unaff_r10;
    uVar13 = unaff_r11;
    if ((uVar11 < 0xfd) && (uVar9 = uVar7, uVar12 = uVar8, uVar13 = uVar5, 2 < uVar11)) {
      uVar10 = ~uVar10 & 0xff;
      uVar9 = (uVar11 * unaff_r9 + uVar10 * uVar7) * 0x10000 >> 0x18;
      uVar12 = (uVar11 * unaff_r10 + uVar10 * uVar8) * 0x10000 >> 0x18;
      uVar13 = (uVar11 * unaff_r11 + uVar5 * uVar10) * 0x10000 >> 0x18;
    }
    iVar6 = func_0x0c04cf90(iVar6);
    unaff_r11 = uVar13;
    unaff_r10 = uVar12;
    unaff_r9 = uVar9;
  } while( true );
}

