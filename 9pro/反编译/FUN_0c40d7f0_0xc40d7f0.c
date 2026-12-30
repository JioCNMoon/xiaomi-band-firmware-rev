// FUN_0c40d7f0 @ 0xc40d7f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d7f0(void)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined1 uVar12;
  undefined4 *in_r3;
  int *unaff_r4;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  undefined1 unaff_r6;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar19;
  undefined4 in_pc;
  char cVar20;
  bool bVar21;
  char cVar22;
  undefined4 in_cr15;
  undefined8 uVar23;
  longlong lVar24;
  uint uStack00000000;
  uint uStack00000004;
  
  uStack00000000 = *in_r3;
  uStack00000004 = in_r3[1];
  *(undefined1 *)(unaff_r4 + 0x360) = unaff_r6;
  cyfVV();
  *(undefined1 *)((int)unaff_r4 + 0x95e) = 1;
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar14 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar15 = iVar14 % 600 & 0xffff;
  if (uVar15 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar14 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar20 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar20 != '\0') {
      iVar14 = app_watchface_mass_data_handle(cVar20);
      unaff_r4[0xc0] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,cVar20);
        for (uVar15 = 0; uVar6 = uVar15 & 0xff, uVar6 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar15 = uVar15 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar6) = *(undefined1 *)((int)unaff_r4 + uVar6 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar20 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar20 != '\0') {
      iVar14 = app_watchface_mass_data_handle(cVar20);
      unaff_r4[0xe3] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,cVar20);
        for (bVar8 = 0; uVar15 = (uint)bVar8, uVar15 < *(byte *)((int)unaff_r4 + 0x397);
            bVar8 = bVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar15) = *(undefined1 *)((int)unaff_r4 + uVar15 + 0x398)
          ;
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xe6,0,0xf0);
    if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
      *(byte *)((int)unaff_r4 + 0x2ef) =
           *(byte *)((int)unaff_r4 + 0x9a1) + *(char *)((int)unaff_r4 + 0x2ef);
    }
    if ((*(char *)((int)unaff_r4 + 6) != '\0') && (*(char *)((int)unaff_r4 + 7) == '\0')) {
      FUN_0c4031c8();
    }
    FUN_0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    FUN_0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    FUN_0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar15 = uVar15 - 1;
    uVar6 = uVar15 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar6 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar15 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar6 + 0x25a);
  }
  uVar23 = FUN_0c486a24();
  uVar15 = (uint)((ulonglong)uVar23 >> 0x20);
  uVar6 = (uint)uVar23;
  if (*(char *)((int)unaff_r4 + 6) != '\0') {
    uVar9 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
    cVar22 = SBORROW4(uVar9,2);
    cVar20 = (int)(uVar9 - 2) < 0;
    bVar21 = uVar9 == 2;
    if (bVar21) {
      uVar23 = FUN_0c486a24();
      uVar9 = (uint)((ulonglong)uVar23 >> 0x20);
      iVar14 = unaff_r4[0x382];
      uVar12 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
      cVar20 = iVar14 < 0;
      bVar21 = iVar14 == 0;
      cVar22 = '\0';
      if (!bVar21) {
        uVar18 = *(uint *)(iVar14 + 0xd10);
        uVar17 = *(uint *)(iVar14 + 0xd14);
        uVar5 = *(uint *)(iVar14 + 0xd08);
        uVar7 = *(uint *)(iVar14 + 0xd0c);
        if ((uVar5 != 0 || uVar18 != 0) || (uVar7 != 0 || uVar17 != 0)) {
          uVar19 = uVar7;
          uVar3 = uVar5;
          if (uVar7 <= uVar17 && (uint)(uVar18 <= uVar5) <= uVar7 - uVar17) {
            uVar19 = uVar17;
            uVar3 = uVar18;
          }
          uVar19 = uVar19 + (0xffb6c1ff < uVar3);
          if (uVar19 < uVar9 || uVar9 - uVar19 < (uint)(uVar3 + 4800000 <= (uint)uVar23)) {
            FUN_0c486a24(uVar5,uVar7,1000,0);
            FUN_0c486a24(uVar18,uVar17,1000,0);
            uStack00000004 = FUN_0c486a24();
            uStack00000000 = 0x2c75e665;
            city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
            FUN_0c40a486(iVar14);
          }
        }
        if (*(int *)(iVar14 + 0x30) == 0 && *(int *)(iVar14 + 0x34) == 0) {
          uStack00000004 = FUN_0c486a24();
          uStack00000000 = 0x2c75e665;
          city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
          *(undefined8 *)(iVar14 + 0x30) = uVar23;
        }
        *(undefined1 *)(iVar14 + 0x18) = 2;
        bVar8 = *(byte *)(iVar14 + 0x1596);
        uVar9 = bVar8 + 1;
        uVar5 = uVar9 & 0xff;
        cVar22 = SBORROW4(uVar5,0x1e);
        cVar20 = (int)(uVar5 - 0x1e) < 0;
        bVar21 = uVar5 == 0x1e;
        *(char *)(iVar14 + 0x1596) = (char)uVar9;
        *(undefined1 *)((uint)bVar8 + iVar14 + 0x1578) = uVar12;
        if (bVar21) {
          *(undefined8 *)(iVar14 + 0xd10) = uVar23;
          bVar8 = 0;
          pcVar10 = (char *)(iVar14 + 0x1577);
          do {
            pcVar10 = pcVar10 + 1;
            if (*pcVar10 == '\x02') {
              bVar8 = bVar8 + 1;
            }
          } while ((char *)(iVar14 + 0x1595) != pcVar10);
          uVar12 = 2;
          if (bVar8 < 0x1e) {
            uVar12 = 1;
          }
          if (0x707 < *(ushort *)(iVar14 + 0x740)) {
            uStack00000004 =
                 FUN_0c486a24(*(undefined4 *)(iVar14 + 0x30),*(undefined4 *)(iVar14 + 0x34),1000,0);
            uStack00000000 = 0x2c75e665;
            city_list_create(4,0x2c75e665,0x2c76420a,0x45);
            uVar9 = *(uint *)(iVar14 + 0x30);
            *(uint *)(iVar14 + 0x30) = uVar9 + 1800000;
            *(uint *)(iVar14 + 0x34) = *(int *)(iVar14 + 0x34) + (uint)(0xffe488bf < uVar9);
            *(short *)(iVar14 + 0x740) = *(short *)(iVar14 + 0x740) + -0x3c;
            FUN_0c474dc0(iVar14 + 0x38,iVar14 + 0x74);
          }
          uVar2 = *(ushort *)(iVar14 + 0x740);
          uVar9 = uVar2 + 1;
          uVar5 = uVar9 & 0xffff;
          *(short *)(iVar14 + 0x740) = (short)uVar9;
          *(undefined1 *)((uint)uVar2 + iVar14 + 0x38) = uVar12;
          cVar22 = SCARRY4((uint)*(ushort *)(iVar14 + 0x156c),1);
          *(ushort *)(iVar14 + 0x156c) = *(ushort *)(iVar14 + 0x156c) + 1;
          if (uVar5 % 0x78 == 0) {
            uStack00000000 = 0x2c75e665;
            uStack00000004 = uVar5;
            city_list_create(2,0x2c75e665,0x2c76422a,0x49);
          }
          bVar21 = true;
          cVar20 = false;
          *(undefined1 *)(iVar14 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
      iVar14 = FUN_0c403e18();
      uVar9 = unaff_r4[0x25e];
      iVar11 = unaff_r4[0x25f];
      if (bVar21) {
        coprocessor_storelong(1,in_cr15,0xc40e6c8);
        *(undefined4 *)(iVar14 - (iVar11 >> 2)) = in_pc;
      }
      uVar23 = func_0x0e1dfda0();
      uVar7 = (uint)((ulonglong)uVar23 >> 0x20);
      uVar5 = (uint)uVar23;
      if (bVar21 || cVar20 != cVar22) {
        uVar5 = 0x6709;
      }
      uVar17 = iVar11 + (uint)(0xffffffc3 < uVar9);
      if (uVar17 <= uVar7 && (uint)(uVar5 <= uVar9 + 0x3c) <= uVar17 - uVar7) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        *(undefined1 *)((int)unaff_r4 + 7) = 0;
        *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
        if (unaff_r4[8] != 0) {
          uStack00000004 = uVar5 * 0x3c;
          uStack00000000 = 0x2c75e582;
          city_list_create(2,0x2c75e582,0x2c764246,0x49);
          (*(code *)unaff_r4[8])(2);
        }
        FUN_0c4031c8();
      }
    }
    if (*(char *)((int)unaff_r4 + 0x95e) == '\x01') {
      uVar9 = unaff_r4[0x25e];
      if (uVar9 == 0 && unaff_r4[0x25f] == 0) {
        uVar9 = unaff_r4[600];
        if (uVar9 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
        uVar5 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar9) + 0x22e;
        bVar21 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar9 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar9);
        bVar21 = uVar5 < uVar15 || uVar15 - uVar5 < (uint)(uVar9 + 0x28 <= uVar6);
      }
      if (bVar21) {
        uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 7);
        if (uStack00000004 == 0) {
          uStack00000000 = (uint)*(byte *)(unaff_r4 + 1);
          FUN_0c461c20(unaff_r4[3],9);
        }
        *(undefined1 *)((int)unaff_r4 + 6) = 0;
        *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
        *(undefined1 *)((int)unaff_r4 + 7) = 0;
        *(undefined2 *)(unaff_r4 + 2) = 0;
        unaff_r4[0x380] = 0;
        unaff_r4[0x381] = 0;
        return;
      }
    }
LAB_0c40e7d0:
    if ((*(char *)((int)unaff_r4 + 9) == '\0') && (*(char *)((int)unaff_r4 + 0x95e) == '\x02')) {
      uVar9 = unaff_r4[0x25e];
      if ((uVar9 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar9),
         uVar15 <= uVar5 && (uint)(uVar9 + 0x28 <= uVar6) <= uVar15 - uVar5)) {
        *(undefined1 *)((int)unaff_r4 + 9) = 1;
        uStack00000000 = 0x2c75e582;
        city_list_create(2,0x2c75e582,0x2c764263,0x49);
      }
    }
    return;
  }
  FUN_0c406ccc();
  if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
    return;
  }
  *(undefined1 *)((int)unaff_r4 + 6) = 1;
  if (*(byte *)((int)unaff_r4 + 0x95e) != 3) {
    if (*(char *)((int)unaff_r4 + 7) != '\0') {
      return;
    }
    if ((char)unaff_r4[2] == '\0') {
      uVar9 = unaff_r4[0x25e];
      if ((uVar9 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar15 = uVar15 - unaff_r4[0x25f],
         uVar15 == uVar6 < uVar9 && (uint)(0x6f < uVar6 - uVar9) <= uVar15 - (uVar6 < uVar9))) {
        uStack00000000 = 0x2c75e582;
        city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
        *(undefined1 *)((int)unaff_r4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)unaff_r4[2] == '\0') {
    lVar24 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd);
    lVar4 = (lVar24 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d;
    uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
    if (uVar15 != 0 || uVar15 < (0x31 < (uint)lVar4)) goto LAB_0c40e486;
    *(undefined1 *)(unaff_r4 + 2) = 1;
    if (unaff_r4[8] != 0) {
      uStack00000004 = (int)lVar24 * 0x3c;
      uStack00000000 = 0x2c75e582;
      city_list_create(2,0x2c75e582,0x2c764199,0x49);
      (*(code *)unaff_r4[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(unaff_r4 + 2) = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 7) = 0;
code_r0x0c4031c8:
  bVar21 = false;
  piVar16 = unaff_r4 + 0xc2;
  puVar13 = (uint *)(unaff_r4 + 0x1c);
  do {
    puVar1 = puVar13 + 2;
    if ((uint)unaff_r4[0x11] <= puVar13[3] &&
        (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar13[3]) {
      FUN_0c461c20(unaff_r4[3],0);
      if (!bVar21) {
        FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar13[3]);
        FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar13[3]);
        FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar13[3]);
      }
      if ((char)*piVar16 != '\0') {
        FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar13[3]);
      }
      if ((char)piVar16[0x23] != '\0') {
        FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar13[3]);
      }
      uVar15 = *puVar1;
      uVar6 = puVar13[3];
      unaff_r4[0x10] = uVar15;
      unaff_r4[0x11] = uVar6;
      FUN_0c461c20(unaff_r4[3],9,uVar15,uVar6);
      bVar21 = true;
    }
    piVar16 = (int *)((int)piVar16 + 1);
    puVar13 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0x22));
  return;
}


