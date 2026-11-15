//  @ 0xc40e348  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40e348(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 uVar11;
  int *unaff_r4;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r6;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  longlong lVar24;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_00000060;
  float in_stack_0000007c;
  float in_stack_0000008c;
  
  *param_3 = param_2;
  param_3[1] = param_3;
  param_3[2] = unaff_r4;
  param_3[3] = unaff_r6;
  if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
    if (in_stack_00000060 <= 0.7348055) {
      bVar20 = in_stack_0000007c == 90.75;
      bVar19 = 90.75 <= in_stack_0000007c;
      fVar22 = 0.06818182;
      goto LAB_0c40e276;
    }
    bVar20 = in_stack_0000008c == _FUN_0c40e340;
    bVar19 = _FUN_0c40e340 <= in_stack_0000008c;
    fVar21 = _FUN_0c40e348;
    fVar22 = fRam0c40e344;
  }
  else if (FUN_0c40e31c < in_stack_00000054) {
    bVar20 = in_stack_00000058 == 3.0849047;
    bVar19 = 3.0849047 <= in_stack_00000058;
    fVar21 = 0.64705884;
    fVar22 = 0.99120235;
  }
  else {
    bVar20 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
    bVar19 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
    fVar22 = 0.035714287;
LAB_0c40e276:
    fVar21 = 1.0;
  }
  if (bVar19 && !bVar20) {
    fVar22 = fVar21;
  }
  fVar22 = (fVar22 + (float)unaff_r4[0x335]) - 0.2;
  if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
    fVar22 = fRam0c40e34c;
  }
  unaff_r4[0x335] = (int)fVar22;
  if (fVar22 < 1.5 == NAN(fVar22)) {
    func_0x0c486a24();
    func_0x0c486028(fVar22);
    func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45);
    FUN_0c402f28();
    func_0x0c445360();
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
    func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar13 % 600);
    func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    func_0x0c17fdac(unaff_r4[0xbe]);
    cVar2 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar2 != '\0') {
      iVar13 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xc0] = iVar13;
      if (iVar13 != 0) {
        func_0x0c4349c0(iVar13,0,cVar2);
        for (uVar14 = 0; uVar6 = uVar14 & 0xff, uVar6 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar14 = uVar14 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar6) = *(undefined1 *)((int)unaff_r4 + uVar6 + 0x30c);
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
      iVar13 = func_0x0c18b3d0(cVar2);
      unaff_r4[0xe3] = iVar13;
      if (iVar13 != 0) {
        func_0x0c4349c0(iVar13,0,cVar2);
        for (bVar8 = 0; uVar14 = (uint)bVar8, uVar14 < *(byte *)((int)unaff_r4 + 0x397);
            bVar8 = bVar8 + 1) {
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
    func_0x0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    func_0x0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    func_0x0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar14 = uVar14 - 1;
    uVar6 = uVar14 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar6 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar14 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar6 + 0x25a);
  }
  uVar23 = func_0x0c486a24();
  uVar14 = (uint)((ulonglong)uVar23 >> 0x20);
  uVar6 = (uint)uVar23;
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    FUN_0c406ccc();
    if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
      return;
    }
    *(undefined1 *)((int)unaff_r4 + 6) = 1;
    if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
      if (((char)unaff_r4[2] == '\0') &&
         (lVar24 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
         lVar24 = (lVar24 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
         uVar14 = (uint)((ulonglong)lVar24 >> 0x20), uVar14 == 0 && (0x31 < (uint)lVar24) <= uVar14)
         ) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        if (unaff_r4[8] != 0) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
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
        uVar9 = unaff_r4[0x25e];
        if ((uVar9 != 0 || unaff_r4[0x25f] != 0) &&
           (uVar14 = uVar14 - unaff_r4[0x25f],
           uVar14 == uVar6 < uVar9 && (uint)(0x6f < uVar6 - uVar9) <= uVar14 - (uVar6 < uVar9))) {
          func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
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
        func_0x0c461c20(unaff_r4[3],0);
        if (!bVar20) {
          func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar12[3]);
          func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar12[3]);
          func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar12[3]);
        }
        if ((char)*piVar15 != '\0') {
          func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar12[3]);
        }
        if ((char)piVar15[0x23] != '\0') {
          func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar12[3]);
        }
        uVar14 = *puVar1;
        uVar6 = puVar12[3];
        unaff_r4[0x10] = uVar14;
        unaff_r4[0x11] = uVar6;
        func_0x0c461c20(unaff_r4[3],9,uVar14,uVar6);
        bVar20 = true;
      }
      piVar15 = (int *)((int)piVar15 + 1);
      puVar12 = puVar1;
    } while (puVar1 != (uint *)(unaff_r4 + 0x22));
    return;
  }
  if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
    uVar23 = func_0x0c486a24();
    uVar9 = (uint)((ulonglong)uVar23 >> 0x20);
    iVar13 = unaff_r4[0x382];
    uVar11 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
    if (iVar13 != 0) {
      uVar17 = *(uint *)(iVar13 + 0xd10);
      uVar16 = *(uint *)(iVar13 + 0xd14);
      uVar5 = *(uint *)(iVar13 + 0xd08);
      uVar7 = *(uint *)(iVar13 + 0xd0c);
      if ((uVar5 != 0 || uVar17 != 0) || (uVar7 != 0 || uVar16 != 0)) {
        uVar18 = uVar7;
        uVar4 = uVar5;
        if (uVar7 <= uVar16 && (uint)(uVar17 <= uVar5) <= uVar7 - uVar16) {
          uVar18 = uVar16;
          uVar4 = uVar17;
        }
        uVar18 = uVar18 + (0xffb6c1ff < uVar4);
        if (uVar18 < uVar9 || uVar9 - uVar18 < (uint)(uVar4 + 4800000 <= (uint)uVar23)) {
          func_0x0c486a24(uVar5,uVar7,1000,0);
          func_0x0c486a24(uVar17,uVar16,1000,0);
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
          FUN_0c40a486(iVar13);
        }
      }
      if (*(int *)(iVar13 + 0x30) == 0 && *(int *)(iVar13 + 0x34) == 0) {
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
        *(undefined8 *)(iVar13 + 0x30) = uVar23;
      }
      *(undefined1 *)(iVar13 + 0x18) = 2;
      bVar8 = *(byte *)(iVar13 + 0x1596);
      uVar9 = bVar8 + 1;
      *(char *)(iVar13 + 0x1596) = (char)uVar9;
      *(undefined1 *)((uint)bVar8 + iVar13 + 0x1578) = uVar11;
      if ((uVar9 & 0xff) == 0x1e) {
        *(undefined8 *)(iVar13 + 0xd10) = uVar23;
        bVar8 = 0;
        pcVar10 = (char *)(iVar13 + 0x1577);
        do {
          pcVar10 = pcVar10 + 1;
          if (*pcVar10 == '\x02') {
            bVar8 = bVar8 + 1;
          }
        } while ((char *)(iVar13 + 0x1595) != pcVar10);
        uVar11 = 2;
        if (bVar8 < 0x1e) {
          uVar11 = 1;
        }
        if (0x707 < *(ushort *)(iVar13 + 0x740)) {
          func_0x0c486a24(*(undefined4 *)(iVar13 + 0x30),*(undefined4 *)(iVar13 + 0x34),1000,0);
          func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
          uVar9 = *(uint *)(iVar13 + 0x30);
          *(uint *)(iVar13 + 0x30) = uVar9 + 1800000;
          *(uint *)(iVar13 + 0x34) = *(int *)(iVar13 + 0x34) + (uint)(0xffe488bf < uVar9);
          *(short *)(iVar13 + 0x740) = *(short *)(iVar13 + 0x740) + -0x3c;
          func_0x0c474dc0(iVar13 + 0x38,iVar13 + 0x74);
        }
        uVar3 = *(ushort *)(iVar13 + 0x740);
        uVar9 = uVar3 + 1;
        *(short *)(iVar13 + 0x740) = (short)uVar9;
        *(undefined1 *)((uint)uVar3 + iVar13 + 0x38) = uVar11;
        *(short *)(iVar13 + 0x156c) = *(short *)(iVar13 + 0x156c) + 1;
        if ((uVar9 & 0xffff) % 0x78 == 0) {
          func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
        }
        *(undefined1 *)(iVar13 + 0x1596) = 0;
      }
    }
  }
  if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
    uVar23 = FUN_0c403e18();
    uVar9 = (uint)((ulonglong)uVar23 >> 0x20);
    uVar5 = unaff_r4[0x25e];
    uVar7 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar5);
    if ((uVar7 <= uVar14 && (uint)(uVar6 <= uVar5 + 0x6f) <= uVar7 - uVar14) ||
       (uVar7 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar5),
       uVar7 <= uVar9 && (uint)((uint)uVar23 <= uVar5 + 0x3c) <= uVar7 - uVar9)) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 7) = 0;
      *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
      if (unaff_r4[8] != 0) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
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
      bVar20 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar9 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar9);
      bVar20 = uVar5 < uVar14 || uVar14 - uVar5 < (uint)(uVar9 + 0x28 <= uVar6);
    }
    if (bVar20) {
      if (*(char *)((int)unaff_r4 + 7) == '\0') {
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
    uVar9 = unaff_r4[0x25e];
    if ((uVar9 != 0 || unaff_r4[0x25f] != 0) &&
       (uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar9),
       uVar14 <= uVar5 && (uint)(uVar9 + 0x28 <= uVar6) <= uVar14 - uVar5)) {
      *(undefined1 *)((int)unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
                    /* WARNING: Read-only address (ram,0x0c40e320) is written */
  return;
}


