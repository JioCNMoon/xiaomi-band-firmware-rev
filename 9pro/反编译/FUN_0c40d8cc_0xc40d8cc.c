//  @ 0xc40d8cc  (thumb)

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
  undefined1 uVar9;
  uint uVar10;
  int unaff_r4;
  uint *puVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined4 in_stack_0000002c;
  
  *(int *)(unaff_r4 + 0x38c) = param_1;
  if (param_1 != 0) {
    func_0x0c4349c0(param_1,0,in_stack_0000002c);
    for (bVar7 = 0; uVar10 = (uint)bVar7, uVar10 < *(byte *)(unaff_r4 + 0x397); bVar7 = bVar7 + 1) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x38c) + uVar10) =
           *(undefined1 *)(unaff_r4 + uVar10 + 0x398);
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
  uVar18 = func_0x0c486a24();
  uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar5 = (uint)uVar18;
  if (*(char *)(unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)(unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)(unaff_r4 + 6) = 1;
    if (*(byte *)(unaff_r4 + 0x95e) == 3) {
      if ((*(char *)(unaff_r4 + 8) == '\0') &&
         (lVar19 = func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x968),
                                   *(undefined4 *)(unaff_r4 + 0x96c),0xf8475800,0xd),
         lVar19 = (lVar19 - *(longlong *)(unaff_r4 + 0x978)) + -0x3d,
         uVar10 = (uint)((ulonglong)lVar19 >> 0x20), uVar10 == 0 && (0x31 < (uint)lVar19) <= uVar10)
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
        uVar8 = *(uint *)(unaff_r4 + 0x978);
        if ((uVar8 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
           (uVar10 = uVar10 - *(int *)(unaff_r4 + 0x97c),
           uVar10 == uVar5 < uVar8 && (uint)(0x6f < uVar5 - uVar8) <= uVar10 - (uVar5 < uVar8))) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)(unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 8) = 0;
    }
    bVar17 = false;
    pcVar13 = (char *)(unaff_r4 + 0x308);
    puVar11 = (uint *)(unaff_r4 + 0x70);
    do {
      puVar1 = puVar11 + 2;
      if (*(uint *)(unaff_r4 + 0x44) <= puVar11[3] &&
          (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x40)) <= *(uint *)(unaff_r4 + 0x44) - puVar11[3])
      {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0);
        if (!bVar17) {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xc,*puVar1,puVar11[3]);
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xd,*puVar1,puVar11[3]);
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0x12,*puVar1,puVar11[3]);
        }
        if (*pcVar13 != '\0') {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*puVar1,puVar11[3]);
        }
        if (pcVar13[0x8c] != '\0') {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*puVar1,puVar11[3]);
        }
        uVar10 = *puVar1;
        uVar5 = puVar11[3];
        *(uint *)(unaff_r4 + 0x40) = uVar10;
        *(uint *)(unaff_r4 + 0x44) = uVar5;
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9,uVar10,uVar5);
        bVar17 = true;
      }
      pcVar13 = pcVar13 + 1;
      puVar11 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x88));
    return;
  }
  if (*(char *)(unaff_r4 + 0xd71) == '\x02') {
    uVar18 = func_0x0c486a24();
    uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
    iVar12 = *(int *)(unaff_r4 + 0xe08);
    uVar9 = *(undefined1 *)(unaff_r4 + 0x9a1);
    if (iVar12 != 0) {
      uVar15 = *(uint *)(iVar12 + 0xd10);
      uVar14 = *(uint *)(iVar12 + 0xd14);
      uVar4 = *(uint *)(iVar12 + 0xd08);
      uVar6 = *(uint *)(iVar12 + 0xd0c);
      if ((uVar4 != 0 || uVar15 != 0) || (uVar6 != 0 || uVar14 != 0)) {
        uVar16 = uVar6;
        uVar3 = uVar4;
        if (uVar6 <= uVar14 && (uint)(uVar15 <= uVar4) <= uVar6 - uVar14) {
          uVar16 = uVar14;
          uVar3 = uVar15;
        }
        uVar16 = uVar16 + (0xffb6c1ff < uVar3);
        if (uVar16 < uVar8 || uVar8 - uVar16 < (uint)(uVar3 + 4800000 <= (uint)uVar18)) {
          func_0x0c486a24(uVar4,uVar6,1000,0);
          func_0x0c486a24(uVar15,uVar14,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar12);
        }
      }
      if (*(int *)(iVar12 + 0x30) == 0 && *(int *)(iVar12 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar12 + 0x30) = uVar18;
      }
      *(undefined1 *)(iVar12 + 0x18) = 2;
      bVar7 = *(byte *)(iVar12 + 0x1596);
      uVar8 = bVar7 + 1;
      *(char *)(iVar12 + 0x1596) = (char)uVar8;
      *(undefined1 *)((uint)bVar7 + iVar12 + 0x1578) = uVar9;
      if ((uVar8 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar12 + 0xd10) = uVar18;
        bVar7 = 0;
        pcVar13 = (char *)(iVar12 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar7 = bVar7 + 1;
          }
        } while ((char *)(iVar12 + 0x1595) != pcVar13);
        uVar9 = 2;
        if (bVar7 < 0x1e) {
          uVar9 = 1;
        }
        if (0x707 < *(ushort *)(iVar12 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar12 + 0x30),*(undefined4 *)(iVar12 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar8 = *(uint *)(iVar12 + 0x30);
          *(uint *)(iVar12 + 0x30) = uVar8 + 1800000;
          *(uint *)(iVar12 + 0x34) = *(int *)(iVar12 + 0x34) + (uint)(0xffe488bf < uVar8);
          *(short *)(iVar12 + 0x740) = *(short *)(iVar12 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar12 + 0x38,iVar12 + 0x74);
        }
        uVar2 = *(ushort *)(iVar12 + 0x740);
        uVar8 = uVar2 + 1;
        *(short *)(iVar12 + 0x740) = (short)uVar8;
        *(undefined1 *)((uint)uVar2 + iVar12 + 0x38) = uVar9;
        *(short *)(iVar12 + 0x156c) = *(short *)(iVar12 + 0x156c) + 1;
        if ((uVar8 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar12 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    uVar18 = FUN_0c403e18();
    uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
    uVar4 = *(uint *)(unaff_r4 + 0x978);
    uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffff90 < uVar4);
    if ((uVar6 <= uVar10 && (uint)(uVar5 <= uVar4 + 0x6f) <= uVar6 - uVar10) ||
       (uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffc3 < uVar4),
       uVar6 <= uVar8 && (uint)((uint)uVar18 <= uVar4 + 0x3c) <= uVar6 - uVar8)) {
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
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    if (uVar8 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar8 = *(uint *)(unaff_r4 + 0x960);
      if (uVar8 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar4 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar17 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar8);
      bVar17 = uVar4 < uVar10 || uVar10 - uVar4 < (uint)(uVar8 + 0x28 <= uVar5);
    }
    if (bVar17) {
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
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar8 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar8),
       uVar10 <= uVar4 && (uint)(uVar8 + 0x28 <= uVar5) <= uVar10 - uVar4)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


