// FUN_0c40e2f0 @ 0xc40e2f0  (thumb)

/* WARNING: Instruction at (ram,0x0c40e3b4) overlaps instruction at (ram,0x0c40e3b2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40e2f0(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  char *pcVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined4 *unaff_r4;
  undefined4 uVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint unaff_r5;
  uint uVar19;
  int *piVar20;
  int unaff_r7;
  uint uVar21;
  uint uVar22;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar23;
  undefined4 in_pc;
  bool bVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  undefined4 in_cr15;
  float fVar28;
  float fVar29;
  longlong lVar30;
  undefined8 uVar31;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000034;
  float in_stack_00000050;
  float in_stack_00000060;
  uint uVar32;
  
  bVar26 = SBORROW4(unaff_r7,0x67);
  do {
    uVar32 = unaff_r5;
    if (bVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *param_2 = (int)param_2;
    param_2[1] = param_3;
    param_2[2] = param_4;
    param_2[3] = uVar32;
    puVar5 = (undefined4 *)*unaff_r4;
    piVar15 = unaff_r4 + 1;
    param_4 = unaff_r4[2];
    uVar19 = unaff_r4[3];
    piVar20 = unaff_r4 + 4;
    unaff_r4 = unaff_r4 + 5;
    param_3 = *piVar15 + *piVar20 + (uint)(0x4b < uVar19);
    param_2 = (int *)((int)param_2 << ((uint)unaff_r4 & 0xff));
    bVar26 = SBORROW4(uVar32,0x20);
    unaff_r5 = uVar32 - 0x20;
  } while (uVar32 < 0x20);
  *param_2 = (int)puVar5;
  param_2[1] = param_4;
  param_2[2] = uVar32 - 0x20;
  *puVar5 = param_2 + 3;
  puVar5[1] = param_3;
  puVar5[2] = param_4;
  puVar5[3] = unaff_r4;
  puVar5[4] = uVar19 - 0x4c;
  puVar5 = puVar5 + 5;
  uVar19 = (uint)*(byte *)(*(ushort *)(uVar32 - 0xd3) + 4);
  uVar14 = *(undefined4 *)((param_3 ^ *(ushort *)(uVar32 - 0xd3)) + 0x70);
  *(short *)puVar5 = (short)puVar5;
  uVar31 = CONCAT44(uVar14,&UNK_0c40e6e4);
  uVar32 = 0x7a23ed5f;
  piVar15 = (int *)(uint)*(ushort *)(param_4 + 0x3a);
                    /* WARNING: Read-only address (ram,0x0c40e6e4) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6e8) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6ec) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6f0) is written */
  _UNK_0c40e6e4 = 0x7a23ed5f;
  _UNK_0c40e6e8 = &UNK_0c40e6e4;
  if (3.5 < (float)(byte)((char)piVar15[0x333] + *(char *)((int)piVar15 + 0xccf))) {
    if (in_stack_00000034 <= 0.7348055) {
      bVar26 = in_stack_00000050 == 90.75;
      bVar24 = 90.75 <= in_stack_00000050;
      fVar29 = 0.06818182;
      goto LAB_0c40e276;
    }
    bVar26 = in_stack_00000060 == _FUN_0c40e340;
    bVar24 = _FUN_0c40e340 <= in_stack_00000060;
    fVar29 = 0.76;
    fVar28 = _FUN_0c40e348;
  }
  else if (3.1636386 < in_stack_00000028) {
    bVar26 = in_stack_0000002c == 3.0849047;
    bVar24 = 3.0849047 <= in_stack_0000002c;
    fVar29 = 0.99120235;
    fVar28 = 0.64705884;
  }
  else {
    bVar26 = (float)*(byte *)((int)piVar15 + 0xccb) == 2.5;
    bVar24 = 2.5 <= (float)*(byte *)((int)piVar15 + 0xccb);
    fVar29 = 0.035714287;
LAB_0c40e276:
    fVar28 = 1.0;
  }
  if (bVar24 && !bVar26) {
    fVar29 = fVar28;
  }
  fVar29 = (fVar29 + (float)piVar15[0x335]) - 0.2;
  if ((int)((uint)(fVar29 < 0.0) << 0x1f) < 0) {
    fVar29 = 0.0;
  }
  _UNK_0c40e6ec = piVar15;
  _UNK_0c40e6f0 = uVar19;
  piVar15[0x335] = (int)fVar29;
  if (fVar29 < 1.5 == NAN(fVar29)) {
    uVar19 = FUN_0c486a24();
    uVar31 = FUN_0c486028(fVar29);
    city_list_create(4,0x2c75e582,0x2c76417a,0x45,0x2c75e582,uVar32,uVar31,uVar19);
    FUN_0c402f28(piVar15);
    puVar5 = (undefined4 *)0x9;
    FUN_0c445360(piVar15);
  }
  FUN_0c402f74(piVar15);
  uVar7 = (uint)uVar31;
  *(undefined1 *)(piVar15 + 0x12) = 0;
  piVar15[0x13] = 0;
  piVar15[0x14] = 0;
  piVar15[0x15] = 0;
  piVar15[0x16] = 0;
  iVar17 = *piVar15;
  *(ushort *)(piVar15 + 4) = (ushort)*(byte *)(piVar15 + 1) + (short)piVar15[4];
  uVar18 = iVar17 % 600 & 0xffff;
  if (uVar18 == 0) {
    piVar15[0x24] = unaff_r11;
    piVar15[0x25] = unaff_r10;
    FUN_0c474dc0(piVar15 + 0x1e,piVar15 + 0x20,0x18,600,puVar5,uVar32,uVar31,uVar19);
    *(short *)((int)piVar15 + 0x2f6) = (short)piVar15[4];
    *(short *)(piVar15 + 4) = (short)(iVar17 % 600);
    FUN_0c474dc0(piVar15 + 0xbc,(int)piVar15 + 0x2f2,6);
    FUN_0c17fdac(piVar15[0xbe]);
    cVar25 = *(char *)((int)piVar15 + 0x30b);
    piVar15[0xbe] = piVar15[0xbf];
    piVar15[0xbf] = piVar15[0xc0];
    piVar15[0xc0] = piVar15[0xc1];
    if (cVar25 != '\0') {
      iVar17 = app_watchface_mass_data_handle(cVar25);
      piVar15[0xc0] = iVar17;
      if (iVar17 != 0) {
        func_0x0c4349c0(iVar17,0,cVar25);
        for (uVar19 = 0; uVar18 = uVar19 & 0xff, uVar18 < *(byte *)((int)piVar15 + 0x30b);
            uVar19 = uVar19 + 1) {
          *(undefined1 *)(piVar15[0xc0] + uVar18) = *(undefined1 *)((int)piVar15 + uVar18 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(piVar15 + 0xc3,0,0x78);
    FUN_0c17fdac(piVar15[0xe1]);
    cVar25 = *(char *)((int)piVar15 + 0x397);
    piVar15[0xe1] = piVar15[0xe2];
    piVar15[0xe2] = piVar15[0xe3];
    piVar15[0xe3] = piVar15[0xe4];
    if (cVar25 != '\0') {
      iVar17 = app_watchface_mass_data_handle(cVar25);
      piVar15[0xe3] = iVar17;
      if (iVar17 != 0) {
        func_0x0c4349c0(iVar17,0,cVar25);
        for (bVar9 = 0; uVar19 = (uint)bVar9, uVar19 < *(byte *)((int)piVar15 + 0x397);
            bVar9 = bVar9 + 1) {
          *(undefined1 *)(piVar15[0xe3] + uVar19) = *(undefined1 *)((int)piVar15 + uVar19 + 0x398);
        }
      }
    }
    func_0x0c4349c0(piVar15 + 0xe6,0,0xf0);
    if (*(byte *)((int)piVar15 + 0x9a1) < 4) {
      *(byte *)((int)piVar15 + 0x2ef) =
           *(byte *)((int)piVar15 + 0x9a1) + *(char *)((int)piVar15 + 0x2ef);
    }
    if ((*(char *)((int)piVar15 + 6) != '\0') && (*(char *)((int)piVar15 + 7) == '\0')) {
      FUN_0c4031c8(piVar15,1);
    }
    FUN_0c474dc0(piVar15 + 0x26,(int)piVar15 + 0x12e,0x1c2);
    func_0x0c4349c0((int)piVar15 + 0x25a,0,0x96);
    FUN_0c474dc0(piVar15 + 0xc2,(int)piVar15 + 0x309,3);
    FUN_0c474dc0(piVar15 + 0xe5,(int)piVar15 + 0x395,3);
    *(undefined1 *)((int)piVar15 + 0x30b) = 0;
    *(undefined1 *)((int)piVar15 + 0x397) = 0;
  }
  else if (*(byte *)((int)piVar15 + 0x9a1) < 4) {
    uVar18 = uVar18 - 1;
    uVar19 = uVar18 * 0x10000 >> 0x12;
    *(byte *)((int)piVar15 + uVar19 + 0x25a) =
         (*(byte *)((int)piVar15 + 0x9a1) << (~((uVar18 & 0xffff) << 1) & 6)) +
         *(char *)((int)piVar15 + uVar19 + 0x25a);
  }
  uVar31 = FUN_0c486a24();
  uVar19 = (uint)((ulonglong)uVar31 >> 0x20);
  uVar18 = (uint)uVar31;
  if (*(char *)((int)piVar15 + 6) != '\0') {
    uVar13 = (uint)*(byte *)((int)piVar15 + 0xd71);
    cVar27 = SBORROW4(uVar13,2);
    cVar25 = (int)(uVar13 - 2) < 0;
    bVar26 = uVar13 == 2;
    if (bVar26) {
      uVar31 = FUN_0c486a24();
      uVar13 = (uint)((ulonglong)uVar31 >> 0x20);
      iVar17 = piVar15[0x382];
      uVar12 = *(undefined1 *)((int)piVar15 + 0x9a1);
      cVar25 = iVar17 < 0;
      bVar26 = iVar17 == 0;
      cVar27 = '\0';
      if (!bVar26) {
        uVar22 = *(uint *)(iVar17 + 0xd10);
        uVar21 = *(uint *)(iVar17 + 0xd14);
        uVar6 = *(uint *)(iVar17 + 0xd08);
        uVar8 = *(uint *)(iVar17 + 0xd0c);
        if ((uVar6 != 0 || uVar22 != 0) || (uVar8 != 0 || uVar21 != 0)) {
          uVar23 = uVar8;
          uVar3 = uVar6;
          if (uVar8 <= uVar21 && (uint)(uVar22 <= uVar6) <= uVar8 - uVar21) {
            uVar23 = uVar21;
            uVar3 = uVar22;
          }
          uVar23 = uVar23 + (0xffb6c1ff < uVar3);
          if (uVar23 < uVar13 || uVar13 - uVar23 < (uint)(uVar3 + 4800000 <= (uint)uVar31)) {
            uVar14 = FUN_0c486a24(uVar6,uVar8,1000,0);
            uVar7 = FUN_0c486a24(uVar22,uVar21,1000,0);
            uVar32 = FUN_0c486a24();
            city_list_create(4,0x2c75e665,0x2c7641cf,0x45,0x2c75e665,uVar32,uVar7,uVar14);
            FUN_0c40a486(iVar17);
          }
        }
        if (*(int *)(iVar17 + 0x30) == 0 && *(int *)(iVar17 + 0x34) == 0) {
          uVar32 = FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641f3,0x45,0x2c75e665,uVar32);
          *(undefined8 *)(iVar17 + 0x30) = uVar31;
        }
        *(undefined1 *)(iVar17 + 0x18) = 2;
        bVar9 = *(byte *)(iVar17 + 0x1596);
        uVar13 = bVar9 + 1;
        uVar6 = uVar13 & 0xff;
        cVar27 = SBORROW4(uVar6,0x1e);
        cVar25 = (int)(uVar6 - 0x1e) < 0;
        bVar26 = uVar6 == 0x1e;
        *(char *)(iVar17 + 0x1596) = (char)uVar13;
        *(undefined1 *)((uint)bVar9 + iVar17 + 0x1578) = uVar12;
        if (bVar26) {
          *(undefined8 *)(iVar17 + 0xd10) = uVar31;
          bVar9 = 0;
          pcVar10 = (char *)(iVar17 + 0x1577);
          do {
            pcVar10 = pcVar10 + 1;
            if (*pcVar10 == '\x02') {
              bVar9 = bVar9 + 1;
            }
          } while ((char *)(iVar17 + 0x1595) != pcVar10);
          uVar12 = 2;
          if (bVar9 < 0x1e) {
            uVar12 = 1;
          }
          if (0x707 < *(ushort *)(iVar17 + 0x740)) {
            uVar32 = FUN_0c486a24(*(undefined4 *)(iVar17 + 0x30),*(undefined4 *)(iVar17 + 0x34),1000
                                  ,0);
            city_list_create(4,0x2c75e665,0x2c76420a,0x45,0x2c75e665,uVar32);
            uVar13 = *(uint *)(iVar17 + 0x30);
            *(uint *)(iVar17 + 0x30) = uVar13 + 1800000;
            *(uint *)(iVar17 + 0x34) = *(int *)(iVar17 + 0x34) + (uint)(0xffe488bf < uVar13);
            *(short *)(iVar17 + 0x740) = *(short *)(iVar17 + 0x740) + -0x3c;
            FUN_0c474dc0(iVar17 + 0x38,iVar17 + 0x74);
          }
          uVar2 = *(ushort *)(iVar17 + 0x740);
          uVar13 = uVar2 + 1;
          uVar6 = uVar13 & 0xffff;
          *(short *)(iVar17 + 0x740) = (short)uVar13;
          *(undefined1 *)((uint)uVar2 + iVar17 + 0x38) = uVar12;
          cVar27 = SCARRY4((uint)*(ushort *)(iVar17 + 0x156c),1);
          *(ushort *)(iVar17 + 0x156c) = *(ushort *)(iVar17 + 0x156c) + 1;
          if (uVar6 % 0x78 == 0) {
            uVar7 = (uint)*(byte *)(iVar17 + uVar6 + 0x37);
            city_list_create(2,0x2c75e665,0x2c76422a,0x49,0x2c75e665,uVar6,uVar7);
            uVar32 = uVar6;
          }
          bVar26 = true;
          cVar25 = false;
          *(undefined1 *)(iVar17 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)piVar15 + 7) != '\0') && ((char)piVar15[2] == '\0')) {
      iVar17 = FUN_0c403e18(piVar15);
      uVar13 = piVar15[0x25e];
      iVar11 = piVar15[0x25f];
      if (bVar26) {
        coprocessor_storelong(1,in_cr15,0xc40e6c8);
        *(undefined4 *)(iVar17 - (iVar11 >> 2)) = in_pc;
      }
      uVar31 = func_0x0e1dfda0();
      uVar8 = (uint)((ulonglong)uVar31 >> 0x20);
      uVar6 = (uint)uVar31;
      if (bVar26 || cVar25 != cVar27) {
        uVar6 = 0x6709;
      }
      uVar21 = iVar11 + (uint)(0xffffffc3 < uVar13);
      if (uVar21 <= uVar8 && (uint)(uVar6 <= uVar13 + 0x3c) <= uVar21 - uVar8) {
        *(undefined1 *)(piVar15 + 2) = 1;
        *(undefined1 *)((int)piVar15 + 7) = 0;
        *(undefined1 *)(piVar15[3] + 0x4f0) = 0;
        if (piVar15[8] != 0) {
          uVar32 = uVar6 * 0x3c;
          uVar7 = piVar15[0x25e] * 0x3c;
          city_list_create(2,0x2c75e582,0x2c764246,0x49,0x2c75e582,uVar32,uVar7);
          (*(code *)piVar15[8])(2);
        }
        FUN_0c4031c8(piVar15,0);
      }
    }
    if (*(char *)((int)piVar15 + 0x95e) == '\x01') {
      uVar13 = piVar15[0x25e];
      if (uVar13 == 0 && piVar15[0x25f] == 0) {
        uVar13 = piVar15[600];
        if (uVar13 == 0 && piVar15[0x259] == 0) goto LAB_0c40e7d0;
        uVar6 = piVar15[0x259] + (uint)(0x34da3fff < uVar13) + 0x22e;
        bVar26 = uVar6 < unaff_r10 || unaff_r10 - uVar6 < (uint)(uVar13 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar6 = piVar15[0x25f] + (uint)(0xffffffd7 < uVar13);
        bVar26 = uVar6 < uVar19 || uVar19 - uVar6 < (uint)(uVar13 + 0x28 <= uVar18);
      }
      if (bVar26) {
        if (*(char *)((int)piVar15 + 7) == '\0') {
          FUN_0c461c20(piVar15[3],9);
        }
        *(undefined1 *)((int)piVar15 + 6) = 0;
        *(undefined1 *)(piVar15[3] + 0x4f0) = 0;
        *(undefined1 *)((int)piVar15 + 7) = 0;
        *(undefined2 *)(piVar15 + 2) = 0;
        piVar15[0x380] = 0;
        piVar15[0x381] = 0;
        return;
      }
    }
LAB_0c40e7d0:
    if ((*(char *)((int)piVar15 + 9) == '\0') && (*(char *)((int)piVar15 + 0x95e) == '\x02')) {
      uVar13 = piVar15[0x25e];
      if ((uVar13 != 0 || piVar15[0x25f] != 0) &&
         (uVar6 = piVar15[0x25f] + (uint)(0xffffffd7 < uVar13),
         uVar19 <= uVar6 && (uint)(uVar13 + 0x28 <= uVar18) <= uVar19 - uVar6)) {
        *(undefined1 *)((int)piVar15 + 9) = 1;
        city_list_create(2,0x2c75e582,0x2c764263,0x49,0x2c75e582,uVar32,uVar7);
      }
    }
                    /* WARNING: Read-only address (ram,0x0c40e6e4) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6e8) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6ec) is written */
                    /* WARNING: Read-only address (ram,0x0c40e6f0) is written */
    return;
  }
  FUN_0c406ccc(piVar15,uVar19,uVar18,uVar19);
  if (1 < *(byte *)((int)piVar15 + 0x95e) - 2) {
    return;
  }
  *(undefined1 *)((int)piVar15 + 6) = 1;
  if (*(byte *)((int)piVar15 + 0x95e) != 3) {
    if (*(char *)((int)piVar15 + 7) != '\0') {
      return;
    }
    if ((char)piVar15[2] == '\0') {
      uVar32 = piVar15[0x25e];
      if ((uVar32 != 0 || piVar15[0x25f] != 0) &&
         (uVar19 = uVar19 - piVar15[0x25f],
         uVar19 == uVar18 < uVar32 && (uint)(0x6f < uVar18 - uVar32) <= uVar19 - (uVar18 < uVar32)))
      {
        city_list_create(2,0x2c75e582,0x2c7641b7,0x49,0x2c75e582);
        *(undefined1 *)((int)piVar15 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(piVar15 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)piVar15[2] == '\0') {
    lVar30 = FUN_0c486a24(piVar15[0x25a],piVar15[0x25b],0xf8475800,0xd);
    lVar4 = (lVar30 - *(longlong *)(piVar15 + 0x25e)) + -0x3d;
    uVar32 = (uint)((ulonglong)lVar4 >> 0x20);
    if (uVar32 != 0 || uVar32 < (0x31 < (uint)lVar4)) goto LAB_0c40e486;
    *(undefined1 *)(piVar15 + 2) = 1;
    if (piVar15[8] != 0) {
      city_list_create(2,0x2c75e582,0x2c764199,0x49,0x2c75e582,(int)lVar30 * 0x3c,
                       (int)*(longlong *)(piVar15 + 0x25e) * 0x3c);
      (*(code *)piVar15[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(piVar15 + 2) = 0;
  }
  *(undefined1 *)((int)piVar15 + 7) = 0;
code_r0x0c4031c8:
  bVar26 = false;
  piVar20 = piVar15 + 0xc2;
  puVar16 = (uint *)(piVar15 + 0x1c);
  do {
    puVar1 = puVar16 + 2;
    if ((uint)piVar15[0x11] <= puVar16[3] &&
        (uint)(*puVar1 <= (uint)piVar15[0x10]) <= piVar15[0x11] - puVar16[3]) {
      FUN_0c461c20(piVar15[3],0);
      if (!bVar26) {
        FUN_0c461c20(piVar15[3],0xc,*puVar1,puVar16[3]);
        FUN_0c461c20(piVar15[3],0xd,*puVar1,puVar16[3]);
        FUN_0c461c20(piVar15[3],0x12,*puVar1,puVar16[3]);
      }
      if ((char)*piVar20 != '\0') {
        FUN_0c461c20(piVar15[3],10,*puVar1,puVar16[3]);
      }
      if ((char)piVar20[0x23] != '\0') {
        FUN_0c461c20(piVar15[3],0xb,*puVar1,puVar16[3]);
      }
      uVar32 = *puVar1;
      uVar19 = puVar16[3];
      piVar15[0x10] = uVar32;
      piVar15[0x11] = uVar19;
      FUN_0c461c20(piVar15[3],9,uVar32,uVar19);
      bVar26 = true;
    }
    piVar20 = (int *)((int)piVar20 + 1);
    puVar16 = puVar1;
  } while (puVar1 != (uint *)(piVar15 + 0x22));
  return;
}


