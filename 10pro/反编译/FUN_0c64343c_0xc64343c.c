// FUN_0c64343c @ 0xc64343c  (thumb)

/* WARNING: Instruction at (ram,0x0c643674) overlaps instruction at (ram,0x0c643672)
    */
/* WARNING: Removing unreachable block (ram,0x0c643836) */
/* WARNING: Removing unreachable block (ram,0x0c64387e) */
/* WARNING: Removing unreachable block (ram,0x0c643888) */

undefined4 FUN_0c64343c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  uint uStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  uint uStack_200;
  undefined1 auStack_1fc [8];
  undefined4 uStack_1f4;
  uint uStack_1f0;
  uint uStack_1ec;
  undefined1 auStack_1cc [344];
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  uint *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  uint auStack_38 [5];
  
  puVar21 = &uStack_50;
  puVar5 = auStack_38;
  if ((uint)param_1[4] < 0x1001) {
    uRam201259e8 = param_1[5];
    uRam201259ec = 0;
    FUN_0c141fe0(4,puVar5);
    uRam201259f0 = auStack_38[0];
    uStack_50 = uRam201259e8;
    uStack_4c = uRam201259ec;
    FUN_0c130d20(6,0x2cc117f4,0x2cb9da58,0x2cd49b40);
    iVar2 = FUN_0c643cb0(param_1[1]);
  }
  else {
    iVar2 = FUN_0c643cb0(param_1[1]);
  }
  if (iVar2 == -1) {
    FUN_0c130d20(3,0x2cc11820,0x2cb9da58,0x2cd49b40);
    uVar8 = (*(code *)param_1[6])(param_1[1],0);
    return uVar8;
  }
  uVar14 = iVar2 * 0x2f0;
  iVar17 = 0x20125a00;
  puVar15 = (undefined4 *)(uVar14 + 0x20125cc4);
  FUN_0c6439a8();
  puVar18 = param_1 + 8;
  puVar4 = param_1;
  puVar20 = puVar15;
  do {
    puVar22 = puVar20;
    puVar19 = puVar4;
    uVar8 = puVar19[1];
    uVar9 = puVar19[2];
    uVar11 = puVar19[3];
    puVar4 = puVar19 + 4;
    *puVar22 = *puVar19;
    puVar22[1] = uVar8;
    puVar22[2] = uVar9;
    puVar22[3] = uVar11;
    puVar20 = puVar22 + 4;
  } while (puVar4 != puVar18);
  uVar8 = puVar19[5];
  uVar9 = puVar19[6];
  iVar1 = iVar2 * 0x2f0;
  puVar22[4] = *puVar4;
  puVar22[5] = uVar8;
  puVar22[6] = uVar9;
  *(undefined4 *)(iVar1 + 0x20125c70) = param_1[4];
  *(undefined4 *)(iVar1 + 0x20125c74) = param_1[5];
  iVar3 = lvx_event_cb(*(undefined4 *)(iVar1 + 0x20125cbc),*(int *)(iVar1 + 0x20125cc0) + param_1[3]
                      );
  *(int *)(iVar1 + 0x20125cbc) = iVar3;
  if (iVar3 != 0) {
    func_0x0c4c8db0(iVar3 + *(int *)(iVar1 + 0x20125cc0),param_1[2],param_1[3]);
    iVar17 = *(int *)(iVar1 + 0x20125cc0) + param_1[3];
    *(int *)(iVar1 + 0x20125cc0) = iVar17;
    if ((iVar17 < 0) && (*(int *)(iVar1 + 0x20125c70) != *(int *)(iVar1 + 0x20125c74))) {
      uVar8 = (*(code *)param_1[6])(param_1[1],0);
      return uVar8;
    }
    *(undefined4 **)(iVar2 * 0x2f0 + 0x20125b28) = puVar15;
    FUN_0c21e1a4(puVar5,*(undefined4 *)(iVar2 * 0x2f0 + 0x20125cbc));
    uVar8 = FUN_0c641480();
    uStack_50 = 1;
    puStack_40 = &UNK_0c703191;
    uStack_48 = 0xffffffff;
    uStack_44 = 0xffffffff;
    uVar8 = FUN_0c22360c(uVar8,uVar14 + 0x20125b28,param_1[1],puVar5);
    return uVar8;
  }
  uVar8 = 0xc6435b5;
  FUN_0c124180(0x2cc114b8,0x26c,0);
  if ((int)param_1 < 0xd4) {
    iStack_74 = (int)uVar14 >> 0x1f;
    uStack_60 = 0x20125a00;
    iStack_70 = iVar2;
    uStack_6c = uVar14;
    puStack_68 = puVar5;
    puStack_64 = puVar15;
    iStack_5c = iVar1 + 0x20125a00;
    puStack_58 = puVar18;
    uStack_54 = uVar8;
    FUN_0c130d20(6,0x2cc1186c,0x2cb9da58,0x2cd49b1c);
    puVar15 = puRam0000001a;
    uVar8 = uRam00000016;
    uVar14 = FUN_0c643cb0(uRam00000016);
    if (uVar14 == 0xffffffff) {
      uVar8 = FUN_0c130d20(3,0x2cc11894,0x2cb9da58,0x2cd49b1c);
      return uVar8;
    }
    iVar17 = uVar14 * 0x2f0;
    param_1 = (undefined4 *)0x20125a00;
    puVar18 = (undefined4 *)(iVar17 + 0x20125c78);
    puVar20 = (undefined4 *)(uint)*(byte *)(iVar17 + 0x20125c5d);
    uStack_218 = uVar14;
    puStack_214 = puVar18;
    puStack_210 = puVar20;
    FUN_0c130d20(6,0x2cc118d0,0x2cb9da58,0x2cd49b1c);
    uStack_1f4 = FUN_0c641480();
    puVar4 = (undefined4 *)report_screen_on_count_power_event(0x128);
    if (puVar4 != (undefined4 *)0x0) {
      puVar5 = (uint *)report_screen_on_count_power_event(8);
      if (puVar5 == (uint *)0x0) {
        puVar15 = (undefined4 *)0xc643831;
        FUN_0c124180(0x2cc114b8,0x2c3,0);
        uVar8 = puVar15[1];
        uVar9 = puVar15[2];
        uVar11 = puVar15[3];
        *puVar20 = *puVar15;
        puVar20[1] = uVar8;
        puVar20[2] = uVar9;
        puVar20[3] = uVar11;
        uVar8 = puVar15[5];
        uVar9 = puVar15[6];
        puVar20[4] = puVar15[4];
        puVar20[5] = uVar8;
        puVar20[6] = uVar9;
        FUN_0c70f540(auStack_1fc,0x20125a00,0x40);
        iVar2 = FUN_0c70fc74(auStack_1fc,0x2cdc3e04,auStack_1cc);
        if (iVar2 != 0) {
          uStack_218 = uStack_1f0;
          FUN_0c130d20(6,0x2cc11a38,0x2cb9da58,0x2cd49bf0);
          return uStack_1f0;
        }
        if (uStack_1ec == 0) {
          uStack_1ec = 0x2cb77080;
        }
        uStack_218 = uStack_1ec;
        FUN_0c130d20(3,0x2cc11a18,0x2cb9da58,0x2cd49bf0);
        return 0;
      }
      *puVar5 = uVar14;
      puVar5[1] = (uint)puVar15;
      *puVar4 = puVar5;
      FUN_0c222ba8(uStack_1f4,puVar4,uVar8,&UNK_0c7032f5);
      puVar5 = &uStack_200;
      puVar4 = puVar15;
      puVar21 = &uStack_218;
      if (7 < (int)puVar15) {
        puVar4 = (undefined4 *)0x8;
        puVar21 = &uStack_218;
      }
      goto code_r0x0c64366e;
    }
    FUN_0c124180(0x2cc114b8,0x2c1,0);
  }
  else {
    *(undefined4 **)(iVar2 + 0x12) = param_1;
code_r0x0c64366e:
    *puVar21 = *(undefined4 *)((int)puVar4 * 4 + 0x2cd49af8);
    uVar8 = FUN_0c130d20(6,0x2cc1190c,0x2cb9da58,0x2cd49b1c);
    if ((int)puVar15 - 6U < 3) {
      return uVar8;
    }
    if ((int)puVar15 - 1U < 3) {
      FUN_0c643dc0(puVar18);
    }
    else if (puVar15 == (undefined4 *)0x0) {
      FUN_0c141fe0(4,puVar5 + 4);
      uVar6 = uRam201259f0;
      uVar16 = puVar5[4];
      uRam201259f4 = uVar16;
      if (uRam201259f0 < uVar16) {
        *puVar5 = uRam201259e8;
        puVar5[1] = uRam201259ec;
        fVar7 = (float)FUN_0c67e6cc(uRam201259e8,uRam201259ec);
        uVar10 = *puVar5;
        uVar12 = puVar5[1];
        uRam201259f8 = (uint)(fVar7 / (float)((uVar16 - uVar6) * 0x400));
      }
      else {
        uRam201259f8 = 0xffffffff;
        uVar10 = uRam201259e8;
        uVar12 = uRam201259ec;
      }
      *puVar21 = uVar10;
      puVar21[1] = uVar12;
      puVar21[2] = uVar6;
      puVar21[3] = uVar16;
      iVar2 = 0xb;
      puVar21[4] = uRam201259f8;
      FUN_0c130d20(6,0x2cc1197c,0x2cb9da58,0x2cd49b1c);
      func_0x0c4c8980(puVar5 + 8,0,0x40);
      FUN_0c12a83c(puVar5 + 8,0x2cba00bc,0x2cb9f9a4);
      puVar13 = (undefined1 *)((int)param_1 + iVar17 + 0x25d);
      do {
        puVar13 = puVar13 + 1;
        FUN_0c12a83c((int)puVar5 + iVar2 + 0x20,0x2cc1736c,*puVar13);
        iVar2 = iVar2 + 2;
      } while (puVar13 != (undefined1 *)(iVar17 + 0x20125c6d));
      func_0x0c4c8980(puVar5 + 0x18,0,0x128);
      uVar6 = puVar5[3];
      *puVar21 = 0;
      FUN_0c2232d4(uVar6,puVar5 + 0x18,puVar18,puVar5 + 8);
      FUN_0c221d24(puVar5 + 0x18);
      func_0x0c4c8980(puVar18,0,0x40);
      func_0x0c4c8db0(puVar18,puVar5 + 8,iVar2);
      *puVar21 = (uint)puVar18;
      FUN_0c130d20(6,0x2cc119c8,0x2cb9da58,0x2cd49b1c);
      FUN_0c644318(uVar14 & 0xff,0);
      FUN_0c643a28(uVar14);
      uVar8 = FUN_0c643bf0(uVar14);
      return uVar8;
    }
    *puVar21 = (uint)puVar15;
    FUN_0c130d20(6,0x2cc11940,0x2cb9da58,0x2cd49b1c);
    iVar2 = FUN_0c644610(uVar14 & 0xff);
    if (iVar2 == 0) {
      FUN_0c644318(uVar14 & 0xff,2);
      goto LAB_0c6437fa;
    }
  }
  FUN_0c130d20(6,0x2cc116d0,0x2cb9da58,0x2cd49b1c);
LAB_0c6437fa:
  uVar8 = FUN_0c643a28(uVar14);
  return uVar8;
}


