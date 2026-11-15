//  @ 0xc40d8b6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d8b6(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  undefined1 uVar10;
  uint uVar11;
  int unaff_r4;
  uint *puVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  
  *(undefined4 *)(unaff_r4 + 0x388) = param_4;
  *(undefined4 *)(unaff_r4 + 0x38c) = *(undefined4 *)(unaff_r4 + 0x390);
  if (param_3 != 0) {
    iVar4 = func_0x0c18b3d0(param_3);
    *(int *)(unaff_r4 + 0x38c) = iVar4;
    if (iVar4 != 0) {
      func_0x0c4349c0(iVar4,0,param_3);
      for (bVar8 = 0; uVar11 = (uint)bVar8, uVar11 < *(byte *)(unaff_r4 + 0x397); bVar8 = bVar8 + 1)
      {
        *(undefined1 *)(*(int *)(unaff_r4 + 0x38c) + uVar11) =
             *(undefined1 *)(unaff_r4 + uVar11 + 0x398);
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
  uVar18 = func_0x0c486a24();
  uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar6 = (uint)uVar18;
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
         uVar11 = (uint)((ulonglong)lVar19 >> 0x20), uVar11 == 0 && (0x31 < (uint)lVar19) <= uVar11)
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
        uVar9 = *(uint *)(unaff_r4 + 0x978);
        if ((uVar9 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
           (uVar11 = uVar11 - *(int *)(unaff_r4 + 0x97c),
           uVar11 == uVar6 < uVar9 && (uint)(0x6f < uVar6 - uVar9) <= uVar11 - (uVar6 < uVar9))) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
          *(undefined1 *)(unaff_r4 + 7) = 1;
          return;
        }
      }
      *(undefined1 *)(unaff_r4 + 8) = 0;
    }
    bVar17 = false;
    pcVar13 = (char *)(unaff_r4 + 0x308);
    puVar12 = (uint *)(unaff_r4 + 0x70);
    do {
      puVar1 = puVar12 + 2;
      if (*(uint *)(unaff_r4 + 0x44) <= puVar12[3] &&
          (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x40)) <= *(uint *)(unaff_r4 + 0x44) - puVar12[3])
      {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0);
        if (!bVar17) {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xc,*puVar1,puVar12[3]);
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xd,*puVar1,puVar12[3]);
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0x12,*puVar1,puVar12[3]);
        }
        if (*pcVar13 != '\0') {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*puVar1,puVar12[3]);
        }
        if (pcVar13[0x8c] != '\0') {
          func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*puVar1,puVar12[3]);
        }
        uVar11 = *puVar1;
        uVar6 = puVar12[3];
        *(uint *)(unaff_r4 + 0x40) = uVar11;
        *(uint *)(unaff_r4 + 0x44) = uVar6;
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9,uVar11,uVar6);
        bVar17 = true;
      }
      pcVar13 = pcVar13 + 1;
      puVar12 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x88));
    return;
  }
  if (*(char *)(unaff_r4 + 0xd71) == '\x02') {
    uVar18 = func_0x0c486a24();
    uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
    iVar4 = *(int *)(unaff_r4 + 0xe08);
    uVar10 = *(undefined1 *)(unaff_r4 + 0x9a1);
    if (iVar4 != 0) {
      uVar15 = *(uint *)(iVar4 + 0xd10);
      uVar14 = *(uint *)(iVar4 + 0xd14);
      uVar5 = *(uint *)(iVar4 + 0xd08);
      uVar7 = *(uint *)(iVar4 + 0xd0c);
      if ((uVar5 != 0 || uVar15 != 0) || (uVar7 != 0 || uVar14 != 0)) {
        uVar16 = uVar7;
        uVar3 = uVar5;
        if (uVar7 <= uVar14 && (uint)(uVar15 <= uVar5) <= uVar7 - uVar14) {
          uVar16 = uVar14;
          uVar3 = uVar15;
        }
        uVar16 = uVar16 + (0xffb6c1ff < uVar3);
        if (uVar16 < uVar9 || uVar9 - uVar16 < (uint)(uVar3 + 4800000 <= (uint)uVar18)) {
          func_0x0c486a24(uVar5,uVar7,1000,0);
          func_0x0c486a24(uVar15,uVar14,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar4);
        }
      }
      if (*(int *)(iVar4 + 0x30) == 0 && *(int *)(iVar4 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar4 + 0x30) = uVar18;
      }
      *(undefined1 *)(iVar4 + 0x18) = 2;
      bVar8 = *(byte *)(iVar4 + 0x1596);
      uVar9 = bVar8 + 1;
      *(char *)(iVar4 + 0x1596) = (char)uVar9;
      *(undefined1 *)((uint)bVar8 + iVar4 + 0x1578) = uVar10;
      if ((uVar9 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar4 + 0xd10) = uVar18;
        bVar8 = 0;
        pcVar13 = (char *)(iVar4 + 0x1577);
        do {
          pcVar13 = pcVar13 + 1;
          if (*pcVar13 == '\x02') {
            bVar8 = bVar8 + 1;
          }
        } while ((char *)(iVar4 + 0x1595) != pcVar13);
        uVar10 = 2;
        if (bVar8 < 0x1e) {
          uVar10 = 1;
        }
        if (0x707 < *(ushort *)(iVar4 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar9 = *(uint *)(iVar4 + 0x30);
          *(uint *)(iVar4 + 0x30) = uVar9 + 1800000;
          *(uint *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + (uint)(0xffe488bf < uVar9);
          *(short *)(iVar4 + 0x740) = *(short *)(iVar4 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar4 + 0x38,iVar4 + 0x74);
        }
        uVar2 = *(ushort *)(iVar4 + 0x740);
        uVar9 = uVar2 + 1;
        *(short *)(iVar4 + 0x740) = (short)uVar9;
        *(undefined1 *)((uint)uVar2 + iVar4 + 0x38) = uVar10;
        *(short *)(iVar4 + 0x156c) = *(short *)(iVar4 + 0x156c) + 1;
        if ((uVar9 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar4 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    uVar18 = FUN_0c403e18();
    uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
    uVar5 = *(uint *)(unaff_r4 + 0x978);
    uVar7 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffff90 < uVar5);
    if ((uVar7 <= uVar11 && (uint)(uVar6 <= uVar5 + 0x6f) <= uVar7 - uVar11) ||
       (uVar7 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffc3 < uVar5),
       uVar7 <= uVar9 && (uint)((uint)uVar18 <= uVar5 + 0x3c) <= uVar7 - uVar9)) {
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
    uVar9 = *(uint *)(unaff_r4 + 0x978);
    if (uVar9 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar9 = *(uint *)(unaff_r4 + 0x960);
      if (uVar9 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar5 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar9) + 0x22e;
      bVar17 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar9 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar9);
      bVar17 = uVar5 < uVar11 || uVar11 - uVar5 < (uint)(uVar9 + 0x28 <= uVar6);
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
    uVar9 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar9 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar9),
       uVar11 <= uVar5 && (uint)(uVar9 + 0x28 <= uVar6) <= uVar11 - uVar5)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


