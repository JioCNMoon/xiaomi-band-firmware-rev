// FUN_0c733ec4 @ 0xc733ec4  (thumb)

void FUN_0c733ec4(ushort *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar9 = clear_realtime_tw_hidden();
  uVar18 = (uint)param_1[1];
  puVar13 = (undefined1 *)((int)param_1 + uVar18 + 4);
  uVar17 = *param_1 - uVar18 & 0xffff;
  iVar10 = FUN_0c7358bc(*(undefined4 *)(param_1 + 2));
  if (iVar10 == 0) {
    iVar10 = func_0x0c4c85b0(iVar9);
    FUN_0c12a83c(iVar10 + iVar9,0x2cc2d4b4,*(undefined4 *)(param_1 + 2));
  }
  else if (uVar17 < 5) {
    iVar10 = func_0x0c4c85b0(iVar9);
    FUN_0c12a83c(iVar10 + iVar9,0x2cc2d49c,uVar17);
  }
  else {
    uVar12 = (uint)*(ushort *)(puVar13 + 2);
    uVar17 = uVar17 - 4 & 0xffff;
    if (uVar12 == uVar17) {
      uVar16 = *(ushort *)((int)param_1 + uVar18 + 4);
      uVar19 = uVar16 & 0xfff;
      uVar18 = ((uint)uVar16 << 0x12) >> 0x1e;
      uVar16 = uVar16 >> 0xe;
      iVar10 = FUN_0c73af4c(iVar10,uVar19);
      if (iVar10 == 0) {
        iVar10 = func_0x0c4c85b0(iVar9);
        FUN_0c12a83c(iVar10 + iVar9,0x2cc2d45c,uVar19);
LAB_0c734040:
        iVar10 = func_0x0c4c85b0(iVar9);
        uVar1 = uRam2cc2d420;
        *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d41c;
        *(undefined1 *)(iVar9 + iVar10 + 4) = uVar1;
        uVar4 = uRam2cc2d4f0;
        uVar3 = uRam2cc2d4e8;
        uVar2 = uRam2cc2d4d8;
        switch(uVar18) {
        case 1:
          goto code_r0x0c734122;
        case 2:
          *(undefined4 *)(iVar9 + iVar10 + 4) = uRam2cc2d4e4;
          *(undefined4 *)(iVar9 + iVar10 + 4 + 4) = uVar3;
          break;
        case 3:
          *(undefined4 *)(iVar9 + iVar10 + 4) = uRam2cc2d4ec;
          *(undefined4 *)(iVar9 + iVar10 + 4 + 4) = uVar4;
          break;
        default:
          *(undefined4 *)(iVar9 + iVar10 + 4) = uRam2cc2d4d4;
          *(undefined4 *)(iVar9 + iVar10 + 4 + 4) = uVar2;
        }
      }
      else {
        if ((*(char *)(iVar10 + 0xc) != '\x01') && (*(char *)(iVar10 + 0xc) != -0x3e)) {
          if (uVar18 == 3) {
            return;
          }
          iVar10 = func_0x0c4c85b0(iVar9);
          FUN_0c12a83c(iVar10 + iVar9,0x2cc2d440,uVar18,uVar12);
          goto LAB_0c734040;
        }
        if (uVar18 != 1) {
          if ((*(byte *)(iVar10 + 0x2a) & 4) == 0) {
            return;
          }
          iVar10 = func_0x0c4c85b0(iVar9);
          FUN_0c12a83c(iVar10 + iVar9,0x2cc2d424,uVar17);
          goto LAB_0c734040;
        }
        if ((*(byte *)(iVar10 + 0x2a) & 4) != 0) {
          return;
        }
        iVar10 = func_0x0c4c85b0(iVar9);
        FUN_0c12a83c(iVar10 + iVar9,0x2cc2d3fc,uVar17);
        iVar10 = func_0x0c4c85b0(iVar9);
        uVar1 = uRam2cc2d420;
        *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d41c;
        *(undefined1 *)(iVar10 + iVar9 + 4) = uVar1;
code_r0x0c734122:
        iVar10 = func_0x0c4c85b0(iVar9);
        uVar2 = uRam2cc2d4e0;
        *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d4dc;
        *(undefined4 *)(iVar10 + iVar9 + 4) = uVar2;
      }
      goto LAB_0c733f54;
    }
    iVar10 = func_0x0c4c85b0(iVar9);
    FUN_0c12a83c(iVar10 + iVar9,0x2cc2d478,uVar17,uVar12);
  }
  iVar10 = func_0x0c4c85b0(iVar9);
  uVar1 = uRam2cc2d420;
  uVar16 = 0xff;
  *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d41c;
  *(undefined1 *)(iVar9 + iVar10 + 4) = uVar1;
  iVar10 = func_0x0c4c85b0(iVar9);
  FUN_0c12a83c(iVar10 + iVar9,0x2cc2d550,0xff);
LAB_0c733f54:
  iVar10 = func_0x0c4c85b0(iVar9);
  uVar1 = uRam2cc2d4f8;
  *(undefined4 *)(iVar9 + iVar10) = uRam2cc2d4f4;
  *(undefined1 *)(iVar9 + iVar10 + 4) = uVar1;
  uVar8 = uRam2cc2d524;
  uVar7 = uRam2cc2d520;
  uVar6 = uRam2cc2d51c;
  uVar4 = uRam2cc2d510;
  uVar3 = uRam2cc2d50c;
  uVar2 = uRam2cc2d508;
  if (uVar16 == 1) {
    iVar11 = iVar9 + iVar10 + 4;
    *(undefined4 *)(iVar9 + iVar10 + 4) = uRam2cc2d504;
    *(undefined4 *)(iVar11 + 8) = uVar3;
    uVar5 = uRam2cc2d514;
    *(undefined4 *)(iVar11 + 4) = uVar2;
    *(undefined4 *)(iVar11 + 0xc) = uVar4;
    *(undefined2 *)(iVar11 + 0x10) = uVar5;
  }
  else if (uVar16 == 2) {
    iVar11 = iVar9 + iVar10 + 4;
    *(undefined4 *)(iVar9 + iVar10 + 4) = uRam2cc2d518;
    *(undefined4 *)(iVar11 + 4) = uVar6;
    *(undefined4 *)(iVar11 + 8) = uVar7;
    *(undefined4 *)(iVar11 + 0xc) = uVar8;
  }
  else if (uVar16 == 0) {
    iVar11 = iVar9 + iVar10 + 4;
    *(undefined4 *)(iVar9 + iVar10 + 4) = uRam2cc2d4fc;
    *(undefined2 *)(iVar11 + 4) = uRam2cc2d500;
    *(undefined1 *)(iVar11 + 6) = uRam2cc2d502;
  }
  else {
    FUN_0c12a83c(iVar10 + 4 + iVar9,0x2cc2d528,uVar16);
  }
  iVar10 = func_0x0c4c85b0(iVar9);
  uVar1 = uRam2cc2d536;
  *(undefined2 *)(iVar9 + iVar10) = uRam2cc2d534;
  *(undefined1 *)(iVar10 + iVar9 + 2) = uVar1;
  uVar17 = (uint)*param_1 - (uint)param_1[1];
  if (0x13 < uVar17) {
    uVar17 = 0x14;
  }
  if ((uint)*param_1 != (uint)param_1[1]) {
    puVar14 = puVar13;
    do {
      iVar10 = func_0x0c4c85b0(iVar9);
      puVar15 = puVar14 + 1;
      FUN_0c12a83c(iVar10 + iVar9,0x2cc2d548,*puVar14);
      puVar14 = puVar15;
    } while (puVar13 + (uVar17 - 1 & 0xffff) + 1 != puVar15);
  }
  iVar10 = func_0x0c4c85b0(iVar9);
  *(undefined2 *)(iVar9 + iVar10) = uRam2cb484ac;
  FUN_0c72a930(0x2cb5acfc,0x2cc2d538,iVar9);
  return;
}


