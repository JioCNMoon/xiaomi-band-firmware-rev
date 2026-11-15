//  @ 0xc40e340  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40e340(undefined4 param_1,uint param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 uVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint unaff_r6;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  longlong lVar26;
  undefined8 uVar27;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000048;
  float in_stack_00000064;
  float in_stack_00000074;
  
  piVar14 = (int *)(uint)*(ushort *)(param_4 + 0x3a);
  *param_3 = param_2;
  param_3[1] = (uint)param_3;
  param_3[2] = (uint)piVar14;
  param_3[3] = unaff_r6;
  if (3.5 < (float)(byte)((char)piVar14[0x333] + *(char *)((int)piVar14 + 0xccf))) {
    if (in_stack_00000048 <= 0.7348055) {
      bVar23 = in_stack_00000064 == 90.75;
      bVar22 = 90.75 <= in_stack_00000064;
      fVar25 = 0.06818182;
      goto LAB_0c40e276;
    }
    bVar23 = in_stack_00000074 == 0.877767;
    bVar22 = 0.877767 <= in_stack_00000074;
    fVar25 = 0.76;
    fVar24 = 0.21167883;
  }
  else if (FUN_0c40e31c < in_stack_0000003c) {
    bVar23 = in_stack_00000040 == 3.0849047;
    bVar22 = 3.0849047 <= in_stack_00000040;
    fVar25 = 0.99120235;
    fVar24 = 0.64705884;
  }
  else {
    bVar23 = (float)*(byte *)((int)piVar14 + 0xccb) == 2.5;
    bVar22 = 2.5 <= (float)*(byte *)((int)piVar14 + 0xccb);
    fVar25 = 0.035714287;
LAB_0c40e276:
    fVar24 = 1.0;
  }
  if (bVar22 && !bVar23) {
    fVar25 = fVar24;
  }
  fVar25 = (fVar25 + (float)piVar14[0x335]) - 0.2;
  if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
    fVar25 = 0.0;
  }
  piVar14[0x335] = (int)fVar25;
  if (fVar25 < 1.5 == NAN(fVar25)) {
    uVar6 = func_0x0c486a24();
    uVar27 = func_0x0c486028(fVar25);
    param_3 = (uint *)uVar27;
    func_0x0c18b3e0(4,0x2c75e582,0x2c76417a,0x45,0x2c75e582,param_2,uVar27,uVar6);
    FUN_0c402f28(piVar14);
    param_1 = 9;
    func_0x0c445360(piVar14);
  }
  FUN_0c402f74(piVar14);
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
    func_0x0c474dc0(piVar14 + 0x1e,piVar14 + 0x20,0x18,600,param_1,param_2,param_3);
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
        for (uVar17 = 0; uVar8 = uVar17 & 0xff, uVar8 < *(byte *)((int)piVar14 + 0x30b);
            uVar17 = uVar17 + 1) {
          *(undefined1 *)(piVar14[0xc0] + uVar8) = *(undefined1 *)((int)piVar14 + uVar8 + 0x30c);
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
        for (bVar10 = 0; uVar17 = (uint)bVar10, uVar17 < *(byte *)((int)piVar14 + 0x397);
            bVar10 = bVar10 + 1) {
          *(undefined1 *)(piVar14[0xe3] + uVar17) = *(undefined1 *)((int)piVar14 + uVar17 + 0x398);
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
    uVar8 = uVar17 * 0x10000 >> 0x12;
    *(byte *)((int)piVar14 + uVar8 + 0x25a) =
         (*(byte *)((int)piVar14 + 0x9a1) << (~((uVar17 & 0xffff) << 1) & 6)) +
         *(char *)((int)piVar14 + uVar8 + 0x25a);
  }
  uVar27 = func_0x0c486a24();
  uVar17 = (uint)((ulonglong)uVar27 >> 0x20);
  uVar8 = (uint)uVar27;
  if (*(char *)((int)piVar14 + 6) != '\0') {
    if (*(char *)((int)piVar14 + 0xd71) == '\x02') {
      uVar27 = func_0x0c486a24();
      uVar11 = (uint)((ulonglong)uVar27 >> 0x20);
      iVar16 = piVar14[0x382];
      uVar13 = *(undefined1 *)((int)piVar14 + 0x9a1);
      if (iVar16 != 0) {
        uVar20 = *(uint *)(iVar16 + 0xd10);
        uVar19 = *(uint *)(iVar16 + 0xd14);
        uVar7 = *(uint *)(iVar16 + 0xd08);
        uVar9 = *(uint *)(iVar16 + 0xd0c);
        if ((uVar7 != 0 || uVar20 != 0) || (uVar9 != 0 || uVar19 != 0)) {
          uVar21 = uVar9;
          uVar4 = uVar7;
          if (uVar9 <= uVar19 && (uint)(uVar20 <= uVar7) <= uVar9 - uVar19) {
            uVar21 = uVar19;
            uVar4 = uVar20;
          }
          uVar21 = uVar21 + (0xffb6c1ff < uVar4);
          if (uVar21 < uVar11 || uVar11 - uVar21 < (uint)(uVar4 + 4800000 <= (uint)uVar27)) {
            uVar6 = func_0x0c486a24(uVar7,uVar9,1000,0);
            param_3 = (uint *)func_0x0c486a24(uVar20,uVar19,1000,0);
            param_2 = func_0x0c486a24();
            func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45,0x2c75e665,param_2,param_3,uVar6);
            FUN_0c40a486(iVar16);
          }
        }
        if (*(int *)(iVar16 + 0x30) == 0 && *(int *)(iVar16 + 0x34) == 0) {
          param_2 = func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45,0x2c75e665,param_2);
          *(undefined8 *)(iVar16 + 0x30) = uVar27;
        }
        *(undefined1 *)(iVar16 + 0x18) = 2;
        bVar10 = *(byte *)(iVar16 + 0x1596);
        uVar11 = bVar10 + 1;
        *(char *)(iVar16 + 0x1596) = (char)uVar11;
        *(undefined1 *)((uint)bVar10 + iVar16 + 0x1578) = uVar13;
        if ((uVar11 & 0xff) == 0x1e) {
          *(undefined8 *)(iVar16 + 0xd10) = uVar27;
          bVar10 = 0;
          pcVar12 = (char *)(iVar16 + 0x1577);
          do {
            pcVar12 = pcVar12 + 1;
            if (*pcVar12 == '\x02') {
              bVar10 = bVar10 + 1;
            }
          } while ((char *)(iVar16 + 0x1595) != pcVar12);
          uVar13 = 2;
          if (bVar10 < 0x1e) {
            uVar13 = 1;
          }
          if (0x707 < *(ushort *)(iVar16 + 0x740)) {
            param_2 = func_0x0c486a24(*(undefined4 *)(iVar16 + 0x30),*(undefined4 *)(iVar16 + 0x34),
                                      1000,0);
            func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45,0x2c75e665,param_2);
            uVar11 = *(uint *)(iVar16 + 0x30);
            *(uint *)(iVar16 + 0x30) = uVar11 + 1800000;
            *(uint *)(iVar16 + 0x34) = *(int *)(iVar16 + 0x34) + (uint)(0xffe488bf < uVar11);
            *(short *)(iVar16 + 0x740) = *(short *)(iVar16 + 0x740) + -0x3c;
            func_0x0c474dc0(iVar16 + 0x38,iVar16 + 0x74);
          }
          uVar3 = *(ushort *)(iVar16 + 0x740);
          uVar11 = uVar3 + 1;
          uVar7 = uVar11 & 0xffff;
          *(short *)(iVar16 + 0x740) = (short)uVar11;
          *(undefined1 *)((uint)uVar3 + iVar16 + 0x38) = uVar13;
          *(short *)(iVar16 + 0x156c) = *(short *)(iVar16 + 0x156c) + 1;
          if (uVar7 % 0x78 == 0) {
            param_3 = (uint *)(uint)*(byte *)(iVar16 + uVar7 + 0x37);
            func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49,0x2c75e665,uVar7,param_3);
            param_2 = uVar7;
          }
          *(undefined1 *)(iVar16 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)piVar14 + 7) != '\0') && ((char)piVar14[2] == '\0')) {
      uVar27 = FUN_0c403e18(piVar14);
      uVar11 = (uint)((ulonglong)uVar27 >> 0x20);
      uVar7 = piVar14[0x25e];
      uVar9 = piVar14[0x25f] + (uint)(0xffffff90 < uVar7);
      if ((uVar9 <= uVar17 && (uint)(uVar8 <= uVar7 + 0x6f) <= uVar9 - uVar17) ||
         (uVar9 = piVar14[0x25f] + (uint)(0xffffffc3 < uVar7),
         uVar9 <= uVar11 && (uint)((uint)uVar27 <= uVar7 + 0x3c) <= uVar9 - uVar11)) {
        *(undefined1 *)(piVar14 + 2) = 1;
        *(undefined1 *)((int)piVar14 + 7) = 0;
        *(undefined1 *)(piVar14[3] + 0x4f0) = 0;
        if (piVar14[8] != 0) {
          param_2 = (uint)uVar27 * 0x3c;
          param_3 = (uint *)(piVar14[0x25e] * 0x3c);
          func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49,0x2c75e582,param_2,param_3);
          (*(code *)piVar14[8])(2);
        }
        FUN_0c4031c8(piVar14,0);
      }
    }
    if (*(char *)((int)piVar14 + 0x95e) == '\x01') {
      uVar11 = piVar14[0x25e];
      if (uVar11 == 0 && piVar14[0x25f] == 0) {
        uVar11 = piVar14[600];
        if (uVar11 == 0 && piVar14[0x259] == 0) goto LAB_0c40e7d0;
        uVar7 = piVar14[0x259] + (uint)(0x34da3fff < uVar11) + 0x22e;
        bVar23 = uVar7 < unaff_r10 || unaff_r10 - uVar7 < (uint)(uVar11 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar7 = piVar14[0x25f] + (uint)(0xffffffd7 < uVar11);
        bVar23 = uVar7 < uVar17 || uVar17 - uVar7 < (uint)(uVar11 + 0x28 <= uVar8);
      }
      if (bVar23) {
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
      uVar11 = piVar14[0x25e];
      if ((uVar11 != 0 || piVar14[0x25f] != 0) &&
         (uVar7 = piVar14[0x25f] + (uint)(0xffffffd7 < uVar11),
         uVar17 <= uVar7 && (uint)(uVar11 + 0x28 <= uVar8) <= uVar17 - uVar7)) {
        *(undefined1 *)((int)piVar14 + 9) = 1;
        func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49,0x2c75e582,param_2,param_3);
      }
    }
                    /* WARNING: Read-only address (ram,0x0c40e320) is written */
    return;
  }
  FUN_0c406ccc(piVar14,uVar17,uVar8,uVar17);
  if (1 < *(byte *)((int)piVar14 + 0x95e) - 2) {
    return;
  }
  *(undefined1 *)((int)piVar14 + 6) = 1;
  if (*(byte *)((int)piVar14 + 0x95e) != 3) {
    if (*(char *)((int)piVar14 + 7) != '\0') {
      return;
    }
    if ((char)piVar14[2] == '\0') {
      uVar11 = piVar14[0x25e];
      if ((uVar11 != 0 || piVar14[0x25f] != 0) &&
         (uVar17 = uVar17 - piVar14[0x25f],
         uVar17 == uVar8 < uVar11 && (uint)(0x6f < uVar8 - uVar11) <= uVar17 - (uVar8 < uVar11))) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49,0x2c75e582);
        *(undefined1 *)((int)piVar14 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(piVar14 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)piVar14[2] == '\0') {
    lVar26 = func_0x0c486a24(piVar14[0x25a],piVar14[0x25b],0xf8475800,0xd);
    lVar5 = (lVar26 - *(longlong *)(piVar14 + 0x25e)) + -0x3d;
    uVar17 = (uint)((ulonglong)lVar5 >> 0x20);
    if (uVar17 != 0 || uVar17 < (0x31 < (uint)lVar5)) goto LAB_0c40e486;
    *(undefined1 *)(piVar14 + 2) = 1;
    if (piVar14[8] != 0) {
      func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49,0x2c75e582,(int)lVar26 * 0x3c,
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
  bVar23 = false;
  piVar18 = piVar14 + 0xc2;
  puVar15 = (uint *)(piVar14 + 0x1c);
  do {
    puVar1 = puVar15 + 2;
    if ((uint)piVar14[0x11] <= puVar15[3] &&
        (uint)(*puVar1 <= (uint)piVar14[0x10]) <= piVar14[0x11] - puVar15[3]) {
      func_0x0c461c20(piVar14[3],0);
      if (!bVar23) {
        func_0x0c461c20(piVar14[3],0xc,*puVar1,puVar15[3]);
        func_0x0c461c20(piVar14[3],0xd,*puVar1,puVar15[3]);
        func_0x0c461c20(piVar14[3],0x12,*puVar1,puVar15[3]);
      }
      if ((char)*piVar18 != '\0') {
        func_0x0c461c20(piVar14[3],10,*puVar1,puVar15[3]);
      }
      if ((char)piVar18[0x23] != '\0') {
        func_0x0c461c20(piVar14[3],0xb,*puVar1,puVar15[3]);
      }
      uVar17 = *puVar1;
      uVar8 = puVar15[3];
      piVar14[0x10] = uVar17;
      piVar14[0x11] = uVar8;
      func_0x0c461c20(piVar14[3],9,uVar17,uVar8);
      bVar23 = true;
    }
    piVar18 = (int *)((int)piVar18 + 1);
    puVar15 = puVar1;
  } while (puVar1 != (uint *)(piVar14 + 0x22));
  return;
}


