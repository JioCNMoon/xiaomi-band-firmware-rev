// FUN_0c6435d4 @ 0xc6435d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c643836) */
/* WARNING: Removing unreachable block (ram,0x0c64387e) */
/* WARNING: Removing unreachable block (ram,0x0c643888) */

uint FUN_0c6435d4(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 auStack_1ac [2];
  undefined4 uStack_1a4;
  uint uStack_1a0;
  int iStack_19c;
  undefined1 auStack_190 [20];
  undefined1 auStack_17c [44];
  undefined1 auStack_150 [300];
  
  FUN_0c130d20(6,0x2cc1186c,0x2cb9da58,0x2cd49b1c);
  uVar8 = *(undefined4 *)(param_1 + 4);
  uVar10 = *(uint *)(param_1 + 8);
  uVar1 = FUN_0c643cb0(uVar8);
  if (uVar1 == 0xffffffff) {
    uVar1 = FUN_0c130d20(3,0x2cc11894,0x2cb9da58,0x2cd49b1c);
    return uVar1;
  }
  iVar11 = uVar1 * 0x2f0;
  iVar12 = iVar11 + 0x20125c78;
  puVar13 = (undefined4 *)(uint)*(byte *)(iVar11 + 0x20125c5d);
  uVar14 = uVar1;
  FUN_0c130d20(6,0x2cc118d0,0x2cb9da58,0x2cd49b1c,uVar1,iVar12,puVar13);
  uStack_1a4 = FUN_0c641480();
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x128);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cc114b8,0x2c1,0);
  }
  else {
    puVar3 = (uint *)report_screen_on_count_power_event(8);
    if (puVar3 == (uint *)0x0) {
      puVar2 = (undefined4 *)0xc643831;
      FUN_0c124180(0x2cc114b8,0x2c3,0);
      uVar8 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *puVar13 = *puVar2;
      puVar13[1] = uVar8;
      puVar13[2] = uVar5;
      puVar13[3] = uVar6;
      uVar8 = puVar2[5];
      uVar5 = puVar2[6];
      puVar13[4] = puVar2[4];
      puVar13[5] = uVar8;
      puVar13[6] = uVar5;
      FUN_0c70f540(auStack_1ac,0x20125a00,0x40);
      iVar11 = FUN_0c70fc74(auStack_1ac,0x2cdc3e04,auStack_17c);
      if (iVar11 == 0) {
        if (iStack_19c == 0) {
          iStack_19c = 0x2cb77080;
        }
        FUN_0c130d20(3,0x2cc11a18,0x2cb9da58,0x2cd49bf0,iStack_19c);
        return 0;
      }
      FUN_0c130d20(6,0x2cc11a38,0x2cb9da58,0x2cd49bf0,uStack_1a0);
      return uStack_1a0;
    }
    *puVar3 = uVar1;
    puVar3[1] = uVar10;
    *puVar2 = puVar3;
    FUN_0c222ba8(uStack_1a4,puVar2,uVar8,&UNK_0c7032f5);
    uVar14 = uVar10;
    if (7 < (int)uVar10) {
      uVar14 = 8;
    }
    uVar14 = FUN_0c130d20(6,0x2cc1190c,0x2cb9da58,0x2cd49b1c,
                          *(undefined4 *)(uVar14 * 4 + 0x2cd49af8));
    if (uVar10 - 6 < 3) {
      return uVar14;
    }
    if (uVar10 - 1 < 3) {
      FUN_0c643dc0(iVar12);
    }
    else if (uVar10 == 0) {
      FUN_0c141fe0(4,&uStack_1a0);
      uVar10 = uRam201259f0;
      uVar8 = uRam201259e8;
      uRam201259f4 = uStack_1a0;
      if (uRam201259f0 < uStack_1a0) {
        auStack_1ac[0] = uRam201259ec;
        fVar4 = (float)FUN_0c67e6cc(uRam201259e8,uRam201259ec);
        iRam201259f8 = (int)(fVar4 / (float)((uStack_1a0 - uVar10) * 0x400));
        uVar5 = auStack_1ac[0];
      }
      else {
        iRam201259f8 = -1;
        uVar5 = uRam201259ec;
      }
      iVar9 = 0xb;
      FUN_0c130d20(6,0x2cc1197c,0x2cb9da58,0x2cd49b1c,uVar8,uVar5,uVar10,uStack_1a0,iRam201259f8);
      func_0x0c4c8980(auStack_190,0,0x40);
      FUN_0c12a83c(auStack_190,0x2cba00bc,0x2cb9f9a4);
      puVar7 = (undefined1 *)(iVar11 + 0x20125c5d);
      do {
        puVar7 = puVar7 + 1;
        FUN_0c12a83c(auStack_190 + iVar9,0x2cc1736c,*puVar7);
        iVar9 = iVar9 + 2;
      } while (puVar7 != (undefined1 *)(iVar11 + 0x20125c6d));
      func_0x0c4c8980(auStack_150,0,0x128);
      FUN_0c2232d4(uStack_1a4,auStack_150,iVar12,auStack_190,0);
      FUN_0c221d24(auStack_150);
      func_0x0c4c8980(iVar12,0,0x40);
      func_0x0c4c8db0(iVar12,auStack_190,iVar9);
      FUN_0c130d20(6,0x2cc119c8,0x2cb9da58,0x2cd49b1c,iVar12);
      FUN_0c644318(uVar1 & 0xff,0);
      FUN_0c643a28(uVar1);
      uVar1 = FUN_0c643bf0(uVar1);
      return uVar1;
    }
    FUN_0c130d20(6,0x2cc11940,0x2cb9da58,0x2cd49b1c,uVar10);
    iVar11 = FUN_0c644610(uVar1 & 0xff);
    uVar14 = uVar10;
    if (iVar11 == 0) {
      FUN_0c644318(uVar1 & 0xff,2);
      goto LAB_0c6437fa;
    }
  }
  FUN_0c130d20(6,0x2cc116d0,0x2cb9da58,0x2cd49b1c,uVar14);
LAB_0c6437fa:
  uVar1 = FUN_0c643a28(uVar1);
  return uVar1;
}


