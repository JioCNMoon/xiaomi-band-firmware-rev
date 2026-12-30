// FUN_0c40d874 @ 0xc40d874  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d874(void)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  undefined4 in_r3;
  uint uVar12;
  int unaff_r4;
  byte unaff_r5;
  uint *puVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar17;
  undefined4 in_pc;
  char cVar18;
  bool bVar19;
  char cVar20;
  undefined4 in_cr15;
  undefined8 uVar21;
  longlong lVar22;
  
  *(undefined4 *)(unaff_r4 + 0x2f8) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x2fc) = *(undefined4 *)(unaff_r4 + 0x300);
  *(undefined4 *)(unaff_r4 + 0x300) = *(undefined4 *)(unaff_r4 + 0x304);
  if (*(char *)(unaff_r4 + 0x30b) != '\0') {
    iVar4 = app_watchface_mass_data_handle(*(char *)(unaff_r4 + 0x30b));
    *(int *)(unaff_r4 + 0x300) = iVar4;
    if (iVar4 != 0) {
      func_0x0c4349c0();
      for (; uVar12 = (uint)unaff_r5, uVar12 < *(byte *)(unaff_r4 + 0x30b); unaff_r5 = unaff_r5 + 1)
      {
        *(undefined1 *)(*(int *)(unaff_r4 + 0x300) + uVar12) =
             *(undefined1 *)(unaff_r4 + uVar12 + 0x30c);
      }
    }
  }
  func_0x0c4349c0(unaff_r4 + 0x30c,0,0x78);
  FUN_0c17fdac(*(undefined4 *)(unaff_r4 + 900));
  cVar18 = *(char *)(unaff_r4 + 0x397);
  *(undefined4 *)(unaff_r4 + 900) = *(undefined4 *)(unaff_r4 + 0x388);
  *(undefined4 *)(unaff_r4 + 0x388) = *(undefined4 *)(unaff_r4 + 0x38c);
  *(undefined4 *)(unaff_r4 + 0x38c) = *(undefined4 *)(unaff_r4 + 0x390);
  if (cVar18 != '\0') {
    iVar4 = app_watchface_mass_data_handle(cVar18);
    *(int *)(unaff_r4 + 0x38c) = iVar4;
    if (iVar4 != 0) {
      func_0x0c4349c0(iVar4,0,cVar18);
      for (bVar8 = 0; uVar12 = (uint)bVar8, uVar12 < *(byte *)(unaff_r4 + 0x397); bVar8 = bVar8 + 1)
      {
        *(undefined1 *)(*(int *)(unaff_r4 + 0x38c) + uVar12) =
             *(undefined1 *)(unaff_r4 + uVar12 + 0x398);
      }
    }
  }
  func_0x0c4349c0(unaff_r4 + 0x398,0,0xf0);
  if (*(byte *)(unaff_r4 + 0x9a1) < 4) {
    *(byte *)(unaff_r4 + 0x2ef) = *(byte *)(unaff_r4 + 0x9a1) + *(char *)(unaff_r4 + 0x2ef);
  }
  if ((*(char *)(unaff_r4 + 6) != '\0') && (*(char *)(unaff_r4 + 7) == '\0')) {
    FUN_0c4031c8();
  }
  FUN_0c474dc0(unaff_r4 + 0x98,unaff_r4 + 0x12e,0x1c2);
  func_0x0c4349c0(unaff_r4 + 0x25a,0,0x96);
  FUN_0c474dc0(unaff_r4 + 0x308,unaff_r4 + 0x309,3);
  FUN_0c474dc0(unaff_r4 + 0x394,unaff_r4 + 0x395,3);
  *(undefined1 *)(unaff_r4 + 0x30b) = 0;
  *(undefined1 *)(unaff_r4 + 0x397) = 0;
  uVar21 = FUN_0c486a24();
  uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar6 = (uint)uVar21;
  if (*(char *)(unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)(unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)(unaff_r4 + 6) = 1;
    if (*(byte *)(unaff_r4 + 0x95e) == 3) {
      if ((*(char *)(unaff_r4 + 8) == '\0') &&
         (lVar22 = FUN_0c486a24(*(undefined4 *)(unaff_r4 + 0x968),*(undefined4 *)(unaff_r4 + 0x96c),
                                0xf8475800,0xd),
         lVar22 = (lVar22 - *(longlong *)(unaff_r4 + 0x978)) + -0x3d,
         uVar12 = (uint)((ulonglong)lVar22 >> 0x20), uVar12 == 0 && (0x31 < (uint)lVar22) <= uVar12)
         ) {
        *(undefined1 *)(unaff_r4 + 8) = 1;
        if (*(int *)(unaff_r4 + 0x20) != 0) {
          city_list_create(2,0x2c75e582,0x2c764199,0x49);
          (**(code **)(unaff_r4 + 0x20))(2);
        }
      }
      else {
        *(undefined1 *)(unaff_r4 + 8) = 0;
      }
      *(undefined1 *)(unaff_r4 + 7) = 0;
    }
    else {
      if (*(char *)(unaff_r4 + 7) != '\0') {
        return;
      }
      if (*(char *)(unaff_r4 + 8) == '\0') {
        uVar9 = *(uint *)(unaff_r4 + 0x978);
        if ((uVar9 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
           (uVar12 = uVar12 - *(int *)(unaff_r4 + 0x97c),
           uVar12 == uVar6 < uVar9 && (uint)(0x6f < uVar6 - uVar9) <= uVar12 - (uVar6 < uVar9))) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)(unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 8) = 0;
    }
    bVar19 = false;
    pcVar14 = (char *)(unaff_r4 + 0x308);
    puVar13 = (uint *)(unaff_r4 + 0x70);
    do {
      puVar1 = puVar13 + 2;
      if (*(uint *)(unaff_r4 + 0x44) <= puVar13[3] &&
          (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x40)) <= *(uint *)(unaff_r4 + 0x44) - puVar13[3])
      {
        FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0);
        if (!bVar19) {
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xc,*puVar1,puVar13[3]);
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xd,*puVar1,puVar13[3]);
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0x12,*puVar1,puVar13[3]);
        }
        if (*pcVar14 != '\0') {
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*puVar1,puVar13[3]);
        }
        if (pcVar14[0x8c] != '\0') {
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*puVar1,puVar13[3]);
        }
        uVar12 = *puVar1;
        uVar6 = puVar13[3];
        *(uint *)(unaff_r4 + 0x40) = uVar12;
        *(uint *)(unaff_r4 + 0x44) = uVar6;
        FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9,uVar12,uVar6);
        bVar19 = true;
      }
      pcVar14 = pcVar14 + 1;
      puVar13 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x88));
    return;
  }
  uVar9 = (uint)*(byte *)(unaff_r4 + 0xd71);
  cVar20 = SBORROW4(uVar9,2);
  cVar18 = (int)(uVar9 - 2) < 0;
  bVar19 = uVar9 == 2;
  if (bVar19) {
    uVar21 = FUN_0c486a24();
    uVar9 = (uint)((ulonglong)uVar21 >> 0x20);
    iVar4 = *(int *)(unaff_r4 + 0xe08);
    uVar11 = *(undefined1 *)(unaff_r4 + 0x9a1);
    cVar18 = iVar4 < 0;
    bVar19 = iVar4 == 0;
    cVar20 = '\0';
    if (!bVar19) {
      uVar16 = *(uint *)(iVar4 + 0xd10);
      uVar15 = *(uint *)(iVar4 + 0xd14);
      uVar5 = *(uint *)(iVar4 + 0xd08);
      uVar7 = *(uint *)(iVar4 + 0xd0c);
      if ((uVar5 != 0 || uVar16 != 0) || (uVar7 != 0 || uVar15 != 0)) {
        uVar17 = uVar7;
        uVar3 = uVar5;
        if (uVar7 <= uVar15 && (uint)(uVar16 <= uVar5) <= uVar7 - uVar15) {
          uVar17 = uVar15;
          uVar3 = uVar16;
        }
        uVar17 = uVar17 + (0xffb6c1ff < uVar3);
        if (uVar17 < uVar9 || uVar9 - uVar17 < (uint)(uVar3 + 4800000 <= (uint)uVar21)) {
          FUN_0c486a24(uVar5,uVar7,1000,0);
          FUN_0c486a24(uVar16,uVar15,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar4);
        }
      }
      if (*(int *)(iVar4 + 0x30) == 0 && *(int *)(iVar4 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar4 + 0x30) = uVar21;
      }
      *(undefined1 *)(iVar4 + 0x18) = 2;
      bVar8 = *(byte *)(iVar4 + 0x1596);
      uVar9 = bVar8 + 1;
      uVar5 = uVar9 & 0xff;
      cVar20 = SBORROW4(uVar5,0x1e);
      cVar18 = (int)(uVar5 - 0x1e) < 0;
      bVar19 = uVar5 == 0x1e;
      *(char *)(iVar4 + 0x1596) = (char)uVar9;
      *(undefined1 *)((uint)bVar8 + iVar4 + 0x1578) = uVar11;
      if (bVar19) {
        *(undefined8 *)(iVar4 + 0xd10) = uVar21;
        bVar8 = 0;
        pcVar14 = (char *)(iVar4 + 0x1577);
        do {
          pcVar14 = pcVar14 + 1;
          if (*pcVar14 == '\x02') {
            bVar8 = bVar8 + 1;
          }
        } while ((char *)(iVar4 + 0x1595) != pcVar14);
        uVar11 = 2;
        if (bVar8 < 0x1e) {
          uVar11 = 1;
        }
        if (0x707 < *(ushort *)(iVar4 + 0x740)) {
          FUN_0c486a24(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),1000,0);
          city_list_create(4,0x2c75e665,0x2c76420a,0x45);
          uVar9 = *(uint *)(iVar4 + 0x30);
          *(uint *)(iVar4 + 0x30) = uVar9 + 1800000;
          *(uint *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + (uint)(0xffe488bf < uVar9);
          *(short *)(iVar4 + 0x740) = *(short *)(iVar4 + 0x740) + -0x3c;
          FUN_0c474dc0(iVar4 + 0x38,iVar4 + 0x74);
        }
        uVar2 = *(ushort *)(iVar4 + 0x740);
        uVar9 = uVar2 + 1;
        *(short *)(iVar4 + 0x740) = (short)uVar9;
        *(undefined1 *)((uint)uVar2 + iVar4 + 0x38) = uVar11;
        cVar20 = SCARRY4((uint)*(ushort *)(iVar4 + 0x156c),1);
        *(ushort *)(iVar4 + 0x156c) = *(ushort *)(iVar4 + 0x156c) + 1;
        if ((uVar9 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar19 = true;
        cVar18 = false;
        *(undefined1 *)(iVar4 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    iVar4 = FUN_0c403e18();
    uVar9 = *(uint *)(unaff_r4 + 0x978);
    iVar10 = *(int *)(unaff_r4 + 0x97c);
    if (bVar19) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar4 - (iVar10 >> 2)) = in_pc;
    }
    uVar21 = func_0x0e1dfda0();
    uVar7 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar5 = (uint)uVar21;
    if (bVar19 || cVar18 != cVar20) {
      uVar5 = 0x6709;
    }
    uVar15 = iVar10 + (uint)(0xffffffc3 < uVar9);
    if (uVar15 <= uVar7 && (uint)(uVar5 <= uVar9 + 0x3c) <= uVar15 - uVar7) {
      *(undefined1 *)(unaff_r4 + 8) = 1;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      if (*(int *)(unaff_r4 + 0x20) != 0) {
        city_list_create(2,0x2c75e582,0x2c764246,0x49);
        (**(code **)(unaff_r4 + 0x20))(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)(unaff_r4 + 0x95e) == '\x01') {
    uVar9 = *(uint *)(unaff_r4 + 0x978);
    if (uVar9 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar9 = *(uint *)(unaff_r4 + 0x960);
      if (uVar9 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar5 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar9) + 0x22e;
      bVar19 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar9 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar9);
      bVar19 = uVar5 < uVar12 || uVar12 - uVar5 < (uint)(uVar9 + 0x28 <= uVar6);
    }
    if (bVar19) {
      if (*(char *)(unaff_r4 + 7) == '\0') {
        FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9);
      }
      *(undefined1 *)(unaff_r4 + 6) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined2 *)(unaff_r4 + 8) = 0;
      *(undefined4 *)(unaff_r4 + 0xe00) = 0;
      *(undefined4 *)(unaff_r4 + 0xe04) = 0;
      return;
    }
  }
LAB_0c40e7d0:
  if ((*(char *)(unaff_r4 + 9) == '\0') && (*(char *)(unaff_r4 + 0x95e) == '\x02')) {
    uVar9 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar9 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar9),
       uVar12 <= uVar5 && (uint)(uVar9 + 0x28 <= uVar6) <= uVar12 - uVar5)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


