//  @ 0xc40e008  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40e008(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint *puVar1;
  byte *pbVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 uVar13;
  int *unaff_r4;
  uint *puVar14;
  int iVar15;
  float *unaff_r6;
  int *piVar16;
  float *unaff_r7;
  uint uVar17;
  byte unaff_r8;
  uint uVar18;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  float *in_r12;
  uint uVar19;
  float *in_lr;
  bool bVar20;
  bool bVar21;
  float in_s12;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  longlong lVar26;
  float *in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  float *in_stack_00000038;
  byte *in_stack_0000003c;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_00000060;
  float in_stack_0000006c;
  float in_stack_0000007c;
  float in_stack_0000008c;
  
  do {
    while( true ) {
      uVar8 = (uint)unaff_r8;
      unaff_r8 = unaff_r8 + 1;
      if (in_stack_00000034 <= (int)uVar8) break;
      *in_stack_0000002c = (float)unaff_r4[uVar8 + unaff_r9 + 0x2ef] + *in_stack_0000002c;
    }
    fVar22 = *in_stack_0000002c / (float)(longlong)in_stack_00000034;
    *unaff_r6 = in_s12 / (float)(longlong)in_stack_00000030;
    *in_stack_0000002c = fVar22;
    bVar10 = 0;
    while( true ) {
      fVar24 = *in_r12;
      if (in_stack_00000030 <= (int)(uint)bVar10) break;
      fVar23 = in_s12 / (float)(longlong)in_stack_00000030 -
               (float)unaff_r4[(uint)bVar10 + param_4 * 0xf + 0x2c2];
      if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
        fVar23 = -fVar23;
      }
      bVar10 = bVar10 + 1;
      *in_r12 = fVar24 + fVar23;
    }
    bVar10 = 0;
    while( true ) {
      if (in_stack_00000034 <= (int)(uint)bVar10) break;
      fVar23 = fVar22 - (float)unaff_r4[(uint)bVar10 + param_4 * 0xf + 0x2ef];
      if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
        fVar23 = -fVar23;
      }
      bVar10 = bVar10 + 1;
      *in_lr = *in_lr + fVar23;
    }
    *in_stack_00000038 = (fVar24 + *in_lr) / (float)(longlong)(int)(param_3 + param_1);
    do {
      pbVar2 = in_stack_0000003c;
      if ((param_3 != 2) && (2 < param_1)) {
        bVar10 = 0;
        while( true ) {
          uVar8 = (uint)bVar10;
          bVar10 = bVar10 + 1;
          if ((int)(param_3 - 2) <= (int)uVar8) break;
          iVar15 = uVar8 + param_4 * 0xf;
          *unaff_r7 = (float)(longlong)
                             (int)((uint)*(byte *)((int)unaff_r4 + iVar15 + 0xc71) -
                                  (uint)*(byte *)((int)unaff_r4 + iVar15 + 0xc70)) + *unaff_r7;
        }
        uVar8 = 0;
        do {
          uVar8 = uVar8 + 1 & 0xff;
        } while ((int)uVar8 < (int)(param_1 - 2));
        *unaff_r7 = *unaff_r7 / (float)(longlong)(int)(param_3 - 2);
      }
      do {
        in_stack_0000003c = pbVar2;
        param_4 = param_4 + 1;
        in_stack_00000038 = in_stack_00000038 + 1;
        in_stack_0000002c = in_stack_0000002c + 1;
        unaff_r7 = unaff_r7 + 1;
        in_lr = in_lr + 1;
        in_r12 = in_r12 + 1;
        unaff_r6 = unaff_r6 + 1;
        if (param_4 == 3) {
          if ((*(byte *)((int)unaff_r4 + 0xcca) < 2) || (*(byte *)((int)unaff_r4 + 0xccd) < 2)) {
            fVar22 = 0.0;
          }
          else {
            if (11.844288 < in_stack_00000048) {
              if (3.5 < (float)(byte)((char)unaff_r4[0x333] + *(char *)((int)unaff_r4 + 0xccf))) {
                if (in_stack_00000060 <= 0.7348055) {
                  bVar21 = in_stack_0000007c == 90.75;
                  bVar20 = 90.75 <= in_stack_0000007c;
                  fVar22 = 0.06818182;
                  goto LAB_0c40e276;
                }
                bVar21 = in_stack_0000008c == 0.877767;
                bVar20 = 0.877767 <= in_stack_0000008c;
                fVar22 = 0.76;
                fVar24 = 0.21167883;
              }
              else if (3.1636386 < in_stack_00000054) {
                bVar21 = in_stack_00000058 == 3.0849047;
                bVar20 = 3.0849047 <= in_stack_00000058;
                fVar22 = 0.99120235;
                fVar24 = 0.64705884;
              }
              else {
                bVar21 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 2.5;
                bVar20 = 2.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
                fVar22 = 0.035714287;
LAB_0c40e276:
                fVar24 = 1.0;
              }
            }
            else if (-7.435193 < in_stack_00000048) {
              if (-10.614244 < in_stack_00000054) {
                bVar21 = in_stack_0000004c == -3.4797623;
                bVar20 = -3.4797623 <= in_stack_0000004c;
                fVar22 = 0.08717949;
                fVar24 = 0.019111034;
              }
              else {
                bVar21 = (float)*(byte *)((int)unaff_r4 + 0xccb) == 0.5;
                bVar20 = 0.5 <= (float)*(byte *)((int)unaff_r4 + 0xccb);
                fVar22 = 1.0;
                fVar24 = 0.099299066;
              }
            }
            else {
              if (0.9034515 < in_stack_0000004c) {
                bVar21 = in_stack_0000006c == 5.0390964;
                bVar20 = 5.0390964 <= in_stack_0000006c;
                fVar22 = 0.0390625;
                goto LAB_0c40e276;
              }
              bVar21 = in_stack_00000054 == -10.927336;
              bVar20 = -10.927336 <= in_stack_00000054;
              fVar22 = 1.0;
              fVar24 = 0.475;
            }
            if (bVar20 && !bVar21) {
              fVar22 = fVar24;
            }
          }
          fVar22 = (fVar22 + (float)unaff_r4[0x335]) - 0.2;
          if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
            fVar22 = 0.0;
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
          iVar15 = *unaff_r4;
          *(ushort *)(unaff_r4 + 4) = (ushort)*(byte *)(unaff_r4 + 1) + (short)unaff_r4[4];
          uVar8 = iVar15 % 600 & 0xffff;
          if (uVar8 == 0) {
            unaff_r4[0x24] = unaff_r11;
            unaff_r4[0x25] = unaff_r10;
            func_0x0c474dc0(unaff_r4 + 0x1e,unaff_r4 + 0x20,0x18);
            *(short *)((int)unaff_r4 + 0x2f6) = (short)unaff_r4[4];
            *(short *)(unaff_r4 + 4) = (short)(iVar15 % 600);
            func_0x0c474dc0(unaff_r4 + 0xbc,(int)unaff_r4 + 0x2f2,6);
            func_0x0c17fdac(unaff_r4[0xbe]);
            cVar3 = *(char *)((int)unaff_r4 + 0x30b);
            unaff_r4[0xbe] = unaff_r4[0xbf];
            unaff_r4[0xbf] = unaff_r4[0xc0];
            unaff_r4[0xc0] = unaff_r4[0xc1];
            if (cVar3 != '\0') {
              iVar15 = func_0x0c18b3d0(cVar3);
              unaff_r4[0xc0] = iVar15;
              if (iVar15 != 0) {
                func_0x0c4349c0(iVar15,0,cVar3);
                for (uVar8 = 0; uVar7 = uVar8 & 0xff, uVar7 < *(byte *)((int)unaff_r4 + 0x30b);
                    uVar8 = uVar8 + 1) {
                  *(undefined1 *)(unaff_r4[0xc0] + uVar7) =
                       *(undefined1 *)((int)unaff_r4 + uVar7 + 0x30c);
                }
              }
            }
            func_0x0c4349c0(unaff_r4 + 0xc3,0,0x78);
            func_0x0c17fdac(unaff_r4[0xe1]);
            cVar3 = *(char *)((int)unaff_r4 + 0x397);
            unaff_r4[0xe1] = unaff_r4[0xe2];
            unaff_r4[0xe2] = unaff_r4[0xe3];
            unaff_r4[0xe3] = unaff_r4[0xe4];
            if (cVar3 != '\0') {
              iVar15 = func_0x0c18b3d0(cVar3);
              unaff_r4[0xe3] = iVar15;
              if (iVar15 != 0) {
                func_0x0c4349c0(iVar15,0,cVar3);
                for (bVar10 = 0; uVar8 = (uint)bVar10, uVar8 < *(byte *)((int)unaff_r4 + 0x397);
                    bVar10 = bVar10 + 1) {
                  *(undefined1 *)(unaff_r4[0xe3] + uVar8) =
                       *(undefined1 *)((int)unaff_r4 + uVar8 + 0x398);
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
            uVar8 = uVar8 - 1;
            uVar7 = uVar8 * 0x10000 >> 0x12;
            *(byte *)((int)unaff_r4 + uVar7 + 0x25a) =
                 (*(byte *)((int)unaff_r4 + 0x9a1) << (~((uVar8 & 0xffff) << 1) & 6)) +
                 *(char *)((int)unaff_r4 + uVar7 + 0x25a);
          }
          uVar25 = func_0x0c486a24();
          uVar8 = (uint)((ulonglong)uVar25 >> 0x20);
          uVar7 = (uint)uVar25;
          if (*(char *)((int)unaff_r4 + 6) == '\0') {
            FUN_0c406ccc();
            if (1 < *(byte *)((int)unaff_r4 + 0x95e) - 2) {
              return;
            }
            *(undefined1 *)((int)unaff_r4 + 6) = 1;
            if (*(byte *)((int)unaff_r4 + 0x95e) == 3) {
              if (((char)unaff_r4[2] == '\0') &&
                 (lVar26 = func_0x0c486a24(unaff_r4[0x25a],unaff_r4[0x25b],0xf8475800,0xd),
                 lVar26 = (lVar26 - *(longlong *)(unaff_r4 + 0x25e)) + -0x3d,
                 uVar8 = (uint)((ulonglong)lVar26 >> 0x20),
                 uVar8 == 0 && (0x31 < (uint)lVar26) <= uVar8)) {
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
                uVar11 = unaff_r4[0x25e];
                if ((uVar11 != 0 || unaff_r4[0x25f] != 0) &&
                   (uVar8 = uVar8 - unaff_r4[0x25f],
                   uVar8 == uVar7 < uVar11 &&
                   (uint)(0x6f < uVar7 - uVar11) <= uVar8 - (uVar7 < uVar11))) {
                  func_0x0c18b3e0(2,0x2c75e582,0x2c7641b7,0x49);
                  *(undefined1 *)((int)unaff_r4 + 7) = 1;
                  return;
                }
              }
              *(undefined1 *)(unaff_r4 + 2) = 0;
            }
            bVar21 = false;
            piVar16 = unaff_r4 + 0xc2;
            puVar14 = (uint *)(unaff_r4 + 0x1c);
            do {
              puVar1 = puVar14 + 2;
              if ((uint)unaff_r4[0x11] <= puVar14[3] &&
                  (uint)(*puVar1 <= (uint)unaff_r4[0x10]) <= unaff_r4[0x11] - puVar14[3]) {
                func_0x0c461c20(unaff_r4[3],0);
                if (!bVar21) {
                  func_0x0c461c20(unaff_r4[3],0xc,*puVar1,puVar14[3]);
                  func_0x0c461c20(unaff_r4[3],0xd,*puVar1,puVar14[3]);
                  func_0x0c461c20(unaff_r4[3],0x12,*puVar1,puVar14[3]);
                }
                if ((char)*piVar16 != '\0') {
                  func_0x0c461c20(unaff_r4[3],10,*puVar1,puVar14[3]);
                }
                if ((char)piVar16[0x23] != '\0') {
                  func_0x0c461c20(unaff_r4[3],0xb,*puVar1,puVar14[3]);
                }
                uVar8 = *puVar1;
                uVar7 = puVar14[3];
                unaff_r4[0x10] = uVar8;
                unaff_r4[0x11] = uVar7;
                func_0x0c461c20(unaff_r4[3],9,uVar8,uVar7);
                bVar21 = true;
              }
              piVar16 = (int *)((int)piVar16 + 1);
              puVar14 = puVar1;
            } while (puVar1 != (uint *)(unaff_r4 + 0x22));
            return;
          }
          if (*(char *)((int)unaff_r4 + 0xd71) == '\x02') {
            uVar25 = func_0x0c486a24();
            uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
            iVar15 = unaff_r4[0x382];
            uVar13 = *(undefined1 *)((int)unaff_r4 + 0x9a1);
            if (iVar15 != 0) {
              uVar18 = *(uint *)(iVar15 + 0xd10);
              uVar17 = *(uint *)(iVar15 + 0xd14);
              uVar6 = *(uint *)(iVar15 + 0xd08);
              uVar9 = *(uint *)(iVar15 + 0xd0c);
              if ((uVar6 != 0 || uVar18 != 0) || (uVar9 != 0 || uVar17 != 0)) {
                uVar19 = uVar9;
                uVar5 = uVar6;
                if (uVar9 <= uVar17 && (uint)(uVar18 <= uVar6) <= uVar9 - uVar17) {
                  uVar19 = uVar17;
                  uVar5 = uVar18;
                }
                uVar19 = uVar19 + (0xffb6c1ff < uVar5);
                if (uVar19 < uVar11 || uVar11 - uVar19 < (uint)(uVar5 + 4800000 <= (uint)uVar25)) {
                  func_0x0c486a24(uVar6,uVar9,1000,0);
                  func_0x0c486a24(uVar18,uVar17,1000,0);
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
                  FUN_0c40a486(iVar15);
                }
              }
              if (*(int *)(iVar15 + 0x30) == 0 && *(int *)(iVar15 + 0x34) == 0) {
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
                *(undefined8 *)(iVar15 + 0x30) = uVar25;
              }
              *(undefined1 *)(iVar15 + 0x18) = 2;
              bVar10 = *(byte *)(iVar15 + 0x1596);
              uVar11 = bVar10 + 1;
              *(char *)(iVar15 + 0x1596) = (char)uVar11;
              *(undefined1 *)((uint)bVar10 + iVar15 + 0x1578) = uVar13;
              if ((uVar11 & 0xff) == 0x1e) {
                *(undefined8 *)(iVar15 + 0xd10) = uVar25;
                bVar10 = 0;
                pcVar12 = (char *)(iVar15 + 0x1577);
                do {
                  pcVar12 = pcVar12 + 1;
                  if (*pcVar12 == '\x02') {
                    bVar10 = bVar10 + 1;
                  }
                } while ((char *)(iVar15 + 0x1595) != pcVar12);
                uVar13 = 2;
                if (bVar10 < 0x1e) {
                  uVar13 = 1;
                }
                if (0x707 < *(ushort *)(iVar15 + 0x740)) {
                  func_0x0c486a24(*(undefined4 *)(iVar15 + 0x30),*(undefined4 *)(iVar15 + 0x34),1000
                                  ,0);
                  func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
                  uVar11 = *(uint *)(iVar15 + 0x30);
                  *(uint *)(iVar15 + 0x30) = uVar11 + 1800000;
                  *(uint *)(iVar15 + 0x34) = *(int *)(iVar15 + 0x34) + (uint)(0xffe488bf < uVar11);
                  *(short *)(iVar15 + 0x740) = *(short *)(iVar15 + 0x740) + -0x3c;
                  func_0x0c474dc0(iVar15 + 0x38,iVar15 + 0x74);
                }
                uVar4 = *(ushort *)(iVar15 + 0x740);
                uVar11 = uVar4 + 1;
                *(short *)(iVar15 + 0x740) = (short)uVar11;
                *(undefined1 *)((uint)uVar4 + iVar15 + 0x38) = uVar13;
                *(short *)(iVar15 + 0x156c) = *(short *)(iVar15 + 0x156c) + 1;
                if ((uVar11 & 0xffff) % 0x78 == 0) {
                  func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
                }
                *(undefined1 *)(iVar15 + 0x1596) = 0;
              }
            }
          }
          if ((*(char *)((int)unaff_r4 + 7) != '\0') && ((char)unaff_r4[2] == '\0')) {
            uVar25 = FUN_0c403e18();
            uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
            uVar6 = unaff_r4[0x25e];
            uVar9 = unaff_r4[0x25f] + (uint)(0xffffff90 < uVar6);
            if ((uVar9 <= uVar8 && (uint)(uVar7 <= uVar6 + 0x6f) <= uVar9 - uVar8) ||
               (uVar9 = unaff_r4[0x25f] + (uint)(0xffffffc3 < uVar6),
               uVar9 <= uVar11 && (uint)((uint)uVar25 <= uVar6 + 0x3c) <= uVar9 - uVar11)) {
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
            uVar11 = unaff_r4[0x25e];
            if (uVar11 == 0 && unaff_r4[0x25f] == 0) {
              uVar11 = unaff_r4[600];
              if (uVar11 == 0 && unaff_r4[0x259] == 0) goto LAB_0c40e7d0;
              uVar6 = unaff_r4[0x259] + (uint)(0x34da3fff < uVar11) + 0x22e;
              bVar21 = uVar6 < unaff_r10 ||
                       unaff_r10 - uVar6 < (uint)(uVar11 + 0xcb25c000 <= unaff_r11);
            }
            else {
              uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar11);
              bVar21 = uVar6 < uVar8 || uVar8 - uVar6 < (uint)(uVar11 + 0x28 <= uVar7);
            }
            if (bVar21) {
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
          if ((*(char *)((int)unaff_r4 + 9) == '\0') && (*(char *)((int)unaff_r4 + 0x95e) == '\x02')
             ) {
            uVar11 = unaff_r4[0x25e];
            if ((uVar11 != 0 || unaff_r4[0x25f] != 0) &&
               (uVar6 = unaff_r4[0x25f] + (uint)(0xffffffd7 < uVar11),
               uVar8 <= uVar6 && (uint)(uVar11 + 0x28 <= uVar7) <= uVar8 - uVar6)) {
              *(undefined1 *)((int)unaff_r4 + 9) = 1;
              func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
            }
          }
          return;
        }
        pbVar2 = in_stack_0000003c + 1;
        param_3 = (uint)*pbVar2;
      } while (param_3 < 2);
      param_1 = (uint)in_stack_0000003c[4];
      in_stack_0000003c = pbVar2;
    } while (param_1 < 2);
    in_stack_00000030 = param_3 - 1;
    bVar10 = 0;
    while( true ) {
      uVar8 = (uint)bVar10;
      in_s12 = *unaff_r6;
      bVar10 = bVar10 + 1;
      if (in_stack_00000030 <= (int)uVar8) break;
      *unaff_r6 = (float)unaff_r4[uVar8 + param_4 * 0xf + 0x2c2] + in_s12;
    }
    unaff_r8 = 0;
    in_stack_00000034 = param_1 - 1;
    unaff_r9 = param_4 * 0xf;
  } while( true );
}


