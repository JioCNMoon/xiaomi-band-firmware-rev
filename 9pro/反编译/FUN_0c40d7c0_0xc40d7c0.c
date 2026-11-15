//  @ 0xc40d7c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 uVar12;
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
  bool bVar20;
  undefined8 uVar21;
  longlong lVar22;
  uint uStack00000004;
  
  uStack00000004 = param_4;
  func_0x0c18b3e0(4,param_2,0x2c764064,0x45);
  func_0x0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
  FUN_0c406bdc();
  if (*(char *)((int)unaff_r4 + 0x95e) == '\x03') {
    *(undefined1 *)(unaff_r4 + 0x360) = unaff_r6;
    uStack00000004 = 0x45;
LAB_0c40d7fc:
    cyfVV();
  }
  else {
    if (*(char *)((int)unaff_r4 + 0x95e) == '\x04') {
      if (unaff_r4[600] == 0 && unaff_r4[0x259] == 0) {
        uStack00000004 = 0x45;
      }
      else {
        uStack00000004 = (unaff_r10 - unaff_r4[0x259]) - (uint)(unaff_r11 < (uint)unaff_r4[600]);
      }
      *(undefined1 *)(unaff_r4 + 0x360) = 1;
      goto LAB_0c40d7fc;
    }
    unaff_r4[0x265] = 0;
    unaff_r4[0x267] = 0;
    if ((code *)unaff_r4[9] != (code *)0x0) {
      (*(code *)unaff_r4[9])(3);
      func_0x0c18b3e0(2);
    }
    FUN_0c40bd00();
  }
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
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar14 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar2 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar2 != '\0') {
      iVar14 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xc0] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,cVar2);
        for (uVar15 = 0; uVar7 = uVar15 & 0xff, uVar7 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar15 = uVar15 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar7) = *(undefined1 *)((int)unaff_r4 + uVar7 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    func_0x0c17fdac(unaff_r4[0xe1]);
    cVar2 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar2 != '\0') {
      iVar14 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xe3] = iVar14;
      if (iVar14 != 0) {
        func_0x0c4349c0(iVar14,0,cVar2);
        for (bVar9 = 0; uVar15 = (uint)bVar9, uVar15 < *(byte *)((int)unaff_r4 + 0x397);
            bVar9 = bVar9 + 1) {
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
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar15 = uVar15 - 1;
    uVar7 = uVar15 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar7 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar15 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar7 + 0x25a);
  }
  uVar21 = func_0x0c486a24();
  uVar15 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar7 = (uint)uVar21;
  if (*(char *)((int)unaff_r4 + 6) != '\0') {
    if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
      uVar21 = func_0x0c486a24();
      uVar10 = (uint)((ulonglong)uVar21 >> 0x20);
      iVar14 = unaff_r4[0x382];
      uVar12 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
      if (iVar14 != 0) {
        uVar18 = *(uint *)(iVar14 + 0xd10);
        uVar17 = *(uint *)(iVar14 + 0xd14);
        uVar6 = *(uint *)(iVar14 + 0xd08);
        uVar8 = *(uint *)(iVar14 + 0xd0c);
        if ((uVar6 != 0 || uVar18 != 0) || (uVar8 != 0 || uVar17 != 0)) {
          uVar19 = uVar8;
          uVar4 = uVar6;
          if (uVar8 <= uVar17 && (uint)(uVar18 <= uVar6) <= uVar8 - uVar17) {
            uVar19 = uVar17;
            uVar4 = uVar18;
          }
          uVar19 = uVar19 + (0xffb6c1ff < uVar4);
          if (uVar19 < uVar10 || uVar10 - uVar19 < (uint)(uVar4 + 4800000 <= (uint)uVar21)) {
            func_0x0c486a24(uVar6,uVar8,1000,0);
            func_0x0c486a24(uVar18,uVar17,1000,0);
            uStack00000004 = func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
            FUN_0c40a486(iVar14);
          }
        }
        if (*(int *)(iVar14 + 0x30) == 0 && *(int *)(iVar14 + 0x34) == 0) {
          uStack00000004 = func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
          *(undefined8 *)(iVar14 + 0x30) = uVar21;
        }
        *(undefined1 *)(iVar14 + 0x18) = 2;
        bVar9 = *(byte *)(iVar14 + 0x1596);
        uVar10 = bVar9 + 1;
        *(char *)(iVar14 + 0x1596) = (char)uVar10;
        *(undefined1 *)((uint)bVar9 + iVar14 + 0x1578) = uVar12;
        if ((uVar10 & 0xff) == 0x1e) {
          *(undefined8 *)(iVar14 + 0xd10) = uVar21;
          bVar9 = 0;
          pcVar11 = (char *)(iVar14 + 0x1577);
          do {
            pcVar11 = pcVar11 + 1;
            if (*pcVar11 == '\x02') {
              bVar9 = bVar9 + 1;
            }
          } while ((char *)(iVar14 + 0x1595) != pcVar11);
          uVar12 = 2;
          if (bVar9 < 0x1e) {
            uVar12 = 1;
          }
          if (0x707 < *(ushort *)(iVar14 + 0x740)) {
            uStack00000004 =
                 func_0x0c486a24(*(undefined4 *)(iVar14 + 0x30),*(undefined4 *)(iVar14 + 0x34),1000,
                                 0);
            func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
            uVar10 = *(uint *)(iVar14 + 0x30);
            *(uint *)(iVar14 + 0x30) = uVar10 + 1800000;
            *(uint *)(iVar14 + 0x34) = *(int *)(iVar14 + 0x34) + (uint)(0xffe488bf < uVar10);
            *(short *)(iVar14 + 0x740) = *(short *)(iVar14 + 0x740) + -0x3c;
            func_0x0c474dc0(iVar14 + 0x38,iVar14 + 0x74);
          }
          uVar3 = *(ushort *)(iVar14 + 0x740);
          uVar10 = uVar3 + 1;
          uVar6 = uVar10 & 0xffff;
          *(short *)(iVar14 + 0x740) = (short)uVar10;
          *(undefined1 *)((uint)uVar3 + iVar14 + 0x38) = uVar12;
          *(short *)(iVar14 + 0x156c) = *(short *)(iVar14 + 0x156c) + 1;
          if (uVar6 % 0x78 == 0) {
            uStack00000004 = uVar6;
            func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
          }
          *(undefined1 *)(iVar14 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
      uVar21 = FUN_0c403e18();
      uVar10 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar6 = unaff_r4[0x25e];
      uVar8 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar6);
      if ((uVar8 <= uVar15 && (uint)(uVar7 <= uVar6 + 0x6f) <= uVar8 - uVar15) ||
         (uVar8 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar6),
         uVar8 <= uVar10 && (uint)((uint)uVar21 <= uVar6 + 0x3c) <= uVar8 - uVar10)) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        *(undefined1 *)((int)unaff_r4 + 7) = 0;
        *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
        if (unaff_r4[8] != 0) {
          uStack00000004 = (uint)uVar21 * 0x3c;
          func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
          (*(code *)unaff_r4[8])(2);
        }
        FUN_0c4031c8();
      }
    }
    if (*(char *)((int)unaff_r4 + 0x95e) == '\x01') {
      uVar10 = unaff_r4[0x25e];
      if (uVar10 == 0 && unaff_r4[0x25f] == 0) {
        uVar10 = unaff_r4[600];
        if (uVar10 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
        uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar10) + 0x22e;
        bVar20 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar10 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar10);
        bVar20 = uVar6 < uVar15 || uVar15 - uVar6 < (uint)(uVar10 + 0x28 <= uVar7);
      }
      if (bVar20) {
        uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 7);
        if (uStack00000004 == 0) {
          func_0x0c461c20(unaff_r4[3],9);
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
      uVar10 = unaff_r4[0x25e];
      if ((uVar10 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar10),
         uVar15 <= uVar6 && (uint)(uVar10 + 0x28 <= uVar7) <= uVar15 - uVar6)) {
        *(undefined1 *)((int)unaff_r4 + 9) = 1;
        func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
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
      uVar10 = unaff_r4[0x25e];
      if ((uVar10 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar15 = uVar15 - unaff_r4[0x25f],
         uVar15 == uVar7 < uVar10 && (uint)(0x6f < uVar7 - uVar10) <= uVar15 - (uVar7 < uVar10))) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
        *(undefined1 *)((int)unaff_r4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)unaff_r4[2] == '\0') {
    lVar22 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd);
    lVar5 = (lVar22 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d;
    uVar15 = (uint)((ulonglong)lVar5 >> 0x20);
    if (uVar15 != 0 || uVar15 < (0x31 < (uint)lVar5)) goto LAB_0c40e486;
    *(undefined1 *)(unaff_r4 + 2) = 1;
    if (unaff_r4[8] != 0) {
      uStack00000004 = (int)lVar22 * 0x3c;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
      (*(code *)unaff_r4[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(unaff_r4 + 2) = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 7) = 0;
code_r0x0c4031c8:
  bVar20 = false;
  piVar16 = unaff_r4 + 0xc2;
  puVar13 = (uint *)(unaff_r4 + 0x1c);
  do {
    puVar1 = puVar13 + 2;
    if ((uint)unaff_r4[0x11] <= puVar13[3] &&
        (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar13[3]) {
      func_0x0c461c20(unaff_r4[3],0);
      if (!bVar20) {
        func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar13[3]);
        func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar13[3]);
        func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar13[3]);
      }
      if ((char)*piVar16 != '\0') {
        func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar13[3]);
      }
      if ((char)piVar16[0x23] != '\0') {
        func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar13[3]);
      }
      uVar15 = *puVar1;
      uVar7 = puVar13[3];
      unaff_r4[0x10] = uVar15;
      unaff_r4[0x11] = uVar7;
      func_0x0c461c20(unaff_r4[3],9,uVar15,uVar7);
      bVar20 = true;
    }
    piVar16 = (int *)((int)piVar16 + 1);
    puVar13 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0x22));
  return;
}


