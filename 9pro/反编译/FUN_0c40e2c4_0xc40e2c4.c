// FUN_0c40e2c4 @ 0xc40e2c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40e2c4(void)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined1 uVar11;
  int *unaff_r4;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar18;
  undefined4 in_pc;
  bool in_ZR;
  bool in_CY;
  char cVar19;
  bool bVar20;
  char cVar21;
  undefined4 in_cr15;
  float in_s15;
  float fVar22;
  undefined8 uVar23;
  longlong lVar24;
  
  if (in_CY && !in_ZR) {
    in_s15 = _FUN_0c40e31c;
  }
  fVar22 = (in_s15 + (float)unaff_r4[0x335]) - 0.2;
  if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
    fVar22 = 0.0;
  }
  unaff_r4[0x335] = (int)fVar22;
  if (fVar22 < 1.5 == NAN(fVar22)) {
    FUN_0c486a24();
    FUN_0c486028(fVar22);
    city_list_create(4,0x2c75e582,0x2c76417a,0x45);
    FUN_0c402f28();
    FUN_0c445360();
  }
  FUN_0c402f74();
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x13] = 0;
  unaff_r4[0x14] = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x16] = 0;
  iVar13 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar14 = iVar13 % 600 & 0xffff;
  if (uVar14 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar13 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar19 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar19 != '\0') {
      iVar13 = app_watchface_mass_data_handle(cVar19);
      unaff_r4[0xc0] = iVar13;
      if (iVar13 != 0) {
        func_0x0c4349c0(iVar13,0,cVar19);
        for (uVar14 = 0; uVar5 = uVar14 & 0xff, uVar5 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar14 = uVar14 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar5) = *(undefined1 *)((int)unaff_r4 + uVar5 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar19 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar19 != '\0') {
      iVar13 = app_watchface_mass_data_handle(cVar19);
      unaff_r4[0xe3] = iVar13;
      if (iVar13 != 0) {
        func_0x0c4349c0(iVar13,0,cVar19);
        for (bVar7 = 0; uVar14 = (uint)bVar7, uVar14 < *(byte *)((int)unaff_r4 + 0x397);
            bVar7 = bVar7 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar14) = *(undefined1 *)((int)unaff_r4 + uVar14 + 0x398)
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
    uVar14 = uVar14 - 1;
    uVar5 = uVar14 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar5 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar14 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar5 + 0x25a);
  }
  uVar23 = FUN_0c486a24();
  uVar14 = (uint)((ulonglong)uVar23 >> 0x20);
  uVar5 = (uint)uVar23;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar24 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar24 = (lVar24 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar14 = (uint)((ulonglong)lVar24 >> 0x20), uVar14 == 0 && (0x31 < (uint)lVar24) <= uVar14)
         ) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        if (unaff_r4[8] != 0) {
          city_list_create(2,0x2c75e582,0x2c764199,0x49);
          (*(code *)unaff_r4[8])(2);
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 2) = 0;
      }
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
    }
    else {
      if (*(char *)((int)unaff_r4 + 7) != '\0') {
        return;
      }
      if ((char)unaff_r4[2] == '\0') {
        uVar8 = unaff_r4[0x25e];
        if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar14 = uVar14 - unaff_r4[0x25f],
           uVar14 == uVar5 < uVar8 && (uint)(0x6f < uVar5 - uVar8) <= uVar14 - (uVar5 < uVar8))) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)((int)unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
    }
    bVar20 = false;
    piVar15 = unaff_r4 + 0xc2;
    puVar12 = (uint *)(unaff_r4 + 0x1c);
    do {
      puVar1 = puVar12 + 2;
      if ((uint)unaff_r4[0x11] <= puVar12[3] &&
          (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar12[3]) {
        FUN_0c461c20(unaff_r4[3],0);
        if (!bVar20) {
          FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar12[3]);
          FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar12[3]);
          FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar12[3]);
        }
        if ((char)*piVar15 != '\0') {
          FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar12[3]);
        }
        if ((char)piVar15[0x23] != '\0') {
          FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar12[3]);
        }
        uVar14 = *puVar1;
        uVar5 = puVar12[3];
        unaff_r4[0x10] = uVar14;
        unaff_r4[0x11] = uVar5;
        FUN_0c461c20(unaff_r4[3],9,uVar14,uVar5);
        bVar20 = true;
      }
      piVar15 = (int *)((int)piVar15 + 1);
      puVar12 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  uVar8 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
  cVar21 = SBORROW4(uVar8,2);
  cVar19 = (int)(uVar8 - 2) < 0;
  bVar20 = uVar8 == 2;
  if (bVar20) {
    uVar23 = FUN_0c486a24();
    uVar8 = (uint)((ulonglong)uVar23 >> 0x20);
    iVar13 = unaff_r4[0x382];
    uVar11 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    cVar19 = iVar13 < 0;
    bVar20 = iVar13 == 0;
    cVar21 = '\0';
    if (!bVar20) {
      uVar17 = *(uint *)(iVar13 + 0xd10);
      uVar16 = *(uint *)(iVar13 + 0xd14);
      uVar4 = *(uint *)(iVar13 + 0xd08);
      uVar6 = *(uint *)(iVar13 + 0xd0c);
      if ((uVar4 != 0 || uVar17 != 0) || (uVar6 != 0 || uVar16 != 0)) {
        uVar18 = uVar6;
        uVar3 = uVar4;
        if (uVar6 <= uVar16 && (uint)(uVar17 <= uVar4) <= uVar6 - uVar16) {
          uVar18 = uVar16;
          uVar3 = uVar17;
        }
        uVar18 = uVar18 + (0xffb6c1ff < uVar3);
        if (uVar18 < uVar8 || uVar8 - uVar18 < (uint)(uVar3 + 4800000 <= (uint)uVar23)) {
          FUN_0c486a24(uVar4,uVar6,1000,0);
          FUN_0c486a24(uVar17,uVar16,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar13);
        }
      }
      if (*(int *)(iVar13 + 0x30) == 0 && *(int *)(iVar13 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar13 + 0x30) = uVar23;
      }
      *(undefined1 *)(iVar13 + 0x18) = 2;
      bVar7 = *(byte *)(iVar13 + 0x1596);
      uVar8 = bVar7 + 1;
      uVar4 = uVar8 & 0xff;
      cVar21 = SBORROW4(uVar4,0x1e);
      cVar19 = (int)(uVar4 - 0x1e) < 0;
      bVar20 = uVar4 == 0x1e;
      *(char *)(iVar13 + 0x1596) = (char)uVar8;
      *(undefined1 *)((uint)bVar7 + iVar13 + 0x1578) = uVar11;
      if (bVar20) {
        *(undefined8 *)(iVar13 + 0xd10) = uVar23;
        bVar7 = 0;
        pcVar9 = (char *)(iVar13 + 0x1577);
        do {
          pcVar9 = pcVar9 + 1;
          if (*pcVar9 == '\x02') {
            bVar7 = bVar7 + 1;
          }
        } while ((char *)(iVar13 + 0x1595) != pcVar9);
        uVar11 = 2;
        if (bVar7 < 0x1e) {
          uVar11 = 1;
        }
        if (0x707 < *(ushort *)(iVar13 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar13 + 0x30),*(undefined4 *)(iVar13 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar8 = *(uint *)(iVar13 + 0x30);
          *(uint *)(iVar13 + 0x30) = uVar8 + 1800000;
          *(uint *)(iVar13 + 0x34) = *(int *)(iVar13 + 0x34) + (uint)(0xffe488bf < uVar8);
          *(short *)(iVar13 + 0x740) = *(short *)(iVar13 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar13 + 0x38,iVar13 + 0x74);
        }
        uVar2 = *(ushort *)(iVar13 + 0x740);
        uVar8 = uVar2 + 1;
        *(short *)(iVar13 + 0x740) = (short)uVar8;
        *(undefined1 *)((uint)uVar2 + iVar13 + 0x38) = uVar11;
        cVar21 = SCARRY4((uint)*(ushort *)(iVar13 + 0x156c),1);
        *(ushort *)(iVar13 + 0x156c) = *(ushort *)(iVar13 + 0x156c) + 1;
        if ((uVar8 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar20 = true;
        cVar19 = false;
        *(undefined1 *)(iVar13 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    iVar13 = FUN_0c403e18();
    uVar8 = unaff_r4[0x25e];
    iVar10 = unaff_r4[0x25f];
    if (bVar20) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar13 - (iVar10 >> 2)) = in_pc;
    }
    uVar23 = func_0x0e1dfda0();
    uVar6 = (uint)((ulonglong)uVar23 >> 0x20);
    uVar4 = (uint)uVar23;
    if (bVar20 || cVar19 != cVar21) {
      uVar4 = 0x6709;
    }
    uVar16 = iVar10 + (uint)(0xffffffc3 < uVar8);
    if (uVar16 <= uVar6 && (uint)(uVar4 <= uVar8 + 0x3c) <= uVar16 - uVar6) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      if (unaff_r4[8] != 0) {
        city_list_create(2,0x2c75e582,0x2c764246,0x49);
        (*(code *)unaff_r4[8])(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)((int)unaff_r4 + 0x95e) == '\x01') {
    uVar8 = unaff_r4[0x25e];
    if (uVar8 == 0 && unaff_r4[0x25f] == 0) {
      uVar8 = unaff_r4[600];
      if (uVar8 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
      uVar4 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar20 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8);
      bVar20 = uVar4 < uVar14 || uVar14 - uVar4 < (uint)(uVar8 + 0x28 <= uVar5);
    }
    if (bVar20) {
      if (*(char *)((int)unaff_r4 + 7) == '\0') {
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
    uVar8 = unaff_r4[0x25e];
    if ((uVar8 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar4 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar8),
       uVar14 <= uVar4 && (uint)(uVar8 + 0x28 <= uVar5) <= uVar14 - uVar4)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


