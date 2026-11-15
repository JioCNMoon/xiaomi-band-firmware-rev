//  @ 0xc40e31c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40e31c(undefined2 *param_1,uint param_2,uint param_3,int param_4)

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
  char *pcVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  longlong lVar27;
  undefined8 uVar28;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000048;
  float in_stack_00000064;
  float in_stack_00000074;
  uint uVar29;
  
  uVar18 = (uint)*(byte *)(param_2 + 4);
  uVar13 = *(undefined4 *)((param_3 ^ param_2) + 0x70);
  *param_1 = (short)param_1;
  uVar28 = CONCAT44(uVar13,0xc40e6e4);
  uVar29 = 0x7a23ed5f;
  piVar14 = (int *)(uint)*(ushort *)(param_4 + 0x3a);
                    /* WARNING: Read-only address (ram,0x0c40e6e4) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6e8) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6ec) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6f0) is written */
  uRam0c40e6e4 = 0x7a23ed5f;
  uRam0c40e6e8 = 0xc40e6e4;
  if (3.5 < (float)(byte)((char)piVar14[0x333] + *(char *)((int)piVar14 + 0xccf))) {
    if (in_stack_00000048 <= 0.7348055) {
      bVar24 = in_stack_00000064 == 90.75;
      bVar23 = 90.75 <= in_stack_00000064;
      fVar26 = 0.06818182;
      goto LAB_0c40e276;
    }
    bVar24 = in_stack_00000074 == 0.877767;
    bVar23 = 0.877767 <= in_stack_00000074;
    fVar26 = 0.76;
    fVar25 = 0.21167883;
  }
  else if (3.1636386 < in_stack_0000003c) {
    bVar24 = in_stack_00000040 == 3.0849047;
    bVar23 = 3.0849047 <= in_stack_00000040;
    fVar26 = 0.99120235;
    fVar25 = 0.64705884;
  }
  else {
    bVar24 = (float)*(byte *)((int)piVar14 + 0xccb) == 2.5;
    bVar23 = 2.5 <= (float)*(byte *)((int)piVar14 + 0xccb);
    fVar26 = 0.035714287;
LAB_0c40e276:
    fVar25 = 1.0;
  }
  if (bVar23 && !bVar24) {
    fVar26 = fVar25;
  }
  fVar26 = (fVar26 + (float)piVar14[0x335]) - 0.2;
  if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
    fVar26 = 0.0;
  }
  piRam0c40e6ec = piVar14;
  uRam0c40e6f0 = uVar18;
  piVar14[0x335] = (int)fVar26;
  if (fVar26 < 1.5 == NAN(fVar26)) {
    uVar18 = func_0x0c486a24();
    uVar28 = func_0x0c486028(fVar26);
    func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45,0x2c75e582,uVar29,uVar28,uVar18);
    FUN_0c402f28(piVar14);
    param_1 = (undefined2 *)0x9;
    func_0x0c445360(piVar14);
  }
  FUN_0c402f74(piVar14);
  uVar7 = (uint)uVar28;
  *(undefined1 *)(piVar14 + 0x12) = 0;
  piVar14[0x13] = 0;
  piVar14[0x14] = 0;
  piVar14[0x15] = 0;
  piVar14[0x16] = 0;
  iVar16 = *piVar14;
  *(ushort *)(piVar14 + 4) = (ushort)*(byte *)(piVar14 + 1) + (short)piVar14[4];
  uVar17 = iVar16 % 600 & 0xffff;
  if (uVar17 == 0) {
    piVar14[0x24] = unaff_r11;
    piVar14[0x25] = unaff_r10;
    func_0x0c474dc0(piVar14 + 0x1e,piVar14 + 0x20,0x18,600,param_1,uVar29,uVar28,uVar18);
    *(short *)((int)piVar14 + 0x2f6) = (short)piVar14[4];
    *(short *)(piVar14 + 4) = (short)(iVar16 % 600);
    func_0x0c474dc0(piVar14 + 0xbc,(int)piVar14 + 0x2f2,6);
    func_0x0c17fdac(piVar14[0xbe]);
    cVar2 = *(char *)((int)piVar14 + 0x30b);
    piVar14[0xbe] = piVar14[0xbf];
    piVar14[0xbf] = piVar14[0xc0];
    piVar14[0xc0] = piVar14[0xc1];
    if (cVar2 != '\0') {
      iVar16 = func_0x0c18b3d0(cVar2);
      piVar14[0xc0] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,cVar2);
        for (uVar18 = 0; uVar17 = uVar18 & 0xff, uVar17 < *(byte *)((int)piVar14 + 0x30b);
            uVar18 = uVar18 + 1) {
          *(undefined1 *)(piVar14[0xc0] + uVar17) = *(undefined1 *)((int)piVar14 + uVar17 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(piVar14 + 0xc3,0,0x78);
    func_0x0c17fdac(piVar14[0xe1]);
    cVar2 = *(char *)((int)piVar14 + 0x397);
    piVar14[0xe1] = piVar14[0xe2];
    piVar14[0xe2] = piVar14[0xe3];
    piVar14[0xe3] = piVar14[0xe4];
    if (cVar2 != '\0') {
      iVar16 = func_0x0c18b3d0(cVar2);
      piVar14[0xe3] = iVar16;
      if (iVar16 != 0) {
        func_0x0c4349c0(iVar16,0,cVar2);
        for (bVar9 = 0; uVar18 = (uint)bVar9, uVar18 < *(byte *)((int)piVar14 + 0x397);
            bVar9 = bVar9 + 1) {
          *(undefined1 *)(piVar14[0xe3] + uVar18) = *(undefined1 *)((int)piVar14 + uVar18 + 0x398);
        }
      }
    }
    func_0x0c4349c0(piVar14 + 0xe6,0,0xf0);
    if (*(byte *)((int)piVar14 + 0x9a1) < 4) {
      *(byte *)((int)piVar14 + 0x2ef) =
           *(byte *)((int)piVar14 + 0x9a1) + *(char *)((int)piVar14 + 0x2ef);
    }
    if ((*(char *)((int)piVar14 + 6) != '\0') && (*(char *)((int)piVar14 + 7) == '\0')) {
      FUN_0c4031c8(piVar14,1);
    }
    func_0x0c474dc0(piVar14 + 0x26,(int)piVar14 + 0x12e,0x1c2);
    func_0x0c4349c0((int)piVar14 + 0x25a,0,0x96);
    func_0x0c474dc0(piVar14 + 0xc2,(int)piVar14 + 0x309,3);
    func_0x0c474dc0(piVar14 + 0xe5,(int)piVar14 + 0x395,3);
    *(undefined1 *)((int)piVar14 + 0x30b) = 0;
    *(undefined1 *)((int)piVar14 + 0x397) = 0;
  }
  else if (*(byte *)((int)piVar14 + 0x9a1) < 4) {
    uVar17 = uVar17 - 1;
    uVar18 = uVar17 * 0x10000 >> 0x12;
    *(byte *)((int)piVar14 + uVar18 + 0x25a) =
         (*(byte *)((int)piVar14 + 0x9a1) << (~((uVar17 & 0xffff) << 1) & 6)) +
         *(char *)((int)piVar14 + uVar18 + 0x25a);
  }
  uVar28 = func_0x0c486a24();
  uVar18 = (uint)((ulonglong)uVar28 >> 0x20);
  uVar17 = (uint)uVar28;
  if (*(char *)((int)piVar14 + 6) != '\0') {
    if (*(char *)((int)piVar14 + 0xd71) == '\x02') {
      uVar28 = func_0x0c486a24();
      uVar12 = (uint)((ulonglong)uVar28 >> 0x20);
      iVar16 = piVar14[0x382];
      uVar11 = *(undefined1 *)((int)piVar14 + 0x9a1);
      if (iVar16 != 0) {
        uVar21 = *(uint *)(iVar16 + 0xd10);
        uVar20 = *(uint *)(iVar16 + 0xd14);
        uVar6 = *(uint *)(iVar16 + 0xd08);
        uVar8 = *(uint *)(iVar16 + 0xd0c);
        if ((uVar6 != 0 || uVar21 != 0) || (uVar8 != 0 || uVar20 != 0)) {
          uVar22 = uVar8;
          uVar4 = uVar6;
          if (uVar8 <= uVar20 && (uint)(uVar21 <= uVar6) <= uVar8 - uVar20) {
            uVar22 = uVar20;
            uVar4 = uVar21;
          }
          uVar22 = uVar22 + (0xffb6c1ff < uVar4);
          if (uVar22 < uVar12 || uVar12 - uVar22 < (uint)(uVar4 + 4800000 <= (uint)uVar28)) {
            uVar13 = func_0x0c486a24(uVar6,uVar8,1000,0);
            uVar7 = func_0x0c486a24(uVar21,uVar20,1000,0);
            uVar29 = func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45,0x2c75e665,uVar29,uVar7,uVar13);
            FUN_0c40a486(iVar16);
          }
        }
        if (*(int *)(iVar16 + 0x30) == 0 && *(int *)(iVar16 + 0x34) == 0) {
          uVar29 = func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45,0x2c75e665,uVar29);
          *(undefined8 *)(iVar16 + 0x30) = uVar28;
        }
        *(undefined1 *)(iVar16 + 0x18) = 2;
        bVar9 = *(byte *)(iVar16 + 0x1596);
        uVar12 = bVar9 + 1;
        *(char *)(iVar16 + 0x1596) = (char)uVar12;
        *(undefined1 *)((uint)bVar9 + iVar16 + 0x1578) = uVar11;
        if ((uVar12 & 0xff) == 0x1e) {
          *(undefined8 *)(iVar16 + 0xd10) = uVar28;
          bVar9 = 0;
          pcVar10 = (char *)(iVar16 + 0x1577);
          do {
            pcVar10 = pcVar10 + 1;
            if (*pcVar10 == '\x02') {
              bVar9 = bVar9 + 1;
            }
          } while ((char *)(iVar16 + 0x1595) != pcVar10);
          uVar11 = 2;
          if (bVar9 < 0x1e) {
            uVar11 = 1;
          }
          if (0x707 < *(ushort *)(iVar16 + 0x740)) {
            uVar29 = func_0x0c486a24(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),
                                     1000,0);
            func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45,0x2c75e665,uVar29);
            uVar12 = *(uint *)(iVar16 + 0x30);
            *(uint *)(iVar16 + 0x30) = uVar12 + 1800000;
            *(uint *)(iVar16 + 0x34) = *(int *)(iVar16 + 0x34) + (uint)(0xffe488bf < uVar12);
            *(short *)(iVar16 + 0x740) = *(short *)(iVar16 + 0x740) + -0x3c;
            func_0x0c474dc0(iVar16 + 0x38,iVar16 + 0x74);
          }
          uVar3 = *(ushort *)(iVar16 + 0x740);
          uVar12 = uVar3 + 1;
          uVar6 = uVar12 & 0xffff;
          *(short *)(iVar16 + 0x740) = (short)uVar12;
          *(undefined1 *)((uint)uVar3 + iVar16 + 0x38) = uVar11;
          *(short *)(iVar16 + 0x156c) = *(short *)(iVar16 + 0x156c) + 1;
          if (uVar6 % 0x78 == 0) {
            uVar7 = (uint)*(byte *)(iVar16 + uVar6 + 0x37);
            func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49,0x2c75e665,uVar6,uVar7);
            uVar29 = uVar6;
          }
          *(undefined1 *)(iVar16 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)piVar14 + 7) != '\0') && ((char)piVar14[2] == '\0')) {
      uVar28 = FUN_0c403e18(piVar14);
      uVar12 = (uint)((ulonglong)uVar28 >> 0x20);
      uVar6 = piVar14[0x25e];
      uVar8 = piVar14[0x25f] + (uint)(0xffffff90 < uVar6);
      if ((uVar8 <= uVar18 && (uint)(uVar17 <= uVar6 + 0x6f) <= uVar8 - uVar18) ||
         (uVar8 = piVar14[0x25f] + (uint)(0xffffffc3 < uVar6),
         uVar8 <= uVar12 && (uint)((uint)uVar28 <= uVar6 + 0x3c) <= uVar8 - uVar12)) {
        *(undefined1 *)(piVar14 + 2) = 1;
        *(undefined1 *)((int)piVar14 + 7) = 0;
        *(undefined1 *)(piVar14[3] + 0x4f0) = 0;
        if (piVar14[8] != 0) {
          uVar29 = (uint)uVar28 * 0x3c;
          uVar7 = piVar14[0x25e] * 0x3c;
          func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49,0x2c75e582,uVar29,uVar7);
          (*(code *)piVar14[8])(2);
        }
        FUN_0c4031c8(piVar14,0);
      }
    }
    if (*(char *)((int)piVar14 + 0x95e) == '\x01') {
      uVar12 = piVar14[0x25e];
      if (uVar12 == 0 && piVar14[0x25f] == 0) {
        uVar12 = piVar14[600];
        if (uVar12 == 0 && piVar14[0x259] == 0) goto LAB_0c40e7d0;
        uVar6 = piVar14[0x259] + (uint)(0x34da3fff < uVar12) + 0x22e;
        bVar24 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar12 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar6 = piVar14[0x25f] + (uint)(0xffffffd7 < uVar12);
        bVar24 = uVar6 < uVar18 || uVar18 - uVar6 < (uint)(uVar12 + 0x28 <= uVar17);
      }
      if (bVar24) {
        if (*(char *)((int)piVar14 + 7) == '\0') {
          func_0x0c461c20(piVar14[3],9);
        }
        *(undefined1 *)((int)piVar14 + 6) = 0;
        *(undefined1 *)(piVar14[3] + 0x4f0) = 0;
        *(undefined1 *)((int)piVar14 + 7) = 0;
        *(undefined2 *)(piVar14 + 2) = 0;
        piVar14[0x380] = 0;
        piVar14[0x381] = 0;
        return;
      }
    }
LAB_0c40e7d0:
    if ((*(char *)((int)piVar14 + 9) == '\0') && (*(char *)((int)piVar14 + 0x95e) == '\x02')) {
      uVar12 = piVar14[0x25e];
      if ((uVar12 != 0 || piVar14[0x25f] != 0) &&
         (uVar6 = piVar14[0x25f] + (uint)(0xffffffd7 < uVar12),
         uVar18 <= uVar6 && (uint)(uVar12 + 0x28 <= uVar17) <= uVar18 - uVar6)) {
        *(undefined1 *)((int)piVar14 + 9) = 1;
        func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49,0x2c75e582,uVar29,uVar7);
      }
    }
                    /* WARNING: Read-only address (ram,0x0c40e6e4) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6e8) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6ec) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6f0) is written */
    return;
  }
  FUN_0c406ccc(piVar14,uVar18,uVar17,uVar18);
  if (1 < *(byte *)((int)piVar14 + 0x95e) - 2) {
    return;
  }
  *(undefined1 *)((int)piVar14 + 6) = 1;
  if (*(byte *)((int)piVar14 + 0x95e) != 3) {
    if (*(char *)((int)piVar14 + 7) != '\0') {
      return;
    }
    if ((char)piVar14[2] == '\0') {
      uVar29 = piVar14[0x25e];
      if ((uVar29 != 0 || piVar14[0x25f] != 0) &&
         (uVar18 = uVar18 - piVar14[0x25f],
         uVar18 == uVar17 < uVar29 && (uint)(0x6f < uVar17 - uVar29) <= uVar18 - (uVar17 < uVar29)))
      {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49,0x2c75e582);
        *(undefined1 *)((int)piVar14 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(piVar14 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)piVar14[2] == '\0') {
    lVar27 = func_0x0c486a24(piVar14[0x25a],piVar14[0x25b],0xf8475800,0xd);
    lVar5 = (lVar27 - *(longlong *)(piVar14 + 0x25e)) + -0x3d;
    uVar29 = (uint)((ulonglong)lVar5 >> 0x20);
    if (uVar29 != 0 || uVar29 < (0x31 < (uint)lVar5)) goto LAB_0c40e486;
    *(undefined1 *)(piVar14 + 2) = 1;
    if (piVar14[8] != 0) {
      func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49,0x2c75e582,(int)lVar27 * 0x3c,
                      (int)*(longlong *)(piVar14 + 0x25e) * 0x3c);
      (*(code *)piVar14[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(piVar14 + 2) = 0;
  }
  *(undefined1 *)((int)piVar14 + 7) = 0;
code_r0x0c4031c8:
  bVar24 = false;
  piVar19 = piVar14 + 0xc2;
  puVar15 = (uint *)(piVar14 + 0x1c);
  do {
    puVar1 = puVar15 + 2;
    if ((uint)piVar14[0x11] <= puVar15[3] &&
        (uint)(*puVar1 <= (uint)piVar14[0x10]) <= piVar14[0x11] - puVar15[3]) {
      func_0x0c461c20(piVar14[3],0);
      if (!bVar24) {
        func_0x0c461c20(piVar14[3],0xc,*puVar1,puVar15[3]);
        func_0x0c461c20(piVar14[3],0xd,*puVar1,puVar15[3]);
        func_0x0c461c20(piVar14[3],0x12,*puVar1,puVar15[3]);
      }
      if ((char)*piVar19 != '\0') {
        func_0x0c461c20(piVar14[3],10,*puVar1,puVar15[3]);
      }
      if ((char)piVar19[0x23] != '\0') {
        func_0x0c461c20(piVar14[3],0xb,*puVar1,puVar15[3]);
      }
      uVar29 = *puVar1;
      uVar18 = puVar15[3];
      piVar14[0x10] = uVar29;
      piVar14[0x11] = uVar18;
      func_0x0c461c20(piVar14[3],9,uVar29,uVar18);
      bVar24 = true;
    }
    piVar19 = (int *)((int)piVar19 + 1);
    puVar15 = puVar1;
  } while (puVar1 != (uint *)(piVar14 + 0x22));
  return;
}


