// FUN_0c40d8cc @ 0xc40d8cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d8cc(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  int unaff_r4;
  uint *puVar12;
  int iVar13;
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
  undefined4 in_stack_0000002c;
  
  *(int *)(unaff_r4 + 0x38c) = param_1;
  if (param_1 != 0) {
    func_0x0c4349c0(param_1,0,in_stack_0000002c);
    for (bVar7 = 0; uVar11 = (uint)bVar7, uVar11 < *(byte *)(unaff_r4 + 0x397); bVar7 = bVar7 + 1) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x38c) + uVar11) =
           *(undefined1 *)(unaff_r4 + uVar11 + 0x398);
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
  uVar11 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar5 = (uint)uVar21;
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
         uVar11 = (uint)((ulonglong)lVar22 >> 0x20), uVar11 == 0 && (0x31 < (uint)lVar22) <= uVar11)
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
        uVar8 = *(uint *)(unaff_r4 + 0x978);
        if ((uVar8 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
           (uVar11 = uVar11 - *(int *)(unaff_r4 + 0x97c),
           uVar11 == uVar5 < uVar8 && (uint)(0x6f < uVar5 - uVar8) <= uVar11 - (uVar5 < uVar8))) {
          city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)(unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 8) = 0;
    }
    bVar19 = false;
    pcVar14 = (char *)(unaff_r4 + 0x308);
    puVar12 = (uint *)(unaff_r4 + 0x70);
    do {
      puVar1 = puVar12 + 2;
      if (*(uint *)(unaff_r4 + 0x44) <= puVar12[3] &&
          (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x40)) <= *(uint *)(unaff_r4 + 0x44) - puVar12[3])
      {
        FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0);
        if (!bVar19) {
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xc,*puVar1,puVar12[3]);
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xd,*puVar1,puVar12[3]);
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0x12,*puVar1,puVar12[3]);
        }
        if (*pcVar14 != '\0') {
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*puVar1,puVar12[3]);
        }
        if (pcVar14[0x8c] != '\0') {
          FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*puVar1,puVar12[3]);
        }
        uVar11 = *puVar1;
        uVar5 = puVar12[3];
        *(uint *)(unaff_r4 + 0x40) = uVar11;
        *(uint *)(unaff_r4 + 0x44) = uVar5;
        FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9,uVar11,uVar5);
        bVar19 = true;
      }
      pcVar14 = pcVar14 + 1;
      puVar12 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x88));
    return;
  }
  uVar8 = (uint)*(byte *)(unaff_r4 + 0xd71);
  cVar20 = SBORROW4(uVar8,2);
  cVar18 = (int)(uVar8 - 2) < 0;
  bVar19 = uVar8 == 2;
  if (bVar19) {
    uVar21 = FUN_0c486a24();
    uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
    iVar13 = *(int *)(unaff_r4 + 0xe08);
    uVar10 = *(undefined1 *)(unaff_r4 + 0x9a1);
    cVar18 = iVar13 < 0;
    bVar19 = iVar13 == 0;
    cVar20 = '\0';
    if (!bVar19) {
      uVar16 = *(uint *)(iVar13 + 0xd10);
      uVar15 = *(uint *)(iVar13 + 0xd14);
      uVar4 = *(uint *)(iVar13 + 0xd08);
      uVar6 = *(uint *)(iVar13 + 0xd0c);
      if ((uVar4 != 0 || uVar16 != 0) || (uVar6 != 0 || uVar15 != 0)) {
        uVar17 = uVar6;
        uVar3 = uVar4;
        if (uVar6 <= uVar15 && (uint)(uVar16 <= uVar4) <= uVar6 - uVar15) {
          uVar17 = uVar15;
          uVar3 = uVar16;
        }
        uVar17 = uVar17 + (0xffb6c1ff < uVar3);
        if (uVar17 < uVar8 || uVar8 - uVar17 < (uint)(uVar3 + 4800000 <= (uint)uVar21)) {
          FUN_0c486a24(uVar4,uVar6,1000,0);
          FUN_0c486a24(uVar16,uVar15,1000,0);
          FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar13);
        }
      }
      if (*(int *)(iVar13 + 0x30) == 0 && *(int *)(iVar13 + 0x34) == 0) {
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar13 + 0x30) = uVar21;
      }
      *(undefined1 *)(iVar13 + 0x18) = 2;
      bVar7 = *(byte *)(iVar13 + 0x1596);
      uVar8 = bVar7 + 1;
      uVar4 = uVar8 & 0xff;
      cVar20 = SBORROW4(uVar4,0x1e);
      cVar18 = (int)(uVar4 - 0x1e) < 0;
      bVar19 = uVar4 == 0x1e;
      *(char *)(iVar13 + 0x1596) = (char)uVar8;
      *(undefined1 *)((uint)bVar7 + iVar13 + 0x1578) = uVar10;
      if (bVar19) {
        *(undefined8 *)(iVar13 + 0xd10) = uVar21;
        bVar7 = 0;
        pcVar14 = (char *)(iVar13 + 0x1577);
        do {
          pcVar14 = pcVar14 + 1;
          if (*pcVar14 == '\x02') {
            bVar7 = bVar7 + 1;
          }
        } while ((char *)(iVar13 + 0x1595) != pcVar14);
        uVar10 = 2;
        if (bVar7 < 0x1e) {
          uVar10 = 1;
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
        *(undefined1 *)((uint)uVar2 + iVar13 + 0x38) = uVar10;
        cVar20 = SCARRY4((uint)*(ushort *)(iVar13 + 0x156c),1);
        *(ushort *)(iVar13 + 0x156c) = *(ushort *)(iVar13 + 0x156c) + 1;
        if ((uVar8 & 0xffff) % 0x78 == 0) {
          city_list_create(2,0x2c75e665,0x2c76422a,0x49);
        }
        bVar19 = true;
        cVar18 = false;
        *(undefined1 *)(iVar13 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    iVar13 = FUN_0c403e18();
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    iVar9 = *(int *)(unaff_r4 + 0x97c);
    if (bVar19) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar13 - (iVar9 >> 2)) = in_pc;
    }
    uVar21 = func_0x0e1dfda0();
    uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar4 = (uint)uVar21;
    if (bVar19 || cVar18 != cVar20) {
      uVar4 = 0x6709;
    }
    uVar15 = iVar9 + (uint)(0xffffffc3 < uVar8);
    if (uVar15 <= uVar6 && (uint)(uVar4 <= uVar8 + 0x3c) <= uVar15 - uVar6) {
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
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    if (uVar8 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar8 = *(uint *)(unaff_r4 + 0x960);
      if (uVar8 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar4 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar19 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar8);
      bVar19 = uVar4 < uVar11 || uVar11 - uVar4 < (uint)(uVar8 + 0x28 <= uVar5);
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
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar8 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar8),
       uVar11 <= uVar4 && (uint)(uVar8 + 0x28 <= uVar5) <= uVar11 - uVar4)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


