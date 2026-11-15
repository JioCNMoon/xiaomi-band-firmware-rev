//  @ 0xc40d874  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d874(void)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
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
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  
  *(undefined4 *)(unaff_r4 + 0x2f8) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x2fc) = *(undefined4 *)(unaff_r4 + 0x300);
  *(undefined4 *)(unaff_r4 + 0x300) = *(undefined4 *)(unaff_r4 + 0x304);
  if (*(char *)(unaff_r4 + 0x30b) != '\0') {
    iVar5 = func_0x0c18b3d0(*(char *)(unaff_r4 + 0x30b));
    *(int *)(unaff_r4 + 0x300) = iVar5;
    if (iVar5 != 0) {
      func_0x0c4349c0();
      for (; uVar12 = (uint)unaff_r5, uVar12 < *(byte *)(unaff_r4 + 0x30b); unaff_r5 = unaff_r5 + 1)
      {
        *(undefined1 *)(*(int *)(unaff_r4 + 0x300) + uVar12) =
             *(undefined1 *)(unaff_r4 + uVar12 + 0x30c);
      }
    }
  }
  func_0x0c4349c0(unaff_r4 + 0x30c,0,0x78);
  func_0x0c17fdac(*(undefined4 *)(unaff_r4 + 900));
  cVar2 = *(char *)(unaff_r4 + 0x397);
  *(undefined4 *)(unaff_r4 + 900) = *(undefined4 *)(unaff_r4 + 0x388);
  *(undefined4 *)(unaff_r4 + 0x388) = *(undefined4 *)(unaff_r4 + 0x38c);
  *(undefined4 *)(unaff_r4 + 0x38c) = *(undefined4 *)(unaff_r4 + 0x390);
  if (cVar2 != '\0') {
    iVar5 = func_0x0c18b3d0(cVar2);
    *(int *)(unaff_r4 + 0x38c) = iVar5;
    if (iVar5 != 0) {
      func_0x0c4349c0(iVar5,0,cVar2);
      for (bVar9 = 0; uVar12 = (uint)bVar9, uVar12 < *(byte *)(unaff_r4 + 0x397); bVar9 = bVar9 + 1)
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
  func_0x0c474dc0(unaff_r4 + 0x98,unaff_r4 + 0x12e,0x1c2);
  func_0x0c4349c0(unaff_r4 + 0x25a,0,0x96);
  func_0x0c474dc0(unaff_r4 + 0x308,unaff_r4 + 0x309,3);
  func_0x0c474dc0(unaff_r4 + 0x394,unaff_r4 + 0x395,3);
  *(undefined1 *)(unaff_r4 + 0x30b) = 0;
  *(undefined1 *)(unaff_r4 + 0x397) = 0;
  uVar19 = func_0x0c486a24();
  uVar12 = (uint)((ulonglong)uVar19 >> 0x20);
  uVar7 = (uint)uVar19;
  if (*(char *)(unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)(unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)(unaff_r4 + 6) = 1;
    if (*(byte *)(unaff_r4 + 0x95e) == 3) {
      if ((*(char *)(unaff_r4 + 8) == '\0') &&
         (lVar20 = func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x968),
                                   *(undefined4 *)(unaff_r4 + 0x96c),0xf8475800,0xd),
         lVar20 = (lVar20 - *(longlong *)(unaff_r4 + 0x978)) + -0x3d,
         uVar12 = (uint)((ulonglong)lVar20 >> 0x20), uVar12 == 0 && (0x31 < (uint)lVar20) <= uVar12)
         ) {
        *(undefined1 *)(unaff_r4 + 8) = 1;
        if (*(int *)(unaff_r4 + 0x20) != 0) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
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
        uVar10 = *(uint *)(unaff_r4 + 0x978);
        if ((uVar10 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
           (uVar12 = uVar12 - *(int *)(unaff_r4 + 0x97c),
           uVar12 == uVar7 < uVar10 && (uint)(0x6f < uVar7 - uVar10) <= uVar12 - (uVar7 < uVar10)))
        {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)(unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 8) = 0;
    }
    bVar18 = false;
    pcVar14 = (char *)(unaff_r4 + 0x308);
    puVar13 = (uint *)(unaff_r4 + 0x70);
    do {
      puVar1 = puVar13 + 2;
      if (*(uint *)(unaff_r4 + 0x44) <= puVar13[3] &&
          (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x40)) <= *(uint *)(unaff_r4 + 0x44) - puVar13[3])
      {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0);
        if (!bVar18) {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xc,*puVar1,puVar13[3]);
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xd,*puVar1,puVar13[3]);
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0x12,*puVar1,puVar13[3]);
        }
        if (*pcVar14 != '\0') {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*puVar1,puVar13[3]);
        }
        if (pcVar14[0x8c] != '\0') {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*puVar1,puVar13[3]);
        }
        uVar12 = *puVar1;
        uVar7 = puVar13[3];
        *(uint *)(unaff_r4 + 0x40) = uVar12;
        *(uint *)(unaff_r4 + 0x44) = uVar7;
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9,uVar12,uVar7);
        bVar18 = true;
      }
      pcVar14 = pcVar14 + 1;
      puVar13 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x88));
    return;
  }
  if (*(char *)(unaff_r4 + 0xd71) == '\x02') {
    uVar19 = func_0x0c486a24();
    uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
    iVar5 = *(int *)(unaff_r4 + 0xe08);
    uVar11 = *(undefined1 *)(unaff_r4 + 0x9a1);
    if (iVar5 != 0) {
      uVar16 = *(uint *)(iVar5 + 0xd10);
      uVar15 = *(uint *)(iVar5 + 0xd14);
      uVar6 = *(uint *)(iVar5 + 0xd08);
      uVar8 = *(uint *)(iVar5 + 0xd0c);
      if ((uVar6 != 0 || uVar16 != 0) || (uVar8 != 0 || uVar15 != 0)) {
        uVar17 = uVar8;
        uVar4 = uVar6;
        if (uVar8 <= uVar15 && (uint)(uVar16 <= uVar6) <= uVar8 - uVar15) {
          uVar17 = uVar15;
          uVar4 = uVar16;
        }
        uVar17 = uVar17 + (0xffb6c1ff < uVar4);
        if (uVar17 < uVar10 || uVar10 - uVar17 < (uint)(uVar4 + 4800000 <= (uint)uVar19)) {
          func_0x0c486a24(uVar6,uVar8,1000,0);
          func_0x0c486a24(uVar16,uVar15,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar5);
        }
      }
      if (*(int *)(iVar5 + 0x30) == 0 && *(int *)(iVar5 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar5 + 0x30) = uVar19;
      }
      *(undefined1 *)(iVar5 + 0x18) = 2;
      bVar9 = *(byte *)(iVar5 + 0x1596);
      uVar10 = bVar9 + 1;
      *(char *)(iVar5 + 0x1596) = (char)uVar10;
      *(undefined1 *)((uint)bVar9 + iVar5 + 0x1578) = uVar11;
      if ((uVar10 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar5 + 0xd10) = uVar19;
        bVar9 = 0;
        pcVar14 = (char *)(iVar5 + 0x1577);
        do {
          pcVar14 = pcVar14 + 1;
          if (*pcVar14 == '\x02') {
            bVar9 = bVar9 + 1;
          }
        } while ((char *)(iVar5 + 0x1595) != pcVar14);
        uVar11 = 2;
        if (bVar9 < 0x1e) {
          uVar11 = 1;
        }
        if (0x707 < *(ushort *)(iVar5 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar10 = *(uint *)(iVar5 + 0x30);
          *(uint *)(iVar5 + 0x30) = uVar10 + 1800000;
          *(uint *)(iVar5 + 0x34) = *(int *)(iVar5 + 0x34) + (uint)(0xffe488bf < uVar10);
          *(short *)(iVar5 + 0x740) = *(short *)(iVar5 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar5 + 0x38,iVar5 + 0x74);
        }
        uVar3 = *(ushort *)(iVar5 + 0x740);
        uVar10 = uVar3 + 1;
        *(short *)(iVar5 + 0x740) = (short)uVar10;
        *(undefined1 *)((uint)uVar3 + iVar5 + 0x38) = uVar11;
        *(short *)(iVar5 + 0x156c) = *(short *)(iVar5 + 0x156c) + 1;
        if ((uVar10 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar5 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    uVar19 = FUN_0c403e18();
    uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
    uVar6 = *(uint *)(unaff_r4 + 0x978);
    uVar8 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffff90 < uVar6);
    if ((uVar8 <= uVar12 && (uint)(uVar7 <= uVar6 + 0x6f) <= uVar8 - uVar12) ||
       (uVar8 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffc3 < uVar6),
       uVar8 <= uVar10 && (uint)((uint)uVar19 <= uVar6 + 0x3c) <= uVar8 - uVar10)) {
      *(undefined1 *)(unaff_r4 + 8) = 1;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      if (*(int *)(unaff_r4 + 0x20) != 0) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
        (**(code **)(unaff_r4 + 0x20))(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)(unaff_r4 + 0x95e) == '\x01') {
    uVar10 = *(uint *)(unaff_r4 + 0x978);
    if (uVar10 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar10 = *(uint *)(unaff_r4 + 0x960);
      if (uVar10 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar6 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar10) + 0x22e;
      bVar18 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar10 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar10);
      bVar18 = uVar6 < uVar12 || uVar12 - uVar6 < (uint)(uVar10 + 0x28 <= uVar7);
    }
    if (bVar18) {
      if (*(char *)(unaff_r4 + 7) == '\0') {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9);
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
    uVar10 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar10 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar10),
       uVar12 <= uVar6 && (uint)(uVar10 + 0x28 <= uVar7) <= uVar12 - uVar6)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


