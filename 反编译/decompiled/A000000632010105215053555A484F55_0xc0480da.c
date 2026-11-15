/* A000000632010105215053555A484F55 @ 0xc0480da */

uint A000000632010105215053555A484F55
               (undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  uint unaff_r5;
  uint uVar11;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint unaff_r11;
  
  iVar5 = 0;
code_r0x0c0480dc:
  uVar10 = param_4;
  uVar8 = (uint)(param_2 << 0x10) >> 0x18;
  uVar9 = (uint)(iVar5 << 0x10) >> 0x18;
  uVar7 = (unaff_r11 * unaff_r5 + unaff_r6) * 0x10000 >> 0x18;
  do {
    unaff_r4 = func_0x0c04cf90(unaff_r4);
    unaff_r5 = uVar10;
    uVar3 = uVar8;
    uVar4 = uVar9;
    unaff_r11 = uVar7;
    while( true ) {
      if (unaff_r4 == 0) {
        return unaff_r11 | uVar4 << 8 | uVar3 << 0x10 | unaff_r5 << 0x18;
      }
      uVar2 = *(undefined2 *)(unaff_r4 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
      iVar5 = func_0x0c0464f8(unaff_r4,uVar2,0x77,unaff_r7 + 0x18);
      if (iVar5 == 1) {
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x18);
        cVar1 = *(char *)(unaff_r7 + 0x14);
      }
      else {
        uVar6 = func_0x0c048cfc(0x77);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
        cVar1 = *(char *)(unaff_r7 + 0x14);
      }
      uVar10 = unaff_r5;
      uVar8 = uVar3;
      uVar9 = uVar4;
      uVar7 = unaff_r11;
      if (cVar1 == '\0') break;
      uVar2 = *(undefined2 *)(unaff_r4 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
      iVar5 = func_0x0c0464f8(unaff_r4,uVar2,0x76,unaff_r7 + 0x18);
      if (iVar5 == 1) {
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
      }
      else {
        uVar6 = func_0x0c048cfc(0x76);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
      }
      *(undefined1 *)(unaff_r7 + 0x1a) = *(undefined1 *)(unaff_r7 + 0x1e);
      *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(unaff_r7 + 0x1c);
      uVar6 = func_0x0c04ceb8(*(undefined4 *)(unaff_r7 + 0x18),cVar1);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
      if ((0xfc < unaff_r5) || (param_4 = (uint)*(byte *)(unaff_r7 + 0x13), param_4 < 3)) break;
      uVar7 = (uint)*(byte *)(unaff_r7 + 0x10);
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x11);
      uVar8 = (uint)*(byte *)(unaff_r7 + 0x12);
      uVar10 = param_4;
      if (unaff_r5 < 3) break;
      iVar5 = 0xff - unaff_r5;
      if (param_4 == 0xff) {
        unaff_r6 = uVar7 * iVar5;
        param_2 = uVar3 * unaff_r5 + iVar5 * uVar8;
        iVar5 = uVar4 * unaff_r5 + iVar5 * uVar9;
        goto code_r0x0c0480dc;
      }
      uVar10 = unaff_r5 * 0xff;
      unaff_r5 = ~((int)(iVar5 * (0xff - param_4)) >> 8) & 0xff;
      uVar10 = uVar10 / unaff_r5;
      uVar11 = uVar10 & 0xff;
      uVar12 = uVar3;
      uVar13 = uVar4;
      uVar14 = unaff_r11;
      if ((uVar11 < 0xfd) && (uVar12 = uVar8, uVar13 = uVar9, uVar14 = uVar7, 2 < uVar11)) {
        uVar10 = ~uVar10 & 0xff;
        uVar12 = (uVar11 * uVar3 + uVar10 * uVar8) * 0x10000 >> 0x18;
        uVar13 = (uVar11 * uVar4 + uVar10 * uVar9) * 0x10000 >> 0x18;
        uVar14 = (uVar11 * unaff_r11 + uVar7 * uVar10) * 0x10000 >> 0x18;
      }
      unaff_r4 = func_0x0c04cf90(unaff_r4);
      uVar3 = uVar12;
      uVar4 = uVar13;
      unaff_r11 = uVar14;
    }
  } while( true );
}

