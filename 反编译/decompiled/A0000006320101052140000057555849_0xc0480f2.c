/* A0000006320101052140000057555849 @ 0xc0480f2 */

uint A0000006320101052140000057555849(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  uint uVar13;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  
code_r0x0c04807c:
  unaff_r4 = func_0x0c04cf90(unaff_r4);
  uVar12 = param_4;
  uVar3 = unaff_r9;
  uVar4 = param_3;
  uVar5 = param_1;
  do {
    if (unaff_r4 == 0) {
      return uVar5 & 0xff | (uVar4 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | uVar12 << 0x18;
    }
    uVar2 = *(undefined2 *)(unaff_r4 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
    iVar6 = func_0x0c0464f8(unaff_r4,uVar2,0x77,unaff_r7 + 0x18);
    if (iVar6 == 1) {
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x18);
      cVar1 = *(char *)(unaff_r7 + 0x14);
    }
    else {
      uVar7 = func_0x0c048cfc(0x77);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
      cVar1 = *(char *)(unaff_r7 + 0x14);
    }
    uVar13 = uVar12;
    uVar9 = uVar3;
    uVar10 = uVar4;
    uVar8 = uVar5;
    if (cVar1 != '\0') {
      uVar2 = *(undefined2 *)(unaff_r4 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
      iVar6 = func_0x0c0464f8(unaff_r4,uVar2,0x76,unaff_r7 + 0x18);
      if (iVar6 == 1) {
        *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
      }
      else {
        uVar7 = func_0x0c048cfc(0x76);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
      }
      *(undefined1 *)(unaff_r7 + 0x1a) = *(undefined1 *)(unaff_r7 + 0x1e);
      *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(unaff_r7 + 0x1c);
      uVar7 = func_0x0c04ceb8(*(undefined4 *)(unaff_r7 + 0x18),cVar1);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
      if ((uVar12 < 0xfd) && (uVar11 = (uint)*(byte *)(unaff_r7 + 0x13), 2 < uVar11)) {
        uVar8 = (uint)*(byte *)(unaff_r7 + 0x10);
        uVar10 = (uint)*(byte *)(unaff_r7 + 0x11);
        uVar9 = (uint)*(byte *)(unaff_r7 + 0x12);
        uVar13 = uVar11;
        if (2 < uVar12) {
          iVar6 = 0xff - uVar12;
          if (uVar11 != 0xff) break;
          uVar9 = (uVar3 * uVar12 + iVar6 * uVar9) * 0x10000 >> 0x18;
          uVar10 = (uVar4 * uVar12 + iVar6 * uVar10) * 0x10000 >> 0x18;
          uVar8 = (uVar5 * uVar12 + uVar8 * iVar6) * 0x10000 >> 0x18;
        }
      }
    }
    unaff_r4 = func_0x0c04cf90(unaff_r4);
    uVar12 = uVar13;
    uVar3 = uVar9;
    uVar4 = uVar10;
    uVar5 = uVar8;
  } while( true );
  param_4 = ~((int)(iVar6 * (0xff - uVar11)) >> 8) & 0xff;
  uVar12 = (uVar12 * 0xff) / param_4;
  uVar13 = uVar12 & 0xff;
  unaff_r9 = uVar3;
  param_3 = uVar4;
  param_1 = uVar5;
  if ((uVar13 < 0xfd) && (unaff_r9 = uVar9, param_3 = uVar10, param_1 = uVar8, 2 < uVar13)) {
    uVar12 = ~uVar12 & 0xff;
    unaff_r9 = (uVar13 * uVar3 + uVar12 * uVar9) * 0x10000 >> 0x18;
    param_3 = (uVar13 * uVar4 + uVar12 * uVar10) * 0x10000 >> 0x18;
    param_1 = (uVar13 * uVar5 + uVar8 * uVar12) * 0x10000 >> 0x18;
  }
  goto code_r0x0c04807c;
}

