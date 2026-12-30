// FUN_0c40d7c0 @ 0xc40d7c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined1 uVar12;
  code *pcVar13;
  int *unaff_r4;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  undefined1 unaff_r6;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar20;
  code *in_pc;
  char cVar21;
  bool bVar22;
  char cVar23;
  undefined4 in_cr15;
  undefined8 uVar24;
  longlong lVar25;
  uint uStack00000004;
  
  uStack00000004 = param_4;
  city_list_create(4,param_2,0x2c764064,0x45);
  FUN_0c46b3a0(*(undefined1 *)((int)unaff_r4 + 0x95e));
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
    pcVar13 = (code *)unaff_r4[9];
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(3);
      city_list_create(2);
      in_pc = pcVar13;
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
  iVar15 = *unaff_r4;
  *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
  uVar16 = iVar15 % 600 & 0xffff;
  if (uVar16 == 0) {
    unaff_r4[0x24] = unaff_r11;
    unaff_r4[0x25] = unaff_r10;
    FUN_0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
    *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
    *(short *)(unaff_r4 + 4) = (short)(iVar15 % 600);
    FUN_0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
    FUN_0c17fdac(unaff_r4[0xbe]);
    cVar21 = *(char *)((int)unaff_r4 + 0x30b);
    unaff_r4[0xbe] = unaff_r4[0xbf];
    unaff_r4[0xbf] = unaff_r4[0xc0];
    unaff_r4[0xc0] = unaff_r4[0xc1];
    if (cVar21 != '\0') {
      iVar15 = app_watchface_mass_data_handle(cVar21);
      unaff_r4[0xc0] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,cVar21);
        for (uVar16 = 0; uVar6 = uVar16 & 0xff, uVar6 < *(byte *)((int)unaff_r4 + 0x30b);
            uVar16 = uVar16 + 1) {
          *(undefined1 *)(unaff_r4[0xc0] + uVar6) = *(undefined1 *)((int)unaff_r4 + uVar6 + 0x30c);
        }
      }
    }
    func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
    FUN_0c17fdac(unaff_r4[0xe1]);
    cVar21 = *(char *)((int)unaff_r4 + 0x397);
    unaff_r4[0xe1] = unaff_r4[0xe2];
    unaff_r4[0xe2] = unaff_r4[0xe3];
    unaff_r4[0xe3] = unaff_r4[0xe4];
    if (cVar21 != '\0') {
      iVar15 = app_watchface_mass_data_handle(cVar21);
      unaff_r4[0xe3] = iVar15;
      if (iVar15 != 0) {
        func_0x0c4349c0(iVar15,0,cVar21);
        for (bVar8 = 0; uVar16 = (uint)bVar8, uVar16 < *(byte *)((int)unaff_r4 + 0x397);
            bVar8 = bVar8 + 1) {
          *(undefined1 *)(unaff_r4[0xe3] + uVar16) = *(undefined1 *)((int)unaff_r4 + uVar16 + 0x398)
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
    FUN_0c474dc0(unaff_r4 + 0x26,(int)unaff_r4 + 0x12e,0x1c2);
    func_0x0c4349c0((int)unaff_r4 + 0x25a,0,0x96);
    FUN_0c474dc0(unaff_r4 + 0xc2,(int)unaff_r4 + 0x309,3);
    FUN_0c474dc0(unaff_r4 + 0xe5,(int)unaff_r4 + 0x395,3);
    *(undefined1 *)((int)unaff_r4 + 0x30b) = 0;
    *(undefined1 *)((int)unaff_r4 + 0x397) = 0;
  }
  else if (*(byte *)((int)unaff_r4 + 0x9a1) < 4) {
    uVar16 = uVar16 - 1;
    uVar6 = uVar16 * 0x10000 >> 0x12;
    *(byte *)((int)unaff_r4 + uVar6 + 0x25a) =
         (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar16 & 0xffff) << 1) & 6)) +
         *(char *)((int)unaff_r4 + uVar6 + 0x25a);
  }
  uVar24 = FUN_0c486a24();
  uVar16 = (uint)((ulonglong)uVar24 >> 0x20);
  uVar6 = (uint)uVar24;
  if (*(char *)((int)unaff_r4 + 6) != '\0') {
    uVar9 = (uint)*(byte *)((int)unaff_r4 + 0xd71);
    cVar23 = SBORROW4(uVar9,2);
    cVar21 = (int)(uVar9 - 2) < 0;
    bVar22 = uVar9 == 2;
    if (bVar22) {
      uVar24 = FUN_0c486a24();
      uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
      iVar15 = unaff_r4[0x382];
      uVar12 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
      cVar21 = iVar15 < 0;
      bVar22 = iVar15 == 0;
      cVar23 = '\0';
      if (!bVar22) {
        uVar19 = *(uint *)(iVar15 + 0xd10);
        uVar18 = *(uint *)(iVar15 + 0xd14);
        uVar5 = *(uint *)(iVar15 + 0xd08);
        uVar7 = *(uint *)(iVar15 + 0xd0c);
        if ((uVar5 != 0 || uVar19 != 0) || (uVar7 != 0 || uVar18 != 0)) {
          uVar20 = uVar7;
          uVar3 = uVar5;
          if (uVar7 <= uVar18 && (uint)(uVar19 <= uVar5) <= uVar7 - uVar18) {
            uVar20 = uVar18;
            uVar3 = uVar19;
          }
          uVar20 = uVar20 + (0xffb6c1ff < uVar3);
          if (uVar20 < uVar9 || uVar9 - uVar20 < (uint)(uVar3 + 4800000 <= (uint)uVar24)) {
            FUN_0c486a24(uVar5,uVar7,1000,0);
            FUN_0c486a24(uVar19,uVar18,1000,0);
            uStack00000004 = FUN_0c486a24();
            city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
            FUN_0c40a486(iVar15);
          }
        }
        if (*(int *)(iVar15 + 0x30) == 0 && *(int *)(iVar15 + 0x34) == 0) {
          uStack00000004 = FUN_0c486a24();
          city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
          *(undefined8 *)(iVar15 + 0x30) = uVar24;
        }
        *(undefined1 *)(iVar15 + 0x18) = 2;
        bVar8 = *(byte *)(iVar15 + 0x1596);
        uVar9 = bVar8 + 1;
        uVar5 = uVar9 & 0xff;
        cVar23 = SBORROW4(uVar5,0x1e);
        cVar21 = (int)(uVar5 - 0x1e) < 0;
        bVar22 = uVar5 == 0x1e;
        *(char *)(iVar15 + 0x1596) = (char)uVar9;
        *(undefined1 *)((uint)bVar8 + iVar15 + 0x1578) = uVar12;
        if (bVar22) {
          *(undefined8 *)(iVar15 + 0xd10) = uVar24;
          bVar8 = 0;
          pcVar10 = (char *)(iVar15 + 0x1577);
          do {
            pcVar10 = pcVar10 + 1;
            if (*pcVar10 == '\x02') {
              bVar8 = bVar8 + 1;
            }
          } while ((char *)(iVar15 + 0x1595) != pcVar10);
          uVar12 = 2;
          if (bVar8 < 0x1e) {
            uVar12 = 1;
          }
          if (0x707 < *(ushort *)(iVar15 + 0x740)) {
            uStack00000004 =
                 FUN_0c486a24(*(undefined4 *)(iVar15 + 0x30),*(undefined4 *)(iVar15 + 0x34),1000,0);
            city_list_create(4,0x2c75e665,0x2c76420a,0x45);
            uVar9 = *(uint *)(iVar15 + 0x30);
            *(uint *)(iVar15 + 0x30) = uVar9 + 1800000;
            *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)(0xffe488bf < uVar9);
            *(short *)(iVar15 + 0x740) = *(short *)(iVar15 + 0x740) + -0x3c;
            FUN_0c474dc0(iVar15 + 0x38,iVar15 + 0x74);
          }
          uVar2 = *(ushort *)(iVar15 + 0x740);
          uVar9 = uVar2 + 1;
          uVar5 = uVar9 & 0xffff;
          *(short *)(iVar15 + 0x740) = (short)uVar9;
          *(undefined1 *)((uint)uVar2 + iVar15 + 0x38) = uVar12;
          cVar23 = SCARRY4((uint)*(ushort *)(iVar15 + 0x156c),1);
          *(ushort *)(iVar15 + 0x156c) = *(ushort *)(iVar15 + 0x156c) + 1;
          if (uVar5 % 0x78 == 0) {
            uStack00000004 = uVar5;
            city_list_create(2,0x2c75e665,0x2c76422a,0x49);
          }
          bVar22 = true;
          cVar21 = false;
          *(undefined1 *)(iVar15 + 0x1596) = 0;
        }
      }
    }
    if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
      iVar15 = FUN_0c403e18();
      uVar9 = unaff_r4[0x25e];
      iVar11 = unaff_r4[0x25f];
      if (bVar22) {
        coprocessor_storelong(1,in_cr15,0xc40e6c8);
        *(code **)(iVar15 - (iVar11 >> 2)) = in_pc;
      }
      uVar24 = func_0x0e1dfda0();
      uVar7 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar5 = (uint)uVar24;
      if (bVar22 || cVar21 != cVar23) {
        uVar5 = 0x6709;
      }
      uVar18 = iVar11 + (uint)(0xffffffc3 < uVar9);
      if (uVar18 <= uVar7 && (uint)(uVar5 <= uVar9 + 0x3c) <= uVar18 - uVar7) {
        *(undefined1 *)(unaff_r4 + 2) = 1;
        *(undefined1 *)((int)unaff_r4 + 7) = 0;
        *(undefined1 *)(unaff_r4[3] + 0x4f0) = 0;
        if (unaff_r4[8] != 0) {
          uStack00000004 = uVar5 * 0x3c;
          city_list_create(2,0x2c75e582,0x2c764246,0x49);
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
        bVar22 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar9 + 0xcb25c000 <= unaff_r11);
      }
      else {
        uVar5 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar9);
        bVar22 = uVar5 < uVar16 || uVar16 - uVar5 < (uint)(uVar9 + 0x28 <= uVar6);
      }
      if (bVar22) {
        uStack00000004 = (uint)*(byte *)((int)unaff_r4 + 7);
        if (uStack00000004 == 0) {
          FUN_0c461c20(unaff_r4[3],9);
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
         uVar16 <= uVar5 && (uint)(uVar9 + 0x28 <= uVar6) <= uVar16 - uVar5)) {
        *(undefined1 *)((int)unaff_r4 + 9) = 1;
        city_list_create(2,0x2c75e582,0x2c764263,0x49);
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
      uVar9 = unaff_r4[0x25e];
      if ((uVar9 != 0 || unaff_r4[0x25f] != 0) &&
         (uVar16 = uVar16 - unaff_r4[0x25f],
         uVar16 == uVar6 < uVar9 && (uint)(0x6f < uVar6 - uVar9) <= uVar16 - (uVar6 < uVar9))) {
        city_list_create(2,0x2c75e582,0x2c7641b7,0x49);
        *(undefined1 *)((int)unaff_r4 + 7) = 1;
        return;
      }
    }
    *(undefined1 *)(unaff_r4 + 2) = 0;
    goto code_r0x0c4031c8;
  }
  if ((char)unaff_r4[2] == '\0') {
    lVar25 = FUN_0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd);
    lVar4 = (lVar25 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d;
    uVar16 = (uint)((ulonglong)lVar4 >> 0x20);
    if (uVar16 != 0 || uVar16 < (0x31 < (uint)lVar4)) goto LAB_0c40e486;
    *(undefined1 *)(unaff_r4 + 2) = 1;
    if (unaff_r4[8] != 0) {
      uStack00000004 = (int)lVar25 * 0x3c;
      city_list_create(2,0x2c75e582,0x2c764199,0x49);
      (*(code *)unaff_r4[8])(2);
    }
  }
  else {
LAB_0c40e486:
    *(undefined1 *)(unaff_r4 + 2) = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 7) = 0;
code_r0x0c4031c8:
  bVar22 = false;
  piVar17 = unaff_r4 + 0xc2;
  puVar14 = (uint *)(unaff_r4 + 0x1c);
  do {
    puVar1 = puVar14 + 2;
    if ((uint)unaff_r4[0x11] <= puVar14[3] &&
        (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar14[3]) {
      FUN_0c461c20(unaff_r4[3],0);
      if (!bVar22) {
        FUN_0c461c20(unaff_r4[3],0xc,*puVar1,puVar14[3]);
        FUN_0c461c20(unaff_r4[3],0xd,*puVar1,puVar14[3]);
        FUN_0c461c20(unaff_r4[3],0x12,*puVar1,puVar14[3]);
      }
      if ((char)*piVar17 != '\0') {
        FUN_0c461c20(unaff_r4[3],10,*puVar1,puVar14[3]);
      }
      if ((char)piVar17[0x23] != '\0') {
        FUN_0c461c20(unaff_r4[3],0xb,*puVar1,puVar14[3]);
      }
      uVar16 = *puVar1;
      uVar6 = puVar14[3];
      unaff_r4[0x10] = uVar16;
      unaff_r4[0x11] = uVar6;
      FUN_0c461c20(unaff_r4[3],9,uVar16,uVar6);
      bVar22 = true;
    }
    piVar17 = (int *)((int)piVar17 + 1);
    puVar14 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0x22));
  return;
}


