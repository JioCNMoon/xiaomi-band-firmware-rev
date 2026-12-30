// FUN_0c12decc @ 0xc12decc  (thumb)

/* WARNING: Instruction at (ram,0x0c1ee012) overlaps instruction at (ram,0x0c1ee010)
    */
/* WARNING: Type propagation algorithm not settling */

uint ******
FUN_0c12decc(uint ******param_1,uint *******param_2,uint *******param_3,uint param_4,
            uint *******param_5)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  longlong lVar9;
  uint *******pppppppuVar10;
  uint *******pppppppuVar11;
  int iVar12;
  int iVar13;
  uint *******pppppppuVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint uVar18;
  uint *****pppppuVar19;
  uint ******ppppppuVar20;
  uint *******extraout_r1;
  int iVar21;
  uint ******ppppppuVar22;
  uint ******ppppppuVar23;
  uint *******pppppppuVar24;
  uint *******pppppppuVar25;
  uint ******ppppppuVar26;
  uint ******ppppppuVar27;
  uint ****ppppuVar28;
  undefined4 uVar29;
  uint ****ppppuVar30;
  undefined4 *puVar31;
  undefined2 uVar32;
  uint ******ppppppuVar33;
  uint ****ppppuVar34;
  uint *****pppppuVar35;
  uint ******ppppppuVar36;
  uint *****pppppuVar37;
  uint *******pppppppuVar38;
  uint *******pppppppuVar39;
  uint uVar40;
  undefined1 *puVar41;
  uint uVar42;
  int iVar43;
  uint *****pppppuVar44;
  int *piVar45;
  uint *******pppppppuVar46;
  uint uVar47;
  undefined *puVar48;
  undefined *puVar49;
  bool bVar50;
  undefined8 unaff_d8;
  uint ******unaff_s18;
  undefined8 uVar51;
  longlong lVar52;
  uint *******pppppppuVar53;
  uint *******in_stack_fffffedc;
  uint *******pppppppuStack_11c;
  uint *******pppppppuStack_118;
  uint *******pppppppuStack_114;
  uint *******pppppppuStack_110;
  uint *******pppppppuStack_10c;
  uint *******pppppppuStack_108;
  uint *******pppppppuStack_104;
  uint *******pppppppuStack_100;
  uint uStack_fc;
  uint ******ppppppuStack_f8;
  uint *******pppppppuStack_f4;
  uint ******ppppppuStack_f0;
  uint ******ppppppuStack_ec;
  uint *******pppppppuStack_e8;
  uint *******pppppppuStack_e4;
  uint *******pppppppuStack_e0;
  uint *******pppppppuStack_dc;
  uint ******ppppppuStack_d8;
  uint *******pppppppuStack_d4;
  uint *******pppppppuStack_d0;
  uint uStack_cc;
  uint *******pppppppuStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  
  pppppppuVar24 = (uint *******)*param_1;
  pppppppuStack_e8 = param_5;
  if (param_2 == (uint *******)0x0) {
    param_2 = (uint *******)&pppppppuStack_e0;
  }
  uStack_fc = param_4;
  pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
  pppppppuStack_f4 = param_2;
  if (*(char *)param_3 == '\0') {
    ppppppuStack_f0 = (uint ******)0x0;
LAB_0c12ec6e:
    *pppppppuStack_f4 = (uint ******)pppppppuVar11;
  }
  else {
    uVar47 = 0;
    pppppppuStack_108 = (uint *******)0x0;
    pppppppuStack_11c = (uint *******)0x0;
    pppppppuStack_114 = (uint *******)0x0;
    pppppppuStack_104 = (uint *******)0x0;
    ppppppuStack_f8 = (uint ******)0x0;
    pppppppuStack_110 = (uint *******)0x0;
    pppppppuStack_10c = (uint *******)0x0;
    ppppppuStack_f0 = (uint ******)0x0;
    pppppppuStack_e4 = pppppppuVar11;
    pppppppuStack_e0 = pppppppuVar11;
    do {
      iVar12 = FUN_0c1242c4();
      pppppppuVar11 = pppppppuStack_e4;
      if (iVar12 != 0) {
        while (iVar12 = FUN_0c1242c4(pppppppuVar11), iVar12 != 0) {
          pppppppuStack_e0 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar11 = pppppppuStack_e0;
        }
      }
      do {
        pppppppuStack_e4 = pppppppuVar11;
        pppppppuVar39 = param_3;
        param_3 = (uint *******)((int)pppppppuVar39 + 1);
        pppppppuVar38 = (uint *******)(uint)*(byte *)pppppppuVar39;
        iVar12 = FUN_0c1242c4(pppppppuVar38);
        pppppppuVar11 = pppppppuStack_e4;
      } while (iVar12 != 0);
      if (pppppppuVar38 != (uint *******)0x25) {
        if ((0 < (int)pppppppuStack_e4) && (pppppppuVar38 == pppppppuStack_e4)) {
          pppppppuStack_e4 = (uint *******)(*(code *)param_1[2])(param_1);
          param_3 = (uint *******)((int)pppppppuVar39 + 1);
          pppppppuStack_e0 = pppppppuStack_e4;
          goto LAB_0c12df70;
        }
LAB_0c12e2b4:
        *pppppppuStack_f4 = (uint ******)pppppppuStack_e4;
        goto joined_r0x0c12e2c2;
      }
      pppppppuVar11 = (uint *******)(uint)*(byte *)((int)pppppppuVar39 + 1);
      if (pppppppuVar11 != (uint *******)0x0) {
        pppppppuVar39 = (uint *******)0x0;
        iVar12 = 0;
        ppppppuStack_ec = (uint ******)0x0;
        pppppppuVar38 = pppppppuVar11;
        while( true ) {
          puVar48 = (undefined *)0xc12dfd3;
          uVar51 = FUN_0c130bb0(0x2cb2a298,pppppppuVar38);
          pppppppuVar14 = pppppppuStack_e4;
          pppppuVar19 = (uint *****)((ulonglong)uVar51 >> 0x20);
          pppppppuVar46 = (uint *******)0x0;
          if ((int)uVar51 != 0) break;
          if (pppppppuVar38 < (uint *******)0x4d) {
            switch(pppppppuVar38) {
            case (uint *******)0x2a:
              pppppppuVar38 = (uint *******)(uint)*(byte *)((int)param_3 + 1);
              ppppppuStack_ec = (uint ******)0x1;
              param_3 = (uint *******)((int)param_3 + 1);
              break;
            default:
              goto LAB_0c12e012;
            case (uint *******)0x31:
            case (uint *******)0x32:
            case (uint *******)0x33:
            case (uint *******)0x34:
            case (uint *******)0x35:
            case (uint *******)0x36:
            case (uint *******)0x37:
            case (uint *******)0x38:
            case (uint *******)0x39:
              pppppppuVar46 = param_3;
              do {
                pppppppuVar46 = (uint *******)((int)pppppppuVar46 + 1);
              } while (*(byte *)pppppppuVar46 - 0x30 < 10);
              FUN_0c130ab8(&uStack_b8,param_3,
                           (undefined1 *)((int)pppppppuVar46 + (1 - (int)param_3)));
              pppppppuVar39 = (uint *******)FUN_0c12bcd8(&uStack_b8);
              pppppppuVar38 = (uint *******)(uint)*(byte *)pppppppuVar46;
              param_3 = pppppppuVar46;
              break;
            case (uint *******)0x48:
              pppppppuVar38 = (uint *******)(uint)*(byte *)((int)param_3 + 1);
              if (((uint)pppppppuVar38 & 0xdf) == 0x48) {
                param_3 = (uint *******)((int)param_3 + 2);
                pppppppuVar38 = (uint *******)(uint)*(byte *)param_3;
                iVar12 = -2;
              }
              else {
                iVar12 = -1;
                param_3 = (uint *******)((int)param_3 + 1);
              }
              break;
            case (uint *******)0x4c:
              pppppppuVar38 = (uint *******)(uint)*(byte *)((int)param_3 + 1);
              if (((uint)pppppppuVar38 & 0xdf) == 0x4c) {
                param_3 = (uint *******)((int)param_3 + 2);
                pppppppuVar38 = (uint *******)(uint)*(byte *)param_3;
                iVar12 = 2;
              }
              else {
                iVar12 = 1;
                param_3 = (uint *******)((int)param_3 + 1);
              }
            }
            goto joined_r0x0c12e0d6;
          }
          pppppppuVar38 = pppppppuVar38 + -0x1a;
          if (((uint)pppppppuVar38 & 0xff) < 0x13) {
            pppppppuVar14 = (uint *******)&UNK_0c12e0f0;
            puVar16 = (undefined4 *)0x0;
            switch(pppppppuVar38) {
            case (uint *******)0x0:
              goto FUN_0c1ee0bc;
            case (uint *******)0x1:
            case (uint *******)0x3:
            case (uint *******)0x5:
            case (uint *******)0x6:
            case (uint *******)0x7:
            case (uint *******)0x8:
            case (uint *******)0x9:
            case (uint *******)0xa:
            case (uint *******)0xb:
            case (uint *******)0xc:
            case (uint *******)0xd:
            case (uint *******)0xe:
            case (uint *******)0xf:
            case (uint *******)0x10:
            case (uint *******)0x11:
              *(short *)((int)pppppuVar19 + 0x36) = (short)((ulonglong)uVar51 >> 0x20);
              goto code_r0x0c1ee014;
            case (uint *******)0x2:
              *(undefined2 *)(pppppuVar19 + 0xb) = 0xe0f0;
              lVar52 = ZEXT48(pppppuVar19) << 0x20;
              goto code_r0x0c1ee13e;
            case (uint *******)0x4:
              goto FUN_0c1ee09e;
            case (uint *******)0x12:
              goto FUN_0c1ee00e;
            }
          }
LAB_0c12e012:
          param_3 = (uint *******)((int)param_3 + 1);
          pppppppuVar38 = (uint *******)(uint)*(byte *)param_3;
joined_r0x0c12e0d6:
          if (pppppppuVar38 == (uint *******)0x0) goto LAB_0c12e01c;
        }
        if (pppppppuVar38 == (uint *******)0x25) goto LAB_0c12e01c;
        pppppppuVar25 = pppppppuStack_e8;
        pppppppuVar11 = pppppppuStack_e4;
        if (pppppppuVar38 != (uint *******)0x73) goto joined_r0x0c12e2e6;
        if (ppppppuStack_ec != (uint ******)0x0) {
          pppppppuStack_100 = (uint *******)0x0;
          goto LAB_0c12e676;
        }
        if (uStack_fc == 0) {
          pppppppuStack_100 = pppppppuStack_e8;
          pppppppuStack_e8 = (uint *******)((int)pppppppuStack_e8 + (int)pppppppuVar39);
        }
        else {
          pppppppuStack_100 = (uint *******)*pppppppuStack_e8;
          pppppppuStack_e8 = pppppppuStack_e8 + 1;
        }
        *(undefined1 *)pppppppuStack_100 = 0;
        iVar13 = FUN_0c1242c4(pppppppuStack_e4);
        ppppppuVar26 = ppppppuStack_ec;
        while (ppppppuStack_ec = ppppppuVar26, iVar13 != 0) {
          pppppppuStack_e0 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar14 = pppppppuStack_e0;
LAB_0c12e676:
          iVar13 = FUN_0c1242c4(pppppppuVar14);
          ppppppuVar26 = ppppppuStack_ec;
        }
        pppppppuStack_e4 = pppppppuVar14;
        if (0 < (int)pppppppuVar14) {
          iVar13 = 0;
          if (pppppppuVar39 == (uint *******)0x0) {
            do {
              iVar15 = FUN_0c1242c4(pppppppuVar14);
              if (iVar15 != 0) break;
              if (ppppppuVar26 == (uint ******)0x0) {
                *(char *)((int)pppppppuStack_100 + iVar13) = (char)pppppppuVar14;
              }
              pppppppuVar14 = (uint *******)(*(code *)param_1[2])(param_1);
              iVar13 = iVar13 + 1;
              pppppppuStack_e0 = pppppppuVar14;
            } while (0 < (int)pppppppuVar14);
            if (ppppppuStack_ec == (uint ******)0x0) goto LAB_0c12e6d6;
          }
          else if (ppppppuVar26 == (uint ******)0x0) {
            pppppppuStack_110 = (uint *******)((int)pppppppuStack_100 + -1);
            while (((iVar13 < (int)pppppppuVar39 && (0 < (int)pppppppuVar14)) &&
                   (iVar15 = FUN_0c1242c4(pppppppuVar14), iVar15 == 0))) {
              pppppppuStack_110 = (uint *******)((int)pppppppuStack_110 + 1);
              *(char *)pppppppuStack_110 = (char)pppppppuVar14;
              pppppppuVar14 = (uint *******)(*(code *)param_1[2])(param_1);
              iVar13 = iVar13 + 1;
              pppppppuStack_e0 = pppppppuVar14;
            }
LAB_0c12e6d6:
            pppppppuStack_e4 = pppppppuVar14;
            ppppppuStack_f0 = (uint ******)((int)ppppppuStack_f0 + 1);
            *(undefined1 *)((int)pppppppuStack_100 + iVar13) = 0;
            pppppppuVar14 = pppppppuStack_e4;
          }
          else {
            while ((iVar13 < (int)pppppppuVar39 && (0 < (int)pppppppuVar14))) {
              iVar15 = FUN_0c1242c4(pppppppuVar14);
              iVar13 = iVar13 + 1;
              if (iVar15 != 0) break;
              pppppppuVar14 = (uint *******)(*(code *)param_1[2])(param_1);
              pppppppuStack_e0 = pppppppuVar14;
            }
          }
          pppppppuStack_e4 = pppppppuVar14;
          ppppppuStack_f8 = (uint ******)((int)ppppppuStack_f8 + 1);
        }
        pppppppuVar38 = (uint *******)(uint)*(byte *)param_3;
        pppppppuVar25 = pppppppuStack_e8;
        pppppppuVar11 = pppppppuStack_e4;
joined_r0x0c12e2e6:
        pppppppuStack_e8 = pppppppuVar25;
        pppppppuStack_e4 = pppppppuVar11;
        if (pppppppuVar38 == (uint *******)0x5b) {
          pppppppuStack_110 = (uint *******)((int)&iRam00000000 + 1);
          uVar40 = (uint)*(byte *)((int)param_3 + 1);
          if (uVar40 == 0x5e) {
            bVar2 = *(byte *)((int)param_3 + 2);
            iVar12 = func_0x0c4c8980(&ppppppuStack_d8,0,0x20);
            param_3 = (uint *******)((int)param_3 + 3);
            if (bVar2 != 0) {
              bVar50 = true;
              uVar40 = (uint)bVar2;
              goto LAB_0c12e6fa;
            }
LAB_0c12e7ec:
            ppppppuStack_d8 = (uint ******)~(uint)ppppppuStack_d8;
            pppppppuStack_d4 = (uint *******)~(uint)pppppppuStack_d4;
            pppppppuStack_d0 = (uint *******)~(uint)pppppppuStack_d0;
            uStack_cc = ~uStack_cc;
            pppppppuStack_c8 = (uint *******)~(uint)pppppppuStack_c8;
            uStack_c4 = ~uStack_c4;
            uStack_c0 = ~uStack_c0;
            uStack_bc = ~uStack_bc;
          }
          else {
            iVar12 = func_0x0c4c8980(&ppppppuStack_d8,0,0x20);
            param_3 = (uint *******)((int)param_3 + 2);
            if (uVar40 != 0) {
              bVar50 = false;
LAB_0c12e6fa:
              do {
                uVar42 = uVar40;
                *(byte *)(iVar12 + ((int)uVar42 >> 3)) =
                     (byte)(1 << (uVar42 & 7)) | *(byte *)(iVar12 + ((int)uVar42 >> 3));
                pppppppuVar11 = (uint *******)((int)param_3 + 1);
                while (param_3 = pppppppuVar11, uVar40 = (uint)*(byte *)((int)param_3 + -1),
                      uVar40 == 0x2d) {
                  uVar47 = (uint)*(byte *)param_3;
                  if ((uVar47 == 0x5d) || (uVar18 = uVar42, (int)uVar47 < (int)uVar42))
                  goto LAB_0c12e6fa;
                  do {
                    uVar18 = uVar18 + 1;
                    *(byte *)(iVar12 + ((int)uVar18 >> 3)) =
                         (byte)(1 << (uVar18 & 7)) | *(byte *)(iVar12 + ((int)uVar18 >> 3));
                  } while ((int)uVar18 < (int)uVar47);
                  iVar13 = (uVar47 - uVar42) + -1;
                  if ((int)uVar47 <= (int)uVar42) {
                    iVar13 = 0;
                  }
                  uVar42 = uVar42 + 1 + iVar13;
                  pppppppuStack_100 = param_3;
                  pppppppuVar11 = (uint *******)((int)param_3 + 2);
                }
              } while ((uVar40 != 0x5d) && (uVar40 != 0));
              if (bVar50) goto LAB_0c12e7ec;
            }
          }
          ppppppuVar26 = ppppppuStack_ec;
          pppppppuVar11 = pppppppuStack_e4;
          if (ppppppuStack_ec == (uint ******)0x0) {
            if (uStack_fc == 0) {
              pppppppuVar38 = pppppppuStack_e8;
              pppppppuStack_e8 = (uint *******)((int)pppppppuStack_e8 + (int)pppppppuVar39);
            }
            else {
              pppppppuVar38 = (uint *******)*pppppppuStack_e8;
              pppppppuStack_e8 = pppppppuStack_e8 + 1;
            }
            *(undefined1 *)pppppppuVar38 = 0;
            if (0 < (int)pppppppuStack_e4) {
              if (pppppppuVar39 == (uint *******)0x0) goto LAB_0c12eb3e;
              puVar41 = (undefined1 *)((int)pppppppuVar38 + -1);
              iVar12 = 0;
              while (((iVar12 < (int)pppppppuVar39 && (0 < (int)pppppppuVar11)) &&
                     (((int)(uint)*(byte *)((int)&ppppppuStack_d8 + ((int)pppppppuVar11 >> 3)) >>
                      ((uint)pppppppuVar11 & 7)) << 0x1f < 0))) {
                puVar41 = puVar41 + 1;
                *puVar41 = (char)pppppppuVar11;
                pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
                iVar12 = iVar12 + 1;
                pppppppuStack_e0 = pppppppuVar11;
              }
              pppppppuStack_e4 = pppppppuVar11;
              if (iVar12 == 0) goto LAB_0c12ec6e;
LAB_0c12e648:
              ppppppuStack_f0 = (uint ******)((int)ppppppuStack_f0 + 1);
              *(undefined1 *)((int)pppppppuVar38 + iVar12) = 0;
              goto LAB_0c12e654;
            }
          }
          else if (0 < (int)pppppppuStack_e4) {
            if (pppppppuVar39 == (uint *******)0x0) {
              pppppppuVar38 = (uint *******)0x0;
LAB_0c12eb3e:
              iVar12 = 0;
              while( true ) {
                if (((int)pppppppuVar11 < 1) ||
                   (-1 < ((int)(uint)*(byte *)((int)&ppppppuStack_d8 + ((int)pppppppuVar11 >> 3)) >>
                         ((uint)pppppppuVar11 & 7)) << 0x1f)) break;
                if (ppppppuVar26 == (uint ******)0x0) {
                  *(char *)((int)pppppppuVar38 + iVar12) = (char)pppppppuVar11;
                }
                pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
                iVar12 = iVar12 + 1;
                pppppppuStack_e0 = pppppppuVar11;
              }
              if (iVar12 == 0) goto LAB_0c12ec6e;
              pppppppuStack_e4 = pppppppuVar11;
              if (ppppppuStack_ec == (uint ******)0x0) goto LAB_0c12e648;
            }
            else {
              iVar12 = 0;
              while( true ) {
                if ((((int)pppppppuVar39 <= iVar12) || ((int)pppppppuVar11 < 1)) ||
                   (-1 < ((int)(uint)*(byte *)((int)&ppppppuStack_d8 + ((int)pppppppuVar11 >> 3)) >>
                         ((uint)pppppppuVar11 & 7)) << 0x1f)) break;
                pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
                iVar12 = iVar12 + 1;
                pppppppuStack_e0 = pppppppuVar11;
              }
              pppppppuStack_e4 = pppppppuVar11;
              if (iVar12 == 0) goto LAB_0c12ec6e;
            }
LAB_0c12e654:
            ppppppuStack_f8 = (uint ******)((int)ppppppuStack_f8 + 1);
          }
          goto LAB_0c12df70;
        }
        pppppppuStack_110 = (uint *******)((int)&iRam00000000 + 1);
        if (pppppppuVar38 == (uint *******)0x63) {
          if (ppppppuStack_ec != (uint ******)0x0) {
            if ((int)pppppppuVar11 < 1) goto LAB_0c12e302;
            if (pppppppuVar39 == (uint *******)0x0) {
              pppppppuVar39 = (uint *******)((int)&iRam00000000 + 1);
            }
            else if ((int)pppppppuVar39 < 1) goto LAB_0c12ec6e;
            do {
              if ((int)pppppppuVar11 < 1) break;
              pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
              pppppppuVar46 = (uint *******)((int)pppppppuVar46 + 1);
              pppppppuStack_e0 = pppppppuVar11;
            } while ((int)pppppppuVar46 < (int)pppppppuVar39);
            pppppppuStack_e4 = pppppppuVar11;
            if (pppppppuVar39 == pppppppuVar46) goto LAB_0c12e5da;
            goto LAB_0c12ec6e;
          }
          if (uStack_fc == 0) {
            pppppppuStack_e8 = (uint *******)((int)pppppppuVar25 + (int)pppppppuVar39);
          }
          else {
            pppppppuStack_e8 = pppppppuVar25 + 1;
            pppppppuVar25 = (uint *******)*pppppppuVar25;
          }
          *(undefined1 *)pppppppuVar25 = 0;
          if ((int)pppppppuVar11 < 1) goto LAB_0c12e302;
          if (pppppppuVar39 == (uint *******)0x0) {
            pppppppuVar39 = (uint *******)((int)&iRam00000000 + 1);
          }
          else if ((int)pppppppuVar39 < 1) goto LAB_0c12ec6e;
          puVar41 = (undefined1 *)((int)pppppppuVar25 + -1);
          pppppppuVar38 = (uint *******)0x0;
          do {
            if ((int)pppppppuVar11 < 1) break;
            puVar41 = puVar41 + 1;
            *puVar41 = (char)pppppppuVar11;
            pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
            pppppppuVar38 = (uint *******)((int)pppppppuVar38 + 1);
            pppppppuStack_e0 = pppppppuVar11;
          } while ((int)pppppppuVar38 < (int)pppppppuVar39);
          pppppppuStack_e4 = pppppppuVar11;
          if (pppppppuVar38 != pppppppuVar39) goto LAB_0c12ec6e;
          goto LAB_0c12e5d4;
        }
LAB_0c12e01c:
        iVar13 = FUN_0c130bb0(0x2cb2a2b0,pppppppuVar38);
        if (iVar13 != 0) {
          pppppppuVar11 = pppppppuStack_e4;
          if (ppppppuStack_ec != (uint ******)0x0) goto LAB_0c12e244;
          switch(iVar12) {
          case 0:
            goto code_r0x0c12ea84;
          default:
            pppppppuVar38 = pppppppuStack_e8 + 1;
            if (uStack_fc != 0) {
              pppppppuStack_e8 = (uint *******)*pppppppuStack_e8;
            }
            *pppppppuStack_e8 = (uint ******)0x0;
            pppppppuStack_114 = pppppppuStack_e8;
            pppppppuStack_e8 = pppppppuVar38;
            break;
          case 2:
            if (uStack_fc == 0) {
              pppppppuStack_104 = pppppppuStack_e8;
              pppppppuStack_e8 = pppppppuStack_e8 + 2;
            }
            else {
              pppppppuStack_104 = (uint *******)*pppppppuStack_e8;
              pppppppuStack_e8 = pppppppuStack_e8 + 1;
            }
            *pppppppuStack_104 = (uint ******)0x0;
            pppppppuStack_104[1] = (uint ******)0x0;
            break;
          case -2:
            if (uStack_fc == 0) {
              pppppppuStack_10c = pppppppuStack_e8;
              pppppppuStack_e8 = (uint *******)((int)pppppppuStack_e8 + 1);
            }
            else {
              pppppppuStack_10c = (uint *******)*pppppppuStack_e8;
              pppppppuStack_e8 = pppppppuStack_e8 + 1;
            }
            *(undefined1 *)pppppppuStack_10c = 0;
            break;
          case -1:
            if (uStack_fc == 0) {
              pppppppuStack_108 = pppppppuStack_e8;
              pppppppuStack_e8 = (uint *******)((int)pppppppuStack_e8 + 2);
            }
            else {
              pppppppuStack_108 = (uint *******)*pppppppuStack_e8;
              pppppppuStack_e8 = pppppppuStack_e8 + 1;
            }
            *(undefined2 *)pppppppuStack_108 = 0;
          }
          goto LAB_0c12e244;
        }
        iVar13 = FUN_0c130bb0(0x2cb2a2bc,pppppppuVar38);
        pppppppuVar11 = pppppppuStack_e4;
        if (iVar13 == 0) {
          if (pppppppuVar38 == (uint *******)0x6e) {
            if (ppppppuStack_ec == (uint ******)0x0) {
              ppppppuVar26 = (uint ******)((int)*param_1 - (int)pppppppuVar24);
              if (0 < (int)pppppppuStack_e4) {
                ppppppuVar26 = (uint ******)((int)ppppppuVar26 + -1);
              }
              switch(iVar12) {
              case 0:
                pppppppuVar11 = pppppppuStack_e8 + 1;
                if (uStack_fc != 0) {
                  pppppppuStack_e8 = (uint *******)*pppppppuStack_e8;
                }
                pppppppuStack_11c = pppppppuStack_e8;
                *pppppppuStack_e8 = ppppppuVar26;
                pppppppuStack_e8 = pppppppuVar11;
                break;
              default:
                pppppppuVar11 = pppppppuStack_e8 + 1;
                if (uStack_fc != 0) {
                  pppppppuStack_e8 = (uint *******)*pppppppuStack_e8;
                }
                pppppppuStack_114 = pppppppuStack_e8;
                *pppppppuStack_e8 = ppppppuVar26;
                pppppppuStack_e8 = pppppppuVar11;
                break;
              case 2:
                if (uStack_fc == 0) {
                  pppppppuStack_104 = pppppppuStack_e8;
                  pppppppuStack_e8 = pppppppuStack_e8 + 2;
                }
                else {
                  pppppppuStack_104 = (uint *******)*pppppppuStack_e8;
                  pppppppuStack_e8 = pppppppuStack_e8 + 1;
                }
                *pppppppuStack_104 = ppppppuVar26;
                pppppppuStack_104[1] = (uint ******)0x0;
                break;
              case -2:
                if (uStack_fc == 0) {
                  pppppppuStack_10c = pppppppuStack_e8;
                  pppppppuStack_e8 = (uint *******)((int)pppppppuStack_e8 + 1);
                }
                else {
                  pppppppuStack_10c = (uint *******)*pppppppuStack_e8;
                  pppppppuStack_e8 = pppppppuStack_e8 + 1;
                }
                *(char *)pppppppuStack_10c = (char)ppppppuVar26;
                break;
              case -1:
                if (uStack_fc == 0) {
                  pppppppuStack_108 = pppppppuStack_e8;
                  pppppppuStack_e8 = (uint *******)((int)pppppppuStack_e8 + 2);
                }
                else {
                  pppppppuStack_108 = (uint *******)*pppppppuStack_e8;
                  pppppppuStack_e8 = pppppppuStack_e8 + 1;
                }
                *(short *)pppppppuStack_108 = (short)ppppppuVar26;
              }
            }
            goto LAB_0c12e5da;
          }
          if (pppppppuVar38 != (uint *******)0x25) goto LAB_0c12e302;
          if (pppppppuStack_e4 == (uint *******)0x25) {
            pppppppuStack_e4 = (uint *******)(*(code *)param_1[2])(param_1);
            param_3 = (uint *******)((int)param_3 + 1);
            pppppppuStack_e0 = pppppppuStack_e4;
            goto LAB_0c12df70;
          }
          goto LAB_0c12e2b4;
        }
        pppppppuVar38 = (uint *******)0x0;
        if (ppppppuStack_ec != (uint ******)0x0) {
          pppppppuVar46 = (uint *******)0x0;
          goto LAB_0c12e740;
        }
        if (iVar12 < 1) {
          pppppppuVar14 = pppppppuStack_e8 + 1;
          if (uStack_fc != 0) {
            pppppppuStack_e8 = (uint *******)*pppppppuStack_e8;
          }
          pppppppuVar46 = (uint *******)0x0;
          *pppppppuStack_e8 = (uint ******)0x0;
          pppppppuVar38 = pppppppuStack_e8;
          pppppppuStack_e8 = pppppppuVar14;
          goto LAB_0c12e740;
        }
        if (uStack_fc == 0) {
          pppppppuVar46 = pppppppuStack_e8;
          pppppppuStack_e8 = pppppppuStack_e8 + 2;
        }
        else {
          pppppppuVar46 = (uint *******)*pppppppuStack_e8;
          pppppppuStack_e8 = pppppppuStack_e8 + 1;
        }
        *pppppppuVar46 = (uint ******)0x0;
        pppppppuVar46[1] = (uint ******)0x0;
        pppppppuVar14 = (uint *******)FUN_0c1242c4(pppppppuStack_e4);
        if (pppppppuVar14 != (uint *******)0x0) {
          do {
            pppppppuStack_e0 = (uint *******)(*(code *)param_1[2])(param_1);
            pppppppuVar11 = pppppppuStack_e0;
LAB_0c12e740:
            iVar13 = FUN_0c1242c4(pppppppuVar11);
          } while (iVar13 != 0);
          pppppppuVar14 = (uint *******)0x0;
        }
        pppppppuStack_e4 = pppppppuVar11;
        if ((int)pppppppuVar11 < 1) goto LAB_0c12e302;
        pppppppuVar25 = pppppppuVar14;
        pppppppuVar53 = pppppppuVar14;
        in_stack_fffffedc = pppppppuVar14;
        pppppppuStack_118 = pppppppuVar14;
        pppppppuStack_100 = param_3;
        if ((undefined1 *)0x7e < (undefined1 *)((int)pppppppuVar39 + -1)) {
          pppppppuVar39 = (uint *******)0x7f;
        }
        do {
          if (pppppppuStack_118 != (uint *******)0x0) break;
          if ((int)pppppppuVar11 < 0x46) {
            if (0x2a < (int)pppppppuVar11) {
              switch(pppppppuVar11) {
              case (uint *******)0x2b:
              case (uint *******)0x2d:
                pppppppuVar10 = pppppppuVar25;
                if (pppppppuVar25 == (uint *******)0x0) goto code_r0x0c12e74c;
                goto code_r0x0c12e76a;
              case (uint *******)0x2e:
                if (pppppppuVar53 == (uint *******)0x0) {
                  pppppppuVar25 = (uint *******)((int)&iRam00000000 + 1);
                  pppppppuVar53 = (uint *******)((int)&iRam00000000 + 1);
                  goto LAB_0c12e74e;
                }
                break;
              case (uint *******)0x30:
              case (uint *******)0x31:
              case (uint *******)0x32:
              case (uint *******)0x33:
              case (uint *******)0x34:
              case (uint *******)0x35:
              case (uint *******)0x36:
              case (uint *******)0x37:
              case (uint *******)0x38:
              case (uint *******)0x39:
code_r0x0c12e74c:
                pppppppuVar25 = (uint *******)((int)&iRam00000000 + 1);
                goto LAB_0c12e74e;
              case (uint *******)0x45:
                goto code_r0x0c12e908;
              }
            }
            break;
          }
          if (pppppppuVar11 != (uint *******)0x65) break;
code_r0x0c12e908:
          if (in_stack_fffffedc != (uint *******)0x0) break;
          in_stack_fffffedc = (uint *******)((int)&iRam00000000 + 1);
          pppppppuVar25 = (uint *******)0x0;
LAB_0c12e74e:
          *(char *)((int)&param_5 + (int)(pppppppuVar14 + -0x2e)) = (char)pppppppuVar11;
          pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
          pppppppuVar10 = pppppppuStack_118;
          pppppppuStack_e0 = pppppppuVar11;
code_r0x0c12e76a:
          pppppppuStack_118 = pppppppuVar10;
        } while ((int)pppppppuVar14 < (int)pppppppuVar39);
        param_3 = pppppppuStack_100;
        pppppppuStack_e4 = pppppppuVar11;
        *(undefined1 *)((int)&param_5 + (int)(pppppppuVar14 + -0x2e)) = 0;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        uVar29 = *puVar16;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        pppppppuStack_100 = (uint *******)&uStack_b8;
        *puVar16 = 0;
        if (iVar12 < 1) {
          unaff_s18 = (uint ******)FUN_0c12cfcc(pppppppuStack_100,&pppppppuStack_dc);
        }
        else {
          unaff_d8 = FUN_0c12cfe4();
        }
        if ((pppppppuStack_dc == pppppppuStack_100) ||
           (piVar17 = (int *)FUN_0c1245bc(), *piVar17 == 0x22)) goto LAB_0c12ed5c;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        *puVar16 = uVar29;
        if (ppppppuStack_ec == (uint ******)0x0) {
          if (iVar12 < 1) {
            *pppppppuVar38 = unaff_s18;
          }
          else {
            *(undefined8 *)pppppppuVar46 = unaff_d8;
          }
          goto LAB_0c12e5d4;
        }
        goto LAB_0c12e5da;
      }
      pppppppuVar39 = (uint *******)0x0;
code_r0x0c12ea84:
      pppppppuVar38 = pppppppuStack_e8 + 1;
      if (uStack_fc != 0) {
        pppppppuStack_e8 = (uint *******)*pppppppuStack_e8;
      }
      iVar12 = 0;
      pppppppuStack_11c = pppppppuStack_e8;
      ppppppuStack_ec = (uint ******)0x0;
      *pppppppuStack_e8 = (uint ******)0x0;
      pppppppuVar11 = pppppppuStack_e4;
      pppppppuStack_e8 = pppppppuVar38;
LAB_0c12e244:
      while (iVar13 = FUN_0c1242c4(pppppppuVar11), iVar13 != 0) {
        pppppppuStack_e0 = (uint *******)(*(code *)param_1[2])(param_1);
        pppppppuVar11 = pppppppuStack_e0;
      }
      pppppppuStack_e4 = pppppppuVar11;
      if ((int)pppppppuVar11 < 1) {
LAB_0c12e302:
        param_3 = (uint *******)((int)param_3 + 1);
        goto LAB_0c12df70;
      }
      if ((undefined1 *)0x7e < (undefined1 *)((int)pppppppuVar39 + -1)) {
        pppppppuVar39 = (uint *******)0x7f;
      }
      pppppppuVar38 = (uint *******)0x0;
      switch(*(undefined1 *)param_3) {
      case 0x58:
      case 0x70:
      case 0x78:
        pppppppuStack_100 = (uint *******)&uStack_b8;
        iVar13 = 0;
        pppppppuVar38 = (uint *******)0x0;
        pppppppuVar46 = pppppppuStack_100;
        do {
          if (pppppppuVar11 == (uint *******)0x30) {
            if (iVar13 == 0) {
              iVar13 = 1;
            }
          }
          else {
            if ((int)pppppppuVar11 < 0x31) {
              if ((pppppppuVar11 == (uint *******)0x2b) || (pppppppuVar11 == (uint *******)0x2d)) {
                if (pppppppuVar38 == (uint *******)0x0) goto code_r0x0c12e8c2;
                break;
              }
code_r0x0c12e8b8:
              if (5 < ((uint)pppppppuVar11 & 0xffffffdf) - 0x41) break;
            }
            else if (((uint)pppppppuVar11 & 0xffffffdf) == 0x58) {
              if (iVar13 != 1) break;
            }
            else if ((uint *******)0x9 < pppppppuVar11 + -0xc) goto code_r0x0c12e8b8;
            iVar13 = 2;
          }
code_r0x0c12e8c2:
          *(char *)pppppppuVar46 = (char)pppppppuVar11;
          pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar38 = (uint *******)((int)pppppppuVar38 + 1);
          pppppppuVar46 = (uint *******)((int)pppppppuVar46 + 1);
          pppppppuStack_e0 = pppppppuVar11;
        } while (pppppppuVar39 != pppppppuVar38);
        pppppppuStack_e4 = (uint *******)&puRam00000010;
        break;
      default:
        pppppppuStack_118 = (uint *******)((int)&iRam00000000 + 1);
        goto code_r0x0c12e3d6;
      case 0x62:
        pppppppuVar46 = (uint *******)&uStack_b8;
        pppppppuStack_100 = pppppppuVar46;
        if ((pppppppuVar11 != (uint *******)0x2d) && (pppppppuVar11 != (uint *******)0x2b))
        goto code_r0x0c12e488;
        do {
          *(char *)pppppppuVar46 = (char)pppppppuStack_e4;
          pppppppuStack_e4 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar38 = (uint *******)((int)pppppppuVar38 + 1);
          pppppppuStack_e0 = pppppppuStack_e4;
          if ((pppppppuVar39 == pppppppuVar38) ||
             ((pppppppuStack_e4 == (uint *******)0x2d || (pppppppuStack_e4 == (uint *******)0x2b))))
          break;
          pppppppuVar46 = (uint *******)((int)pppppppuVar46 + 1);
code_r0x0c12e488:
        } while (pppppppuStack_e4 + -0xc < (uint *******)((int)&iRam00000000 + 2));
        pppppppuStack_e4 = (uint *******)((int)&iRam00000000 + 2);
        break;
      case 0x69:
        pppppppuStack_100 = (uint *******)&uStack_b8;
        pppppppuVar14 = (uint *******)0x0;
        pppppppuVar38 = (uint *******)0xa;
        iVar13 = 0;
        pppppppuVar46 = pppppppuStack_100;
        do {
          if (pppppppuVar11 != (uint *******)0x30) {
            if ((int)pppppppuVar11 < 0x31) {
              if (((pppppppuVar11 == (uint *******)0x2b) || (pppppppuVar11 == (uint *******)0x2d))
                 && (pppppppuVar14 == (uint *******)0x0)) goto code_r0x0c12e98e;
            }
            else if (((uint)pppppppuVar11 & 0xffffffdf) == 0x58) {
              if (iVar13 == 1) {
                iVar13 = 2;
                pppppppuVar38 = (uint *******)&puRam00000010;
                goto code_r0x0c12e98e;
              }
            }
            else if (pppppppuVar11 + -0xc < (uint *******)0x8) {
              if ((uint *******)0x7 < pppppppuVar38) goto code_r0x0c12ea5c;
            }
            else if ((uint *******)((int)&iRam00000000 + 1) < pppppppuVar11 + -0xe) {
              if ((((undefined1 *)((int)pppppppuVar11 + -0x61) < (undefined1 *)0x6) ||
                  ((undefined1 *)((int)pppppppuVar11 + -0x41) < (undefined1 *)0x6)) &&
                 (pppppppuVar38 == (uint *******)&puRam00000010)) goto code_r0x0c12ea5c;
            }
            else if ((uint *******)0x9 < pppppppuVar38) {
code_r0x0c12ea5c:
              iVar13 = 2;
              goto code_r0x0c12e98e;
            }
            *(undefined1 *)((int)&param_5 + (int)(pppppppuVar14 + -0x2e)) = 0;
            pppppppuStack_e4 = pppppppuVar11;
            puVar16 = (undefined4 *)FUN_0c1245bc();
            uVar29 = *puVar16;
            puVar16 = (undefined4 *)FUN_0c1245bc();
            *puVar16 = 0;
            pppppppuStack_118 = pppppppuVar38;
            if (iVar12 != 2) goto LAB_0c12e976;
            goto code_r0x0c12ec04;
          }
          if (iVar13 == 0) {
            iVar13 = 1;
            pppppppuVar38 = (uint *******)0x8;
          }
code_r0x0c12e98e:
          *(char *)pppppppuVar46 = (char)pppppppuVar11;
          pppppppuVar11 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
          pppppppuVar46 = (uint *******)((int)pppppppuVar46 + 1);
          pppppppuStack_e0 = pppppppuVar11;
        } while (pppppppuVar39 != pppppppuVar14);
        *(undefined1 *)((int)&param_5 + (int)(pppppppuVar39 + -0x2e)) = 0;
        pppppppuStack_e4 = pppppppuVar38;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        uVar29 = *puVar16;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        *puVar16 = 0;
        pppppppuVar38 = pppppppuStack_e4;
        pppppppuStack_118 = param_3;
        if (iVar12 == 2) goto code_r0x0c12ec04;
        pppppppuStack_e4 = pppppppuStack_e0;
        goto LAB_0c12e976;
      case 0x6f:
        pppppppuVar46 = (uint *******)&uStack_b8;
        pppppppuStack_100 = pppppppuVar46;
        if ((pppppppuVar11 != (uint *******)0x2d) && (pppppppuVar11 != (uint *******)0x2b))
        goto code_r0x0c12e4fe;
        do {
          *(char *)pppppppuVar46 = (char)pppppppuStack_e4;
          pppppppuStack_e0 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar38 = (uint *******)((int)pppppppuVar38 + 1);
          if (pppppppuVar39 == pppppppuVar38) {
            pppppppuStack_e4 = (uint *******)0x8;
            goto code_r0x0c12e494;
          }
          pppppppuStack_e4 = pppppppuStack_e0;
          if ((pppppppuStack_e0 == (uint *******)0x2d) || (pppppppuStack_e0 == (uint *******)0x2b))
          break;
          pppppppuVar46 = (uint *******)((int)pppppppuVar46 + 1);
code_r0x0c12e4fe:
        } while (pppppppuStack_e4 + -0xc < (uint *******)0x8);
        *(undefined1 *)((int)&param_5 + (int)(pppppppuVar38 + -0x2e)) = 0;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        uVar29 = *puVar16;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        pppppppuVar11 = (uint *******)0x8;
        *puVar16 = 0;
        if (iVar12 == 2) goto LAB_0c12ec1a;
        goto LAB_0c12e532;
      case 0x75:
        pppppppuStack_118 = (uint *******)0x0;
code_r0x0c12e3d6:
        pppppppuVar46 = (uint *******)&uStack_b8;
        pppppppuStack_100 = pppppppuVar46;
        if (pppppppuVar11 == (uint *******)0x2d) goto LAB_0c12e428;
        if (pppppppuVar11 == (uint *******)0x2b) goto LAB_0c12e428;
        while (pppppppuStack_e4 + -0xc < (uint *******)0xa) {
LAB_0c12e428:
          *(char *)pppppppuVar46 = (char)pppppppuStack_e4;
          pppppppuStack_e4 = (uint *******)(*(code *)param_1[2])(param_1);
          pppppppuVar38 = (uint *******)((int)pppppppuVar38 + 1);
          pppppppuStack_e0 = pppppppuStack_e4;
          if (((pppppppuVar39 == pppppppuVar38) || (pppppppuStack_e4 == (uint *******)0x2d)) ||
             (pppppppuStack_e4 == (uint *******)0x2b)) break;
          pppppppuVar46 = (uint *******)((int)pppppppuVar46 + 1);
        }
        *(undefined1 *)((int)&param_5 + (int)(pppppppuVar38 + -0x2e)) = 0;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        uVar29 = *puVar16;
        puVar16 = (undefined4 *)FUN_0c1245bc();
        *puVar16 = 0;
        if (iVar12 == 2) {
          pppppppuVar38 = (uint *******)0xa;
          pppppppuVar11 = (uint *******)0xa;
          if (pppppppuStack_118 == (uint *******)0x0) goto LAB_0c12ec1a;
code_r0x0c12ec04:
          uVar51 = FUN_0c12c240(pppppppuStack_100,&pppppppuStack_dc,pppppppuVar38);
          goto LAB_0c12ec0e;
        }
        pppppppuVar38 = (uint *******)0xa;
        pppppppuStack_e4 = pppppppuStack_e0;
        if (pppppppuStack_118 == (uint *******)0x0) goto LAB_0c12e532;
LAB_0c12e976:
        ppppppuVar26 = (uint ******)sgateway(pppppppuStack_100,&pppppppuStack_dc,pppppppuVar38);
        uVar51 = 0;
        goto LAB_0c12e544;
      }
code_r0x0c12e494:
      *(undefined1 *)((int)&param_5 + (int)(pppppppuVar38 + -0x2e)) = 0;
      puVar16 = (undefined4 *)FUN_0c1245bc();
      uVar29 = *puVar16;
      puVar16 = (undefined4 *)FUN_0c1245bc();
      *puVar16 = 0;
      pppppppuVar11 = pppppppuStack_e4;
      if (iVar12 == 2) {
LAB_0c12ec1a:
        uVar51 = FUN_0c12c404(pppppppuStack_100,&pppppppuStack_dc,pppppppuVar11);
LAB_0c12ec0e:
        pppppppuStack_e4 = pppppppuStack_e0;
        ppppppuVar26 = (uint ******)0x0;
      }
      else {
        pppppppuStack_e4 = pppppppuStack_e0;
LAB_0c12e532:
        ppppppuVar26 = (uint ******)FUN_0c12c2f0(pppppppuStack_100,&pppppppuStack_dc);
        uVar51 = 0;
      }
LAB_0c12e544:
      if ((pppppppuStack_dc == pppppppuStack_100) ||
         (piVar17 = (int *)FUN_0c1245bc(), *piVar17 == 0x22)) {
LAB_0c12ed5c:
        *pppppppuStack_f4 = (uint ******)pppppppuStack_e4;
        return ppppppuStack_f0;
      }
      puVar16 = (undefined4 *)FUN_0c1245bc();
      *puVar16 = uVar29;
      if (ppppppuStack_ec == (uint ******)0x0) {
        switch(iVar12) {
        case 0:
          *pppppppuStack_11c = ppppppuVar26;
          break;
        default:
          *pppppppuStack_114 = ppppppuVar26;
          break;
        case 2:
          *(undefined8 *)pppppppuStack_104 = uVar51;
          break;
        case -2:
          *(char *)pppppppuStack_10c = (char)ppppppuVar26;
          break;
        case -1:
          *(short *)pppppppuStack_108 = (short)ppppppuVar26;
        }
LAB_0c12e5d4:
        ppppppuStack_f0 = (uint ******)((int)ppppppuStack_f0 + 1);
      }
LAB_0c12e5da:
      param_3 = (uint *******)((int)param_3 + 1);
      ppppppuStack_f8 = (uint ******)((int)ppppppuStack_f8 + 1);
LAB_0c12df70:
    } while (*(char *)param_3 != '\0');
    *pppppppuStack_f4 = (uint ******)pppppppuStack_e4;
joined_r0x0c12e2c2:
    if (ppppppuStack_f8 == (uint ******)0x0) {
      if (pppppppuStack_110 != (uint *******)0x0) {
        ppppppuStack_f0 = (uint ******)0xffffffff;
      }
      return ppppppuStack_f0;
    }
  }
  return ppppppuStack_f0;
code_r0x0c1ee014:
  do {
    while (pppppuVar19 != pppppppuVar39[0x52][(int)pppppppuVar14 * 2 + 1]) {
      pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
      if (pppppppuVar14 == pppppppuVar38) goto code_r0x0c1eeda6;
    }
    *puVar16 = pppppppuVar14;
    do {
      uVar47 = uVar47 + 1;
      pppppppuVar46 = pppppppuVar46 + 5;
      if (*(int *)(puVar48 + 0x20) <= (int)uVar47) {
        pppppppuVar14 = (uint *******)pppppppuVar39[5][1];
        pppppppuVar46 = (uint *******)pppppppuVar39[5];
        goto joined_r0x0c1edf78;
      }
      puVar16 = (undefined4 *)(*(int *)(puVar48 + 0x1c) + (int)pppppppuVar46);
    } while (*(char *)(puVar16 + 2) != '\0');
    pppppppuVar38 = (uint *******)pppppppuVar39[0x50];
    pppppuVar19 = (uint *****)puVar16[3];
    pppppppuVar14 = (uint *******)0x0;
FUN_0c1ee00e:
  } while (0 < (int)pppppppuVar38);
code_r0x0c1eeda6:
  uVar29 = FUN_0c1b4970(pppppppuStack_10c[4],&pppppppuStack_e0,pppppuVar19);
  FUN_0c1c9e88(pppppppuStack_10c,0x2cb3b810,uVar29);
  goto code_r0x0c1edfc2;
joined_r0x0c1edf78:
  pppppppuVar38 = pppppppuVar14;
  if (pppppppuVar39 + 4 == pppppppuVar46) goto code_r0x0c1edfb4;
  ppppppuVar26 = *(uint *******)((int)pppppppuVar46 + 0xfffffff0);
  uVar51 = FUN_0c1eddc8(pppppppuStack_10c,(uint *******)((int)pppppppuVar46 + 0xffffffe8));
  pppppuVar19 = (uint *****)((ulonglong)uVar51 >> 0x20);
  if (pppppuVar19 == (uint *****)0x6) goto code_r0x0c1edfc2;
  if ((int)ppppppuVar26 < 0) {
    FUN_0c124180(0x2cb3a3ec,0x807d,0);
    goto code_r0x0c1edfb4;
  }
  ppppppuVar20 = pppppppuVar39[0x4d];
  ppppppuVar20[(int)ppppppuVar26 * 2] = (uint *****)uVar51;
  ppppppuVar20[(int)ppppppuVar26 * 2 + 1] = pppppuVar19;
  pppppppuVar14 = *(uint ********)((int)pppppppuVar38 + 4);
  pppppppuVar46 = pppppppuVar38;
  goto joined_r0x0c1edf78;
code_r0x0c1edfb4:
  iVar12 = FUN_0c1ecd58(pppppppuStack_10c,pppppppuVar39);
  if (iVar12 == 0) {
    pppppppuStack_100 = (uint *******)pppppppuVar39[0x5c];
    pppppppuStack_118 = (uint *******)pppppppuVar39[0x49];
    pppppppuVar46 = (uint *******)pppppppuVar39[0x40];
    pppppppuStack_110 = (uint *******)pppppppuVar39[0x41];
    puVar48 = &UNK_0c1ee059;
    pppppppuStack_e0 = pppppppuVar46;
    pppppppuStack_dc = pppppppuStack_110;
    ppppppuVar26 = (uint ******)FUN_0c21a0f4(&ppppppuStack_f8,pppppppuStack_10c[4],&UNK_0c272f11);
    if (pppppppuVar39[0x54] != (uint ******)0x0) {
      puVar48 = &UNK_0c1eedcd;
      ppppppuVar26 = (uint ******)FUN_0c1d4020(*pppppppuVar39,(int)pppppppuVar39[0x54] << 4);
      pppppppuVar39[0x53] = ppppppuVar26;
      if (ppppppuVar26 == (uint ******)0x0) goto code_r0x0c1edfc2;
    }
    ppppppuVar20 = pppppppuVar39[0x57];
    lVar52 = CONCAT44(ppppppuVar20,ppppppuVar26);
    if ((ppppppuVar20 != (uint ******)0x0) &&
       (pppppppuVar38 = (uint *******)(*(byte *)((int)pppppppuVar39 + 0x6e) & 2),
       lVar52 = CONCAT44(ppppppuVar20,ppppppuVar26), (*(byte *)((int)pppppppuVar39 + 0x6e) & 2) == 0
       )) {
      puVar48 = &UNK_0c1ef1ff;
      lVar52 = FUN_0c1d4020(*pppppppuVar39,(int)ppppppuVar20 << 3);
      pppppppuVar39[0x56] = (uint ******)lVar52;
      if ((uint ******)lVar52 == (uint ******)0x0) goto code_r0x0c1edfc2;
      pppppppuVar39[0x5a] = (uint ******)pppppppuVar38;
      pppppppuVar39[0x59] = pppppppuVar39[0x5c];
    }
    if (-1 < (int)pppppppuVar39[0x2d]) {
      FUN_0c21a21c(&ppppppuStack_f8,0xc);
      FUN_0c21a21c(&ppppppuStack_f8,4);
      pppppppuVar38 = (uint *******)pppppppuVar39[0x2d];
      if ((int)pppppppuVar38 < 4) {
        puVar48 = &UNK_0c1eef13;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + -0x39) & 0xff);
      }
      else if ((int)pppppppuVar38 < 0x100) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc1);
        puVar48 = &UNK_0c1eed41;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x59);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
        puVar48 = &UNK_0c1efc01;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
    if (-1 < (int)pppppppuVar39[0x2c]) {
      FUN_0c21a21c(&ppppppuStack_f8,0xc);
      FUN_0c21a21c(&ppppppuStack_f8,2);
      pppppppuVar38 = (uint *******)pppppppuVar39[0x2c];
      if ((int)pppppppuVar38 < 4) {
        puVar48 = &UNK_0c1eef25;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + -0x39) & 0xff);
      }
      else if ((int)pppppppuVar38 < 0x100) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc1);
        puVar48 = &UNK_0c1eed05;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x59);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
        puVar48 = &UNK_0c1efc1f;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
    if (-1 < (int)pppppppuVar39[0x2b]) {
      FUN_0c21a21c(&ppppppuStack_f8,0xc);
      FUN_0c21a21c(&ppppppuStack_f8,3);
      pppppppuVar38 = (uint *******)pppppppuVar39[0x2b];
      if ((int)pppppppuVar38 < 4) {
        puVar48 = &UNK_0c1eef5b;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + -0x39) & 0xff);
      }
      else if ((int)pppppppuVar38 < 0x100) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc1);
        puVar48 = &UNK_0c1eec51;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x59);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
        puVar48 = &UNK_0c1efcb9;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
    pppppppuStack_11c = (uint *******)0x0;
    if (-1 < (int)pppppppuVar39[0x2a]) {
      pppppppuVar14 = (uint *******)pppppppuVar39[0x18];
FUN_0c1ee09e:
      if (pppppppuVar14 == (uint *******)0x0) {
        FUN_0c21a21c(&ppppppuStack_f8,8);
        pppppppuVar38 = (uint *******)pppppppuVar39[0x2a];
        if ((int)pppppppuVar38 < 4) {
          pppppuVar19 = (uint *****)((int)pppppppuVar38 + -0x39);
FUN_0c1ee0bc:
          puVar48 = &UNK_0c1ee0c7;
          lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppuVar19 & 0xff);
        }
        else {
          if (0xff < (int)pppppppuVar38) goto code_r0x0c1efd2a;
          FUN_0c21a21c(&ppppppuStack_f8,0xc1);
          puVar48 = &UNK_0c1ef2ad;
          lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
        }
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x61);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar39[0x2a]);
        puVar48 = &UNK_0c1eee0b;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
code_r0x0c1ee0c6:
    if (-1 < (int)pppppppuVar39[0x26]) {
      if (((int)((uint)*(byte *)((int)pppppppuVar39 + 0x6e) << 0x1f) < 0) ||
         (pppppppuVar39[0xe] == (uint ******)0x0)) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc);
        FUN_0c21a21c(&ppppppuStack_f8,0);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0xc);
        FUN_0c21a21c(&ppppppuStack_f8,1);
      }
      if (-1 < (int)pppppppuVar39[0x27]) {
        FUN_0c1b3e24(&ppppppuStack_f8,0x5a);
      }
      pppppppuVar38 = (uint *******)pppppppuVar39[0x26];
      if ((int)pppppppuVar38 < 4) {
        puVar48 = &UNK_0c1eede9;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + -0x39) & 0xff);
      }
      else if ((int)pppppppuVar38 < 0x100) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc1);
        puVar48 = &UNK_0c1ee12b;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x59);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
        puVar48 = &UNK_0c1ef2f1;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
    if (-1 < (int)pppppppuVar39[0x28]) {
      FUN_0c21a21c(&ppppppuStack_f8,0xc);
      FUN_0c21a21c(&ppppppuStack_f8,2);
      pppppppuVar38 = (uint *******)pppppppuVar39[0x28];
      if ((int)pppppppuVar38 < 4) {
        puVar48 = &UNK_0c1eef37;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + -0x39) & 0xff);
      }
      else if ((int)pppppppuVar38 < 0x100) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc1);
        puVar48 = &UNK_0c1eecc9;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x59);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
        puVar48 = &UNK_0c1efc9b;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
    if (-1 < (int)pppppppuVar39[0x24]) {
      FUN_0c21a21c(&ppppppuStack_f8,0xc);
      FUN_0c21a21c(&ppppppuStack_f8,5);
      pppppppuVar38 = (uint *******)pppppppuVar39[0x24];
      if ((int)pppppppuVar38 < 4) {
        puVar48 = &UNK_0c1eef49;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + -0x39) & 0xff);
      }
      else if ((int)pppppppuVar38 < 0x100) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc1);
        puVar48 = &UNK_0c1eec8d;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x59);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
        puVar48 = &UNK_0c1efc3d;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
code_r0x0c1ee13e:
    if (-1 < (int)pppppppuVar39[0x25]) {
      FUN_0c21a21c(&ppppppuStack_f8,0xc);
      FUN_0c21a21c(&ppppppuStack_f8,5);
      pppppppuVar38 = (uint *******)pppppppuVar39[0x25];
      if ((int)pppppppuVar38 < 4) {
        puVar48 = &UNK_0c1eef01;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + -0x39) & 0xff);
      }
      else if ((int)pppppppuVar38 < 0x100) {
        FUN_0c21a21c(&ppppppuStack_f8,0xc1);
        puVar48 = &UNK_0c1eec15;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
      }
      else {
        FUN_0c21a21c(&ppppppuStack_f8,0x59);
        uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
        puVar48 = &UNK_0c1efcd7;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      }
    }
    if ((int)pppppppuStack_110 < 1) goto code_r0x0c1ee282;
    ppppppuVar26 = (uint ******)0x0;
    pppppppuVar11 = pppppppuVar46;
code_r0x0c1ee156:
    iVar12 = (int)((ulonglong)lVar52 >> 0x20);
    pppppppuVar38 = (uint *******)(uint)*(byte *)((int)pppppppuVar11 + (int)ppppppuVar26);
    pppppppuVar14 = (uint *******)(uint)*(byte *)((int)pppppppuVar38 * 4 + 0x2cce9038);
    pppppppuVar46 = (uint *******)((int)pppppppuVar11 + (int)ppppppuVar26);
    param_1 = (uint ******)((int)pppppppuVar14 + (int)ppppppuVar26);
    if ((uint *******)0x5f < pppppppuVar38) {
      ppppppuVar20 = (uint ******)((int)pppppppuVar38 + -0x69);
      if (0x57 < ((uint)ppppppuVar20 & 0xff)) goto code_r0x0c1ee310;
      bVar50 = ppppppuVar20 == (uint ******)0x57;
      ppppppuVar22 = (uint ******)&UNK_0c1ee53c;
      switch(ppppppuVar20) {
      case (uint ******)0x0:
      case (uint ******)0x1:
        if (bVar50) goto code_r0x0c2ae944;
        goto code_r0x0c2ae79e;
      case (uint ******)0x2:
        break;
      case (uint ******)0x3:
        iVar12 = (*(code *)param_1[3])();
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
        break;
      case (uint ******)0x4:
        pppppppuVar46[6] = ppppppuVar20;
        pppppppuVar46[7] = (uint ******)(uint)*(byte *)((int)pppppppuVar38 + 0x11d);
        pppppppuVar46[8] = (uint ******)(uint)*(ushort *)(pppppppuVar38 + 0x48);
        pppppppuVar46[9] = (uint ******)(uint)*(ushort *)((int)pppppppuVar38 + 0x122);
        pppppppuVar46[10] = (uint ******)(uint)*(byte *)((int)pppppppuVar38 + 0x11e);
        (*pppppppuVar38)[5] = (uint *****)0x57;
        ppppppuVar26 = (uint ******)(*(code *)(*pppppppuVar38)[1])(pppppppuVar38,1);
        if (*(char *)(param_1 + 3) == '\0' && *(char *)((int)param_1 + 0xd) == '\0') {
          bVar6 = 0;
          bVar2 = 0;
        }
        else {
          (*pppppppuVar38)[5] = (uint *****)0x5a;
          (*pppppppuVar38)[6] = (uint *****)(uint)*(byte *)(param_1 + 3);
          (*pppppppuVar38)[7] = (uint *****)(uint)*(byte *)((int)param_1 + 0xd);
          ppppppuVar26 = (uint ******)(*(code *)(*pppppppuVar38)[1])(pppppppuVar38,1);
          bVar2 = *(byte *)(param_1 + 3);
          bVar6 = *(byte *)((int)param_1 + 0xd);
        }
        pppppppuVar14 = (uint *******)((int)pppppppuVar14 + -0xe);
        if ((uint *******)((int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar6 * 3) ==
            pppppppuVar14) {
          return ppppppuVar26;
        }
        (*pppppppuVar38)[5] = (uint *****)0x58;
        goto code_r0x0c2aea36;
      case (uint ******)0x5:
      case (uint ******)0x6:
      case (uint ******)0xf:
      case (uint ******)0x10:
      case (uint ******)0x11:
      case (uint ******)0x12:
      case (uint ******)0x13:
      case (uint ******)0x14:
      case (uint ******)0x15:
      case (uint ******)0x16:
      case (uint ******)0x17:
      case (uint ******)0x18:
      case (uint ******)0x19:
      case (uint ******)0x1a:
      case (uint ******)0x1b:
      case (uint ******)0x1c:
      case (uint ******)0x1d:
      case (uint ******)0x1e:
      case (uint ******)0x1f:
      case (uint ******)0x20:
      case (uint ******)0x21:
      case (uint ******)0x22:
      case (uint ******)0x23:
      case (uint ******)0x24:
      case (uint ******)0x25:
      case (uint ******)0x26:
      case (uint ******)0x29:
      case (uint ******)0x2a:
      case (uint ******)0x2b:
      case (uint ******)0x2c:
      case (uint ******)0x2d:
      case (uint ******)0x2f:
      case (uint ******)0x30:
      case (uint ******)0x31:
      case (uint ******)0x32:
      case (uint ******)0x33:
      case (uint ******)0x34:
      case (uint ******)0x35:
      case (uint ******)0x36:
      case (uint ******)0x37:
      case (uint ******)0x38:
      case (uint ******)0x39:
      case (uint ******)0x3a:
      case (uint ******)0x3b:
      case (uint ******)0x3c:
      case (uint ******)0x3d:
      case (uint ******)0x3e:
      case (uint ******)0x3f:
      case (uint ******)0x40:
      case (uint ******)0x41:
      case (uint ******)0x42:
      case (uint ******)0x43:
      case (uint ******)0x44:
      case (uint ******)0x45:
      case (uint ******)0x46:
      case (uint ******)0x47:
      case (uint ******)0x48:
      case (uint ******)0x49:
      case (uint ******)0x4a:
      case (uint ******)0x4c:
      case (uint ******)0x4d:
      case (uint ******)0x4e:
      case (uint ******)0x4f:
      case (uint ******)0x50:
      case (uint ******)0x51:
      case (uint ******)0x52:
      case (uint ******)0x53:
      case (uint ******)0x54:
      case (uint ******)0x55:
      case (uint ******)0x56:
        uVar40 = (uint)lVar52 >> 0x10;
code_r0x0c2ae312:
        pppppuVar19 = (uint *****)lVar52;
        puVar49 = puVar48;
        lVar9 = lVar52;
        if ((int)uVar47 <= (int)ppppppuVar22) goto code_r0x0c2ae33c;
        do {
          pppppuVar35 = (uint *****)((int)ppppppuVar22 + (int)pppppuVar19);
          do {
            pppppuVar44 = pppppuVar35 + 1;
            *pppppuVar35 = (uint ****)*pppppppuVar46;
            pppppuVar35 = pppppuVar44;
            puVar49 = puVar48;
          } while (pppppuVar44 != pppppuVar19 + (int)pppppppuVar39);
          while( true ) {
            do {
              ppppppuVar20 = (uint ******)((int)ppppppuVar20 + 1);
              puVar48 = puVar49 + 0x54;
              if ((int)pppppppuVar14[9] <= (int)ppppppuVar20) {
                pppppppuStack_11c[0x11] = (uint ******)0x1;
                ppppppuVar26 = (uint ******)
                               (*(code *)pppppppuVar14[0x6c][1])
                                         (pppppppuVar14,
                                          pppppppuStack_11c[(int)pppppppuStack_11c[0x10] + 0xe],
                                          ppppppuVar26,pppppppuStack_11c[0x12],pppppppuVar24,
                                          in_stack_fffffedc,param_1);
                if (pppppppuStack_11c[0x12] <= pppppppuStack_11c[0xd]) {
                  if (pppppppuStack_11c[0x13] == (uint ******)0x1) {
                    ppppppuVar22 = pppppppuVar14[9];
                    ppppppuVar20 = pppppppuVar14[0x6a];
                    ppppppuVar26 = pppppppuVar14[0x4f];
                    ppppppuVar33 = pppppppuVar14[0x36];
                    if (0 < (int)ppppppuVar22) {
                      iVar13 = 0;
                      iVar12 = (int)ppppppuVar26 + 1;
                      while( true ) {
                        iVar15 = ((int)ppppppuVar33[9] * (int)ppppppuVar33[3]) / (int)ppppppuVar26;
                        ppppppuVar27 = (uint ******)ppppppuVar20[0xe][iVar13];
                        ppppuVar34 = ppppppuVar20[0xf][iVar13];
                        ppppppuVar26 = ppppppuVar27;
                        if (0 < iVar15) {
                          uVar47 = ~(iVar15 << 2 ^ 3U);
                          iVar43 = iVar15 * iVar12;
                          iVar21 = iVar43 + 0x3fffffff;
                          iVar43 = iVar15 + iVar43 + 0x3fffffff;
                          ppppppuVar22 = ppppppuVar27 + iVar21;
                          ppppppuVar36 = ppppppuVar27 + iVar43;
                          ppppuVar30 = ppppuVar34 + iVar21;
                          ppppppuVar23 = ppppppuVar27 + -1;
                          ppppuVar28 = ppppuVar34 + iVar43;
                          ppppppuVar26 = (uint ******)((int)ppppppuVar27 + uVar47);
                          puVar16 = (undefined4 *)(uVar47 + (int)ppppuVar34);
                          ppppuVar34 = ppppuVar34 + -1;
                          do {
                            ppppppuVar22 = ppppppuVar22 + 1;
                            ppppppuVar26 = ppppppuVar26 + 1;
                            *ppppppuVar26 = *ppppppuVar22;
                            ppppuVar30 = ppppuVar30 + 1;
                            puVar16 = puVar16 + 1;
                            *puVar16 = *ppppuVar30;
                            ppppppuVar23 = ppppppuVar23 + 1;
                            ppppppuVar36 = ppppppuVar36 + 1;
                            *ppppppuVar36 = *ppppppuVar23;
                            ppppuVar34 = ppppuVar34 + 1;
                            ppppuVar28 = ppppuVar28 + 1;
                            *ppppuVar28 = *ppppuVar34;
                          } while (ppppppuVar27 + iVar15 + -1 != ppppppuVar23);
                          ppppppuVar22 = pppppppuVar14[9];
                        }
                        iVar13 = iVar13 + 1;
                        ppppppuVar33 = ppppppuVar33 + 0x15;
                        if ((int)ppppppuVar22 <= iVar13) break;
                        ppppppuVar26 = pppppppuVar14[0x4f];
                      }
                    }
                  }
                  pppppppuStack_11c[0xc] = (uint ******)0x0;
                  pppppppuStack_11c[0x10] = (uint ******)((uint)pppppppuStack_11c[0x10] ^ 1);
                  pppppppuStack_11c[0xd] = (uint ******)((int)pppppppuVar14[0x4f] + 1);
                  ppppppuVar20 = pppppppuVar14[0x4f];
                  pppppppuStack_11c[0x11] = (uint ******)0x2;
                  pppppppuStack_11c[0x12] = (uint ******)((int)ppppppuVar20 + 2);
                }
                return ppppppuVar26;
              }
              uVar47 = *(int *)(puVar49 + 0x78) * *(int *)(puVar49 + 0x60);
              iVar12 = (int)uVar47 / (int)pppppppuVar14[0x4f];
              uVar40 = *(uint *)(puVar49 + 0x80) - uVar47 * (*(uint *)(puVar49 + 0x80) / uVar47);
              if (uVar40 != 0) {
                uVar47 = uVar40;
              }
              if (ppppppuVar20 == (uint ******)0x0) {
                pppppppuVar11[0x12] = (uint ******)((int)(uVar47 - 1) / iVar12 + 1);
              }
              uVar40 = iVar12 * 2;
              pppppuVar19 = pppppppuVar11[(int)pppppppuVar11[0x10] + 0xe][(int)ppppppuVar20];
              puVar49 = puVar48;
            } while (iVar12 < 1);
            iVar12 = uVar47 + 0x3fffffff;
            lVar9 = CONCAT44(iVar12,pppppuVar19);
            lVar52 = CONCAT44(iVar12,pppppuVar19);
            iVar13 = iVar12 * 4;
            pppppppuVar39 = (uint *******)(uVar47 + uVar40);
            pppppppuVar46 = (uint *******)(pppppuVar19 + iVar12);
            ppppppuVar22 = (uint ******)(uVar47 << 2);
            if (uVar40 - 1 < 6) break;
            if (iVar13 + (int)pppppppuVar39 * -4 < 0 != SBORROW4(iVar13,(int)pppppppuVar39 * 4)) {
              uVar47 = iVar13 + 4;
              goto code_r0x0c2ae312;
            }
code_r0x0c2ae33c:
            puVar16 = (undefined4 *)((int)ppppppuVar22 + (int)lVar9);
            uVar29 = *(undefined4 *)((int)lVar9 + (int)((ulonglong)lVar9 >> 0x20) * 4);
            puVar31 = puVar16 + uVar40;
            do {
              *puVar16 = uVar29;
              puVar16[1] = uVar29;
              puVar16 = puVar16 + 2;
            } while (puVar16 != puVar31);
          }
        } while( true );
      case (uint ******)0x7:
      case (uint ******)0x8:
        (*pppppppuVar14)[5] = (uint *****)0x2f;
        (*(code *)**pppppppuVar14)(pppppppuVar14);
        ppppppuVar20 = pppppppuVar14[0x4f];
        pppppppuVar11 = (uint *******)pppppppuVar14[0x6a];
        ppppppuVar26 = (uint ******)
                       (*(code *)*pppppppuVar14[1])(pppppppuVar14,1,(int)pppppppuVar14[9] << 3);
        pppppppuVar11[0xe] = ppppppuVar26;
        ppppppuVar26 = ppppppuVar26 + (int)pppppppuVar14[9];
        pppppppuVar11[0xf] = ppppppuVar26;
        pppppppuVar39 = (uint *******)pppppppuVar14[0x36];
        if (0 < (int)pppppppuVar14[9]) {
          param_1 = (uint ******)0x0;
          pppppppuVar38 = (uint *******)(ppppppuVar20 + 1);
          in_stack_fffffedc = pppppppuVar46;
          do {
            ppppppuVar20 = pppppppuVar39[9];
            pppppppuVar46 = (uint *******)pppppppuVar39[3];
            ppppppuVar22 = pppppppuVar14[0x4f];
FUN_0c2ae69c:
            iVar13 = ((int)ppppppuVar20 * (int)pppppppuVar46) / (int)ppppppuVar22;
            iVar15 = (int)pppppppuVar38 * iVar13;
            iVar12 = (*(code *)*pppppppuVar14[1])(pppppppuVar14,1,iVar15 * 8);
            pppppuVar19 = (uint *****)(iVar12 + iVar13 * 4);
            pppppppuVar11[0xe][(int)param_1] = pppppuVar19;
            ppppppuVar26 = (uint ******)(pppppuVar19 + iVar15);
            pppppppuVar11[0xf][(int)param_1] = (uint *****)ppppppuVar26;
            param_1 = (uint ******)((int)param_1 + 1);
            pppppppuVar39 = pppppppuVar39 + 0x15;
          } while ((int)param_1 < (int)pppppppuVar14[9]);
          ppppppuVar20 = pppppppuVar14[0x4f];
          ppppppuVar22 = pppppppuVar14[0x36];
          iVar12 = (int)ppppppuVar20 + 2;
          if (0 < (int)pppppppuVar14[9]) {
            in_stack_fffffedc = in_stack_fffffedc + 1;
            iVar13 = 0;
            while( true ) {
              ppppppuVar26 = (uint ******)
                             (*(code *)pppppppuVar14[1][2])
                                       (pppppppuVar14,1,(int)ppppppuVar22[9] * (int)ppppppuVar22[7],
                                        iVar12 * (((int)ppppppuVar22[9] * (int)ppppppuVar22[3]) /
                                                 (int)ppppppuVar20));
              in_stack_fffffedc = in_stack_fffffedc + 1;
              *in_stack_fffffedc = ppppppuVar26;
              iVar13 = iVar13 + 1;
              ppppppuVar22 = ppppppuVar22 + 0x15;
              if ((int)pppppppuVar14[9] <= iVar13) break;
              ppppppuVar20 = pppppppuVar14[0x4f];
            }
          }
        }
        return ppppppuVar26;
      case (uint ******)0x9:
      case (uint ******)0xa:
      case (uint ******)0xb:
      case (uint ******)0xc:
      case (uint ******)0xd:
      case (uint ******)0xe:
        goto FUN_0c2ae69c;
      case (uint ******)0x27:
      case (uint ******)0x28:
        goto FUN_0c2ae8bc;
      case (uint ******)0x2e:
        goto FUN_0c2ae9bc;
      case (uint ******)0x4b:
FUN_0c2aea70:
        if (bVar50) {
          ppppppuVar26 = (uint ******)0x6d;
        }
        else if (ppppppuVar20 == (uint ******)((int)&puRam00000010 + 3)) {
          ppppppuVar26 = (uint ******)0x6e;
        }
        else {
          if (ppppppuVar20 != (uint ******)&puRam00000010) {
            pppppppuVar46[5] = (uint ******)0x59;
            (*pppppppuVar38)[6] = (uint *****)(uint)*(byte *)((int)param_1 + 5);
            (*pppppppuVar38)[7] = (uint *****)pppppppuVar14;
            ppppppuVar26 = (uint ******)(*(code *)(*pppppppuVar38)[1])(pppppppuVar38,1);
            return ppppppuVar26;
          }
          ppppppuVar26 = (uint ******)0x6c;
        }
        goto code_r0x0c2aea30;
      case (uint ******)0x57:
        if ((((ppppppuVar20 == (uint ******)0x46) && (*(char *)(iVar12 + 2) == 'X')) &&
            (*(char *)((int)param_1 + 3) == 'X')) && (*(char *)(param_1 + 1) == '\0')) {
          ppppppuVar20 = (uint ******)(uint)*(byte *)((int)param_1 + 5);
          bVar50 = ppppppuVar20 == (uint ******)((int)&puRam00000010 + 1);
          goto FUN_0c2aea70;
        }
        ppppppuVar26 = (uint ******)0x4d;
code_r0x0c2aea30:
        pppppppuVar46[5] = ppppppuVar26;
code_r0x0c2aea36:
        (*pppppppuVar38)[6] = (uint *****)pppppppuVar14;
        ppppppuVar26 = (uint ******)(*(code *)(*pppppppuVar38)[1])(pppppppuVar38,1);
        return ppppppuVar26;
      default:
        goto code_r0x0c1ee310;
      }
      pppppppuVar38 = (uint *******)*param_1;
      ppppppuVar20 = (uint ******)((int)param_1[1] - 1);
      ppppppuVar26 = (uint ******)(uint)*(byte *)pppppppuVar38;
      if (ppppppuVar20 == (uint ******)0x0) {
code_r0x0c2ae944:
        iVar12 = (*(code *)param_1[3])(pppppppuVar46);
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
        pppppuVar19 = *param_1;
        ppppppuVar20 = (uint ******)param_1[1];
      }
      else {
code_r0x0c2ae79e:
        pppppuVar19 = (uint *****)((int)pppppppuVar38 + 1);
      }
      pppppuVar35 = (uint *****)((int)ppppppuVar20 + -1);
      pppppppuVar46[0x35] = (uint ******)(uint)*(byte *)pppppuVar19;
      if (pppppuVar35 == (uint *****)0x0) {
        iVar12 = (*(code *)param_1[3])(pppppppuVar46);
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
        pppppuVar19 = *param_1;
        pppppuVar35 = param_1[1];
      }
      else {
        pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
      }
      bVar2 = *(byte *)pppppuVar19;
      pppppppuVar46[8] = (uint ******)((uint)bVar2 << 8);
      if (pppppuVar35 == (uint *****)((int)&iRam00000000 + 1)) {
        iVar12 = (*(code *)param_1[3])(pppppppuVar46);
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
        pppppuVar35 = *param_1;
        puVar41 = (undefined1 *)((int)param_1[1] - 1);
        pppppppuVar46[8] = (uint ******)((int)pppppppuVar46[8] + (uint)*(byte *)pppppuVar35);
        if (puVar41 == (undefined1 *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
        puVar41 = puVar41 + -1;
        ppppppuVar20 = (uint ******)((uint)*(byte *)((int)pppppuVar35 + 1) << 8);
        pppppuVar35 = (uint *****)((int)pppppuVar35 + 1);
        pppppppuVar46[7] = ppppppuVar20;
        if (puVar41 != (undefined1 *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
        iVar12 = (*(code *)param_1[3])(pppppppuVar46);
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
        pppppuVar19 = *param_1;
        pppppuVar44 = (uint *****)((int)param_1[1] - 1);
        pppppppuVar46[7] = (uint ******)((int)pppppppuVar46[7] + (uint)*(byte *)pppppuVar19);
      }
      else {
        puVar41 = (undefined1 *)((int)pppppuVar35 + -2);
        pppppuVar35 = (uint *****)((int)pppppuVar19 + 1);
        pppppppuVar46[8] = (uint ******)(uint)CONCAT11(bVar2,*(byte *)((int)pppppuVar19 + 1));
        if (puVar41 != (undefined1 *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
        iVar12 = (*(code *)param_1[3])(pppppppuVar46);
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
        pppppuVar35 = *param_1;
        puVar41 = (undefined1 *)((int)param_1[1] - 1);
        ppppppuVar20 = (uint ******)((uint)*(byte *)pppppuVar35 << 8);
        pppppppuVar46[7] = ppppppuVar20;
        if (puVar41 == (undefined1 *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
        pppppuVar44 = (uint *****)(puVar41 + -1);
        pppppuVar19 = (uint *****)((int)pppppuVar35 + 1);
        pppppppuVar46[7] = (uint ******)((int)ppppppuVar20 + (uint)*(byte *)((int)pppppuVar35 + 1));
      }
      if (pppppuVar44 == (uint *****)0x0) {
        iVar12 = (*(code *)param_1[3])(pppppppuVar46);
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
FUN_0c2ae9bc:
        pppppuVar19 = *param_1;
        pppppuVar44 = param_1[1];
      }
      else {
        pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
      }
      ppppppuVar20 = *pppppppuVar46;
      pppppppuVar14 = (uint *******)((int)pppppuVar19 + 1);
      pppppuVar44 = (uint *****)((int)pppppuVar44 + -1);
      pppppppuVar46[9] = (uint ******)(uint)*(byte *)pppppuVar19;
      ppppppuVar20[6] = (uint *****)pppppppuVar46[0x68];
      ppppppuVar20[7] = (uint *****)pppppppuVar46[7];
      ppppppuVar20[8] = (uint *****)pppppppuVar46[8];
      ppppppuVar20[9] = (uint *****)pppppppuVar46[9];
      (*pppppppuVar46)[5] = (uint *****)0x64;
      (*(code *)(*pppppppuVar46)[1])(pppppppuVar46,1);
      if (pppppppuVar46[0x6e][4] != (uint *****)0x0) {
        (*pppppppuVar46)[5] = (uint *****)0x3a;
        (*(code *)**pppppppuVar46)(pppppppuVar46);
      }
      if (((pppppppuVar46[8] == (uint ******)0x0) || (pppppppuVar46[7] == (uint ******)0x0)) ||
         (ppppppuVar20 = pppppppuVar46[9], (int)ppppppuVar20 < 1)) {
        (*pppppppuVar46)[5] = (uint *****)0x20;
        (*(code *)**pppppppuVar46)(pppppppuVar46);
        ppppppuVar20 = pppppppuVar46[9];
      }
      if ((uint ******)((int)ppppppuVar20 * 3) != ppppppuVar26 + (int)pppppppuVar39 * 0x40 + -2) {
        (*pppppppuVar46)[5] = (uint *****)0xb;
        (*(code *)**pppppppuVar46)(pppppppuVar46);
        ppppppuVar20 = pppppppuVar46[9];
      }
      pppppppuVar24 = (uint *******)pppppppuVar46[0x36];
      if (pppppppuVar24 == (uint *******)0x0) {
        pppppppuVar24 =
             (uint *******)(*(code *)*pppppppuVar46[1])(pppppppuVar46,1,(int)ppppppuVar20 * 0x54);
        ppppppuVar20 = pppppppuVar46[9];
        pppppppuVar46[0x36] = (uint ******)pppppppuVar24;
      }
      if (0 < (int)ppppppuVar20) {
        pppppppuVar39 = (uint *******)0x0;
        ppppppuVar26 = (uint ******)0x65;
        do {
          pppppppuVar11 = pppppppuVar24 + 0x15;
          pppppppuVar24[1] = (uint ******)pppppppuVar39;
          if (pppppuVar44 == (uint *****)0x0) {
            iVar12 = (*(code *)param_1[3])(pppppppuVar46);
            if (iVar12 == 0) {
              return (uint ******)0x0;
            }
            pppppppuVar14 = (uint *******)*param_1;
            pppppuVar44 = param_1[1];
          }
          pppppuVar44 = (uint *****)((int)pppppuVar44 + -1);
          *pppppppuVar24 = (uint ******)(uint)*(byte *)pppppppuVar14;
          if (pppppuVar44 == (uint *****)0x0) {
            iVar12 = (*(code *)param_1[3])(pppppppuVar46);
            if (iVar12 == 0) {
              return (uint ******)0x0;
            }
            pppppuVar19 = *param_1;
            pppppuVar44 = param_1[1];
          }
          else {
            pppppuVar19 = (uint *****)((int)pppppppuVar14 + 1);
          }
          bVar2 = *(byte *)pppppuVar19;
          pppppppuVar38 = (uint *******)((int)pppppuVar44 + -1);
          pppppppuVar24[2] = (uint ******)((int)(uint)bVar2 >> 4);
          pppppppuVar24[3] = (uint ******)(bVar2 & 0xf);
          if (pppppppuVar38 == (uint *******)0x0) {
            iVar12 = (*(code *)param_1[3])(pppppppuVar46);
            if (iVar12 == 0) {
              return (uint ******)0x0;
            }
            pppppuVar19 = *param_1;
            pppppppuVar38 = (uint *******)param_1[1];
          }
          else {
            pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
          }
          pppppppuVar14 = (uint *******)((int)pppppuVar19 + 1);
          pppppppuVar24[4] = (uint ******)(uint)*(byte *)pppppuVar19;
          ppppppuVar22 = *pppppppuVar46;
          iVar12 = (int)&iRam00000000 + 1;
          ppppppuVar22[6] = (uint *****)*pppppppuVar24;
          ppppppuVar20 = pppppppuVar24[2];
FUN_0c2ae8bc:
          ppppppuVar22[7] = (uint *****)ppppppuVar20;
          pppppppuVar39 = (uint *******)((int)pppppppuVar39 + 1);
          ppppppuVar22[8] = (uint *****)pppppppuVar11[-0x12];
          pppppuVar44 = (uint *****)((int)pppppppuVar38 + -1);
          ppppppuVar22[9] = (uint *****)pppppppuVar11[-0x11];
          (*pppppppuVar46)[5] = (uint *****)ppppppuVar26;
          (*(code *)(*pppppppuVar46)[1])(pppppppuVar46,iVar12);
          pppppppuVar24 = pppppppuVar11;
        } while ((int)pppppppuVar39 < (int)pppppppuVar46[9]);
      }
      pppppppuVar46[0x6e][4] = (uint *****)0x1;
      *param_1 = (uint *****)pppppppuVar14;
      param_1[1] = pppppuVar44;
      return (uint ******)((int)&iRam00000000 + 1);
    }
    if ((uint *******)0x57 < pppppppuVar38) {
      uVar40 = 1 << ((uint)(pppppppuVar38 + -0x16) & 0xff);
      if ((uVar40 & 0x92) != 0) {
        uVar32 = *(undefined2 *)((int)pppppppuVar46 + 1);
        iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,(int)pppppppuVar38 + -1,uVar32,0xffffffff);
        if (iVar12 == 0) goto code_r0x0c1ee318;
        if (-1 < (int)pppppppuStack_d4) {
          pppppppuStack_100 = pppppppuStack_d4;
        }
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4);
        puVar48 = &UNK_0c1eebd5;
        lVar52 = FUN_0c1b3e24(&ppppppuStack_f8,(int)pppppppuVar38 + 1,uVar32);
        ppppppuVar20 = ppppppuStack_d8;
        goto code_r0x0c1ee27a;
      }
      if ((uVar40 & 0x48) != 0) {
        uVar32 = *(undefined2 *)((int)pppppppuVar46 + 1);
        goto code_r0x0c1ee318;
      }
      if ((int)(uVar40 << 0x1f) < 0) {
        uVar5 = *(ushort *)((int)pppppppuVar46 + 1);
        pppppppuVar38 = (uint *******)(uint)uVar5;
        if (pppppppuVar38 < (uint *******)0x100) {
          in_stack_fffffedc = (uint *******)0xe;
          pppppppuVar24 = (uint *******)0xffffffff;
          iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x9190,0x59,pppppppuVar38);
          pppppppuVar46 = (uint *******)0xe;
          if (iVar12 == 0) {
            pppppppuVar24 = (uint *******)0xe;
            pppppppuStack_11c = (uint *******)0xffffffff;
            in_stack_fffffedc = pppppppuVar38;
            iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x8f8e,0x11,0x59);
            if (iVar12 != 0) goto code_r0x0c1eeb4c;
            pppppppuStack_11c = (uint *******)0xe;
            pppppppuStack_118 = (uint *******)0xffffffff;
            in_stack_fffffedc = (uint *******)0x59;
            pppppppuVar24 = pppppppuVar38;
            iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,4,0x9d,0x11);
            if (iVar12 == 0) {
              pppppppuStack_11c = (uint *******)0xe;
              pppppppuStack_118 = (uint *******)0xffffffff;
              in_stack_fffffedc = (uint *******)0x59;
              pppppppuVar24 = pppppppuVar38;
              iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,1,0x9d,0x11);
              if (iVar12 == 0) {
                pppppppuStack_118 = (uint *******)0xe;
                in_stack_fffffedc = (uint *******)((int)&puRam00000010 + 1);
                pppppppuVar24 = (uint *******)0x59;
                iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x5e5b58,0xffffffff,0x9d);
                pppppppuStack_11c = pppppppuVar38;
                if (iVar12 == 0) {
                  FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
                  puVar48 = &UNK_0c1f016d;
                  lVar52 = FUN_0c1b3e24(&ppppppuStack_f8,0x58,pppppppuVar38);
                  ppppppuVar20 = param_1;
                  goto code_r0x0c1ee27a;
                }
                if (-1 < (int)pppppppuStack_d4) {
                  pppppppuStack_100 = pppppppuStack_d4;
                }
                FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
                FUN_0c1b3e24(&ppppppuStack_f8,pppppppuStack_d0,uStack_cc);
              }
              else {
                if (-1 < (int)pppppppuStack_d4) {
                  pppppppuStack_100 = pppppppuStack_d4;
                }
                FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
                system_tz(&ppppppuStack_f8,pppppppuStack_c8);
              }
            }
            else {
              if (-1 < (int)pppppppuStack_d4) {
                pppppppuStack_100 = pppppppuStack_d4;
              }
              FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4);
              uVar40 = uStack_c0;
              if (uStack_c0 == 0x31) {
                FUN_0c21a21c(&ppppppuStack_f8,0xbf);
              }
              else {
                FUN_0c21a21c(&ppppppuStack_f8,4);
                uStack_fc = uVar40;
                FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,4);
              }
            }
            uVar29 = 0x94;
          }
          else {
code_r0x0c1eeb4c:
            if (-1 < (int)pppppppuStack_d4) {
              pppppppuStack_100 = pppppppuStack_d4;
            }
            FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
            if (pppppppuStack_d0 == (uint *******)0x8f) {
              uVar29 = 0x93;
            }
            else if (pppppppuStack_d0 == (uint *******)0x91) {
              uVar29 = 0x93;
            }
            else {
              uVar29 = 0x92;
            }
          }
          FUN_0c21a21c(&ppppppuStack_f8,uVar29);
          puVar48 = &UNK_0c1eeb81;
          lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(char)uVar5);
          ppppppuVar20 = ppppppuStack_d8;
          goto code_r0x0c1ee27a;
        }
      }
      goto code_r0x0c1ee310;
    }
    if (0x40 < ((int)pppppppuVar38 - 1U & 0xff)) goto code_r0x0c1ee310;
    switch((int)pppppppuVar38 - 1U) {
    case 0:
      pppppppuVar38 = *(uint ********)((int)pppppppuVar46 + 1);
      if (((pppppppuVar38 == (uint *******)0x80000000) || (pppppppuVar38 == (uint *******)0x0)) ||
         (iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x8c,0xffffffff), iVar12 == 0)) {
        puVar48 = &UNK_0c1ee4d5;
        lVar52 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0xe,0xffffffff);
        if ((int)lVar52 == 0) {
          puVar48 = &UNK_0c1ee4e9;
          iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x6a69,0xffffffff);
          if (iVar12 == 0) {
            FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
            puVar48 = &UNK_0c1efd13;
            lVar52 = system_tz(&ppppppuStack_f8,pppppppuVar38);
            ppppppuVar20 = param_1;
            goto code_r0x0c1ee27a;
          }
          if (pppppppuVar38 != (uint *******)0x0) {
            pppppppuVar38 = (uint *******)((int)&iRam00000000 + 1);
          }
          goto code_r0x0c1eee34;
        }
      }
      else {
        if (-1 < (int)pppppppuStack_d4) {
          pppppppuStack_100 = pppppppuStack_d4;
        }
        puVar48 = &UNK_0c1ef0e3;
        lVar52 = FUN_0c1b3c68(&pppppppuStack_e0,ppppppuStack_d8,0xe,0xffffffff);
        if ((int)lVar52 == 0) {
          FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
          puVar48 = &UNK_0c1ef0fd;
          lVar52 = system_tz(&ppppppuStack_f8,-(int)pppppppuVar38);
          ppppppuVar20 = ppppppuStack_d8;
          goto code_r0x0c1ee27a;
        }
      }
      goto code_r0x0c1ee428;
    case 1:
    case 2:
      uVar40 = *(uint *)((int)pppppppuVar46 + 1);
      if ((int)uVar40 < 0x100) {
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
        FUN_0c21a21c(&ppppppuStack_f8,(int)pppppppuVar38 - 0x45U & 0xff);
        puVar48 = &UNK_0c1eeecd;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,uVar40 & 0xff);
        ppppppuVar20 = param_1;
        goto code_r0x0c1ee27a;
      }
      break;
    case 3:
      pppppppuVar38 = *(uint ********)((int)pppppppuVar46 + 1);
      puVar48 = &UNK_0c1ee49b;
      lVar52 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0xe,0xffffffff);
      if ((int)lVar52 == 0) {
        if (pppppppuVar38 == (uint *******)0x31) {
          FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
          puVar48 = &UNK_0c1eeeed;
          lVar52 = FUN_0c21a21c(&ppppppuStack_f8,0xbf);
          ppppppuVar20 = param_1;
          goto code_r0x0c1ee27a;
        }
        break;
      }
      if (0xd3 < (int)pppppppuVar38) {
        puVar48 = &UNK_0c1ee4af;
        lVar52 = FUN_0c1b64b4(pppppppuStack_10c[4],pppppppuVar38);
      }
      goto code_r0x0c1ee428;
    case 5:
      puVar48 = &UNK_0c1ee423;
      lVar52 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0xe,0xffffffff);
      if ((int)lVar52 == 0) {
        pppppppuVar38 = (uint *******)FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x28,0xffffffff);
        if (pppppppuVar38 == (uint *******)0x0) {
          puVar48 = &UNK_0c1efd59;
          iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x6a69,0xffffffff);
          if (iVar12 != 0) goto code_r0x0c1eee34;
          iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0xab,0xffffffff);
          if (iVar12 == 0) {
            iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0xac,0x6a69,0xffffffff);
            if (iVar12 != 0) {
              if (-1 < (int)pppppppuStack_d4) {
                pppppppuStack_100 = pppppppuStack_d4;
              }
              pppppppuVar46 = pppppppuStack_100;
              FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
              uVar29 = 0xf0;
              goto code_r0x0c1ef014;
            }
            break;
          }
          if (-1 < (int)pppppppuStack_d4) {
            pppppppuStack_100 = pppppppuStack_d4;
          }
          FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4);
          puVar48 = &UNK_0c1efd91;
          lVar52 = FUN_0c21a21c(&ppppppuStack_f8,0xf0);
          ppppppuVar20 = ppppppuStack_d8;
        }
        else {
          if (-1 < (int)pppppppuStack_d4) {
            pppppppuStack_100 = pppppppuStack_d4;
          }
          FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4);
          puVar48 = &UNK_0c1eefdb;
          lVar52 = FUN_0c21a21c(&ppppppuStack_f8,0x29);
          ppppppuVar20 = ppppppuStack_d8;
        }
        goto code_r0x0c1ee27a;
      }
code_r0x0c1ee428:
      ppppppuVar20 = ppppppuStack_d8;
      if (-1 < (int)pppppppuStack_d4) {
        pppppppuStack_100 = pppppppuStack_d4;
      }
      goto code_r0x0c1ee27a;
    case 6:
      iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0xab,0xffffffff);
      if (iVar12 != 0) {
        if (-1 < (int)pppppppuStack_d4) {
          pppppppuStack_100 = pppppppuStack_d4;
        }
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4);
        puVar48 = &UNK_0c1ee409;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,0xf1);
        ppppppuVar20 = ppppppuStack_d8;
        goto code_r0x0c1ee27a;
      }
      iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0xac,0x6a69,0xffffffff);
      if (iVar12 == 0) goto code_r0x0c1eee14;
      if (-1 < (int)pppppppuStack_d4) {
        pppppppuStack_100 = pppppppuStack_d4;
      }
      pppppppuVar46 = pppppppuStack_100;
      FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
      uVar29 = 0xf1;
code_r0x0c1ef014:
      FUN_0c21a21c(&ppppppuStack_f8,uVar29);
      ppppppuVar22 = pppppppuVar39[0x56];
      pppppppuVar38 = (uint *******)((uint)pppppppuStack_d0 ^ 3);
      pppppppuVar14 = pppppppuStack_c8;
      param_1 = ppppppuStack_d8;
      if ((ppppppuVar22 != (uint ******)0x0) &&
         (ppppppuVar20 = pppppppuVar39[0x58], (int)ppppppuVar20 < (int)pppppppuVar39[0x57])) {
code_r0x0c1ee808:
        pppppppuVar25 = pppppppuStack_f4;
        if (pppppppuVar39[0x5a] <= pppppppuStack_f4) goto code_r0x0c1eee80;
      }
code_r0x0c1ee812:
      if (pppppppuVar38 == (uint *******)0x6b) {
code_r0x0c1ef150:
        ppppppuVar22 = param_1;
        param_1 = (uint ******)
                  FUN_0c1b57a4(pppppppuVar39,pppppppuVar11,pppppppuStack_110,ppppppuVar22,
                               &pppppppuStack_100);
        pppppppuVar38 = (uint *******)0x6b;
      }
      if (((int)pppppppuVar14 < 0) ||
         (ppppppuVar22 = pppppppuVar39[0x4b], (int)ppppppuVar22 <= (int)pppppppuVar14)) {
        uVar51 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
        if ((undefined1 *)((int)pppppppuVar38 + -0x69) <= (undefined1 *)((int)&iRam00000000 + 2)) {
          pppppppuVar38 = (uint *******)((int)pppppppuVar38 + 0x7f);
          *(undefined4 *)((int)uVar51 + 4) = 1;
          *(uint ********)((int)((ulonglong)uVar51 >> 0x20) + (int)ppppppuVar22) = pppppppuVar38;
          FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
          puVar48 = &UNK_0c1ef19d;
          lVar52 = FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar46 & 0xff);
          ppppppuVar20 = param_1;
          goto code_r0x0c1ee27a;
        }
code_r0x0c1ee872:
        FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar38 & 0xff);
        uStack_fc = (int)pppppppuVar14[3] - (int)pppppppuStack_f4;
        puVar48 = &UNK_0c1ee893;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,4);
        ppppppuVar20 = param_1;
        if (pppppppuVar14[3] == (uint ******)0xffffffff) {
          pppppppuVar38 = pppppppuStack_f4 + -1;
          puVar48 = &UNK_0c1ee8a7;
          lVar52 = FUN_0c1d3ac4(pppppppuStack_10c,0xc);
          ppppppuVar26 = (uint ******)lVar52;
          if (ppppppuVar26 == (uint ******)0x0) goto code_r0x0c1efcda;
          ppppppuVar26[1] = (uint *****)pppppppuVar38;
          ppppppuVar26[2] = (uint *****)0x4;
          *ppppppuVar26 = (uint *****)pppppppuVar14[4];
          pppppppuVar14[4] = ppppppuVar26;
          ppppppuVar20 = param_1;
        }
        goto code_r0x0c1ee27a;
      }
      ppppppuVar27 = pppppppuVar39[0x55];
      ppppppuVar33 = pppppppuVar39[0x53];
      pppppppuVar39[0x55] = (uint ******)((int)ppppppuVar27 + 1);
      ppppppuVar20 = ppppppuVar33 + (int)ppppppuVar27 * 4;
      uVar51 = CONCAT44(ppppppuVar33,ppppppuVar20);
      ppppppuVar22 = (uint ******)((int)ppppppuVar27 * 0x10);
      ppppppuVar33[(int)ppppppuVar27 * 4] = (uint *****)pppppppuVar38;
      ppppppuVar20[1] = (uint *****)0x4;
      ppppppuVar20[3] = (uint *****)pppppppuVar14;
      pppppppuVar14 = pppppppuStack_118 + (int)pppppppuVar14 * 5;
      ppppppuVar20[2] = (uint *****)((int)pppppppuStack_f4 + 1);
      if (pppppppuVar14[3] != (uint ******)0xffffffff) {
        pppppppuVar46 = (uint *******)((int)pppppppuVar14[3] + (-1 - (int)pppppppuStack_f4));
        if (pppppppuVar46 != (uint *******)(int)(char)pppppppuVar46) {
          if ((pppppppuVar46 != (uint *******)(int)(short)pppppppuVar46) ||
             (pppppppuVar38 != (uint *******)0x6b)) goto code_r0x0c1ee872;
          ppppppuVar33[(int)ppppppuVar27 * 4] = (uint *****)0xeb;
          ppppppuVar20[1] = (uint *****)0x2;
          FUN_0c21a21c(&ppppppuStack_f8,0xeb);
          uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar46);
          puVar48 = &UNK_0c1ef269;
          lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
          pppppppuVar38 = (uint *******)((int)&iRam00000000 + 2);
          ppppppuVar20 = param_1;
          goto code_r0x0c1ee27a;
        }
        goto code_r0x0c1ef176;
      }
      iVar12 = (int)pppppppuVar14[2] + (-1 - (int)ppppppuVar26);
      pppppppuVar46 = pppppppuStack_f4;
      if (iVar12 < 0x80) {
        if ((undefined1 *)((int)pppppppuVar38 + -0x69) < (undefined1 *)((int)&iRam00000000 + 3)) {
          ppppppuVar20[1] = (uint *****)0x1;
          ppppppuVar33[(int)ppppppuVar27 * 4] = (uint *****)((int)pppppppuVar38 + 0x7f);
          FUN_0c21a21c(&ppppppuStack_f8,(uint)((int)pppppppuVar38 + 0x7f) & 0xff);
          FUN_0c21a21c(&ppppppuStack_f8,0);
          pppppppuVar38 = (uint *******)((int)pppppppuStack_f4 + -1);
          puVar48 = &UNK_0c1eef91;
          lVar52 = FUN_0c1d3ac4(pppppppuStack_10c,0xc);
          ppppppuVar26 = (uint ******)lVar52;
          if (ppppppuVar26 == (uint ******)0x0) goto code_r0x0c1efcda;
          ppppppuVar26[1] = (uint *****)pppppppuVar38;
          ppppppuVar26[2] = (uint *****)0x1;
          *ppppppuVar26 = (uint *****)pppppppuVar14[4];
          pppppppuVar14[4] = ppppppuVar26;
          pppppppuVar46 = (uint *******)((int)&iRam00000000 + 1);
          ppppppuVar20 = param_1;
          goto code_r0x0c1ee27a;
        }
        goto code_r0x0c1ee872;
      }
      if ((0x7fff < iVar12) || (pppppppuVar38 != (uint *******)0x6b)) goto code_r0x0c1ee872;
      ppppppuVar33[(int)ppppppuVar27 * 4] = (uint *****)0xeb;
      ppppppuVar20[1] = (uint *****)0x2;
      FUN_0c21a21c(&ppppppuStack_f8,0xeb);
      uStack_fc = uStack_fc & 0xffff0000;
      FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      pppppppuVar46 = (uint *******)((int)pppppppuStack_f4 + -2);
      puVar48 = &UNK_0c1eed91;
      lVar52 = FUN_0c1d3ac4(pppppppuStack_10c,0xc);
      ppppppuVar26 = (uint ******)lVar52;
      if (ppppppuVar26 != (uint ******)0x0) {
        ppppppuVar26[1] = (uint *****)pppppppuVar46;
        ppppppuVar26[2] = (uint *****)0x2;
        *ppppppuVar26 = (uint *****)pppppppuVar14[4];
        pppppppuVar14[4] = ppppppuVar26;
        pppppppuVar38 = (uint *******)((int)&iRam00000000 + 2);
        ppppppuVar20 = param_1;
        goto code_r0x0c1ee27a;
      }
code_r0x0c1efcda:
      FUN_0c21a344(&ppppppuStack_f8);
      goto code_r0x0c1edfc2;
    case 8:
    case 9:
code_r0x0c1eee14:
      pppppppuStack_114 = (uint *******)&pppppppuStack_e0;
      puVar48 = &UNK_0c1eee25;
      iVar12 = FUN_0c1b3c68(pppppppuStack_114,param_1,0x6a69,0xffffffff);
      if (iVar12 == 0) break;
      pppppppuVar38 = (uint *******)(uint)(pppppppuVar38 == (uint *******)0xa);
code_r0x0c1eee34:
      param_1 = ppppppuStack_d8;
      if (-1 < (int)pppppppuStack_d4) {
        pppppppuStack_100 = pppppppuStack_d4;
      }
      if ((uint *******)((int)pppppppuStack_d0 + -0x69) == pppppppuVar38) {
        uStack_fc = 0xffffffff;
        pppppppuVar14 =
             (uint *******)FUN_0c1b59f4(pppppppuVar39,pppppppuStack_c8,&pppppppuStack_104,&uStack_fc);
        pppppppuVar53 = pppppppuStack_100;
        pppppppuVar25 = pppppppuStack_104;
        if ((int)param_1 < (int)pppppppuStack_dc) {
          puVar16 = (undefined4 *)((undefined1 *)((int)param_1 + 1) + (int)pppppppuStack_e0);
          ppppppuVar20 = param_1;
          do {
            ppppppuVar20 = (uint ******)((int)ppppppuVar20 + 5);
            cVar3 = *(char *)((int)puVar16 + -1);
            if (cVar3 != -0x40) {
              if (cVar3 == -0x4c) {
                pppppppuVar38 = pppppppuStack_e0;
                if (pppppppuVar14 != (uint *******)*puVar16) goto code_r0x0c1ee980;
              }
              else if ((cVar3 != 'k') ||
                      (pppppppuVar38 = (uint *******)((int)pppppppuStack_e0 + (int)ppppppuVar20),
                      pppppppuVar14 != (uint *******)pppppppuVar38[-1])) break;
              puVar48 = &UNK_0c1ef1ef;
              lVar52 = FUN_0c1b4584(pppppppuVar39,pppppppuVar14,0xffffffff);
              ppppppuVar20 = param_1;
              goto code_r0x0c1ee27a;
            }
code_r0x0c1ee980:
            puVar16 = (undefined4 *)((int)puVar16 + 5);
          } while ((int)ppppppuVar20 < (int)pppppppuStack_dc);
        }
        if (((uint *******)((int)&iRam00000000 + 1) < pppppppuStack_104 + -10) &&
           (pppppppuStack_104 != (uint *******)0x2f)) {
          ppppppuVar22 = pppppppuVar39[0x56];
          pppppppuVar46 = pppppppuStack_100;
          if ((ppppppuVar22 != (uint ******)0x0) &&
             (ppppppuVar20 = pppppppuVar39[0x58], (int)ppppppuVar20 < (int)pppppppuVar39[0x57])) {
            pppppppuVar38 = (uint *******)0x6b;
            goto code_r0x0c1ee808;
          }
          goto code_r0x0c1ef150;
        }
        FUN_0c1b4584(pppppppuVar39,pppppppuVar14,0xffffffff);
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuVar53);
        FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuVar25 & 0xff);
        puVar48 = &UNK_0c1ef13b;
        lVar52 = FUN_0c1b57a4(pppppppuVar39,pppppppuVar11,pppppppuStack_110,param_1,
                              &pppppppuStack_100);
        pppppppuVar38 = pppppppuVar25;
        pppppppuVar46 = pppppppuVar53;
        ppppppuVar20 = (uint ******)lVar52;
        goto code_r0x0c1ee27a;
      }
      if ((-1 < (int)pppppppuStack_c8) && ((int)pppppppuStack_c8 < (int)pppppppuVar39[0x4b])) {
        lVar52 = CONCAT44((int)pppppppuStack_c8 * 5,iVar12);
        ppppppuVar22 = (uint ******)((int)pppppppuVar39[0x49][(int)pppppppuStack_c8 * 5] - 1);
        pppppppuVar39[0x49][(int)pppppppuStack_c8 * 5] = (uint *****)ppppppuVar22;
        ppppppuVar20 = param_1;
        if ((int)ppppppuVar22 < 0) {
          ppppppuVar20 = (uint ******)0x0;
          FUN_0c124180(0x2cb3a3ec,0x556c);
          pppppppuVar25 = extraout_r1;
code_r0x0c1eee80:
          if (pppppppuVar46 != (uint *******)pppppppuVar39[0x59]) {
            ppppppuVar22[(int)ppppppuVar20 * 2] = (uint *****)pppppppuVar25;
            pppppppuVar39[0x56][(int)pppppppuVar39[0x58] * 2 + 1] = (uint *****)pppppppuVar46;
            pppppppuVar39[0x59] = (uint ******)pppppppuVar46;
            pppppppuVar39[0x5a] = (uint ******)pppppppuVar25;
            ppppppuVar22 = (uint ******)((int)pppppppuVar39[0x58] + 1);
            pppppppuVar39[0x58] = ppppppuVar22;
          }
          goto code_r0x0c1ee812;
        }
        goto code_r0x0c1ee27a;
      }
      FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1efd2a:
      FUN_0c21a21c(&ppppppuStack_f8,0x59);
      uStack_fc = CONCAT22(uStack_fc._2_2_,(short)pppppppuVar38);
      puVar48 = &UNK_0c1efd45;
      lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,2);
      goto code_r0x0c1ee0c6;
    case 0xd:
      puVar48 = &UNK_0c1ee3c1;
      lVar52 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x29,0xffffffff);
      if ((int)lVar52 != 0) {
        ppppppuVar20 = param_1;
        if (-1 < (int)pppppppuStack_d4) {
          pppppppuStack_100 = pppppppuStack_d4;
          ppppppuVar20 = param_1;
        }
        goto code_r0x0c1ee27a;
      }
      break;
    case 0x10:
      uVar29 = 0xffffffff;
      iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x5f5c59,0xffffffff,0xffffffff);
      pppppppuVar25 = pppppppuStack_d0;
      ppppppuVar26 = ppppppuStack_d8;
      if (iVar12 != 0) {
        if (-1 < (int)pppppppuStack_d4) {
          pppppppuStack_100 = pppppppuStack_d4;
        }
        pppppppuVar46 = (uint *******)((int)pppppppuStack_d0 + 1);
        iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,ppppppuStack_d8,0xe,0xffffffff,uVar29);
        ppppppuVar22 = ppppppuStack_d8;
        pppppppuVar14 = pppppppuStack_100;
        pppppppuVar53 = pppppppuVar46;
        if (iVar12 != 0) {
          if (-1 < (int)pppppppuStack_d4) {
            pppppppuStack_100 = pppppppuStack_d4;
          }
          pppppppuVar14 = pppppppuStack_100;
          iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,ppppppuStack_d8,(int)pppppppuVar25 + -1,uStack_cc,
                                0xffffffff);
          pppppppuVar38 = pppppppuStack_d4;
          ppppppuVar20 = ppppppuStack_d8;
          pppppppuVar53 = pppppppuVar25;
          ppppppuVar26 = ppppppuVar22;
          if (iVar12 != 0) {
            FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuVar14);
            puVar48 = &UNK_0c1ef233;
            lVar52 = FUN_0c1b3e24(&ppppppuStack_f8,pppppppuVar46,uStack_cc);
            if (-1 < (int)pppppppuVar38) {
              pppppppuStack_100 = pppppppuVar38;
            }
            goto code_r0x0c1ee27a;
          }
        }
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuVar14);
        puVar48 = &UNK_0c1ee3af;
        lVar52 = FUN_0c1b3e24(&ppppppuStack_f8,pppppppuVar53,uStack_cc);
        pppppppuVar38 = pppppppuVar14;
        pppppppuVar46 = pppppppuVar53;
        ppppppuVar20 = ppppppuVar26;
        goto code_r0x0c1ee27a;
      }
      break;
    case 0x14:
      iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x3b43,0xe,0xffffffff);
      if (iVar12 != 0) {
        if (-1 < (int)pppppppuStack_d4) {
          pppppppuStack_100 = pppppppuStack_d4;
        }
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4);
        FUN_0c21a21c(&ppppppuStack_f8,(uint)pppppppuStack_d0 & 0xff);
        uStack_fc = uStack_c0;
        puVar48 = &UNK_0c1ee485;
        lVar52 = FUN_0c21a158(&ppppppuStack_f8,&uStack_fc,4);
        ppppppuVar20 = ppppppuStack_d8;
        goto code_r0x0c1ee27a;
      }
      break;
    case 0x21:
    case 0x23:
      goto code_r0x0c1ee2b4;
    case 0x27:
    case 0x28:
    case 0x2d:
    case 0x2e:
    case 0x2f:
      ppppppuVar20 = (uint ******)
                     FUN_0c1b57a4(pppppppuVar39,pppppppuVar11,pppppppuStack_110,param_1,
                                  &pppppppuStack_100);
      goto code_r0x0c1ee22c;
    case 0x40:
      if (*(int *)((int)pppppppuVar46 + 1) == 0x32) {
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
        puVar48 = &UNK_0c1ee517;
        lVar52 = FUN_0c21a21c(&ppppppuStack_f8,0xe7);
        ppppppuVar20 = param_1;
        goto code_r0x0c1ee27a;
      }
    }
code_r0x0c1ee310:
    ppppppuVar20 = param_1;
code_r0x0c1ee22c:
    if ((((pppppppuVar39[0x56] != (uint ******)0x0) &&
         ((int)pppppppuVar39[0x58] < (int)pppppppuVar39[0x57])) &&
        (pppppppuVar39[0x5a] <= pppppppuStack_f4)) &&
       (pppppppuVar38 = pppppppuStack_100, pppppppuStack_100 != (uint *******)pppppppuVar39[0x59]))
    {
      pppppppuVar39[0x56][(int)pppppppuVar39[0x58] * 2] = (uint *****)pppppppuStack_f4;
      pppppppuVar39[0x56][(int)pppppppuVar39[0x58] * 2 + 1] = (uint *****)pppppppuStack_100;
      pppppppuVar39[0x59] = (uint ******)pppppppuStack_100;
      pppppppuVar39[0x5a] = (uint ******)pppppppuStack_f4;
      pppppppuVar39[0x58] = (uint ******)((int)pppppppuVar39[0x58] + 1);
    }
    puVar48 = &UNK_0c1ee27b;
    lVar52 = FUN_0c21a158(&ppppppuStack_f8,pppppppuVar46,pppppppuVar14);
code_r0x0c1ee27a:
    ppppppuVar26 = ppppppuVar20;
    if ((int)pppppppuStack_110 <= (int)ppppppuVar20) {
code_r0x0c1ee282:
      if ((int)pppppppuVar39[0x4b] < 1) {
code_r0x0c1ef300:
        ppppppuVar20 = pppppppuVar39[0x55];
        ppppppuVar26 = pppppppuVar39[0x53];
        if ((int)ppppppuVar20 < 1) goto code_r0x0c1ef470;
        iVar12 = 0;
        pppppppuStack_110 = (uint *******)0x0;
        goto code_r0x0c1ef35a;
      }
      iVar12 = 0;
      while (pppppppuStack_118[iVar12 + 4] == (uint ******)0x0) {
        iVar12 = iVar12 + 5;
        if ((int)pppppppuVar39[0x4b] * 5 == iVar12) goto code_r0x0c1ef300;
      }
      FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
      uVar32 = *(undefined2 *)((int)pppppppuVar46 + 1);
      iVar12 = FUN_0c1b3c68(&pppppppuStack_e0,param_1,0x28,0xffffffff);
      if (iVar12 == 0) {
code_r0x0c1ee318:
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4,pppppppuStack_100);
        puVar48 = &UNK_0c1ee32f;
        lVar52 = FUN_0c1b3e24(&ppppppuStack_f8,pppppppuVar38,uVar32);
        ppppppuVar20 = param_1;
      }
      else {
        if (-1 < (int)pppppppuStack_d4) {
          pppppppuStack_100 = pppppppuStack_d4;
        }
        FUN_0c1b31e4(pppppppuVar39,pppppppuStack_f4);
        FUN_0c1b3e24(&ppppppuStack_f8,(int)pppppppuVar38 + 1,uVar32);
        puVar48 = &UNK_0c1ee2fd;
        lVar52 = FUN_0c1b57a4(pppppppuVar39,pppppppuVar11,pppppppuStack_110,ppppppuStack_d8,
                              &pppppppuStack_100);
        ppppppuVar20 = (uint ******)lVar52;
      }
      goto code_r0x0c1ee27a;
    }
    goto code_r0x0c1ee156;
  }
  goto code_r0x0c1edfc2;
FUN_0c2af700:
  pppppppuVar53[0x3f] = ppppppuVar33;
  pppppppuVar53[0x40] = ppppppuVar33;
  pppppppuVar53[0x48] = ppppppuVar26;
  pppppppuVar53[0x45] = ppppppuVar27;
  uVar1 = SUB41(ppppppuVar27,0);
  *(undefined1 *)(pppppppuVar53 + 10) = uVar1;
  pppppppuVar53[0x4b] = ppppppuVar27;
  pppppppuVar53[0x46] = ppppppuVar27;
  *(short *)(pppppppuVar53 + 0x47) = (short)pppppppuVar14;
  *(undefined1 *)((int)pppppppuVar53 + 0x11e) = uVar1;
  pppppppuVar53[0x49] = ppppppuVar27;
  *(undefined1 *)(pppppppuVar53 + 0x4a) = uVar1;
  pppppppuVar46[3] = ppppppuVar23;
code_r0x0c2af0f4:
  while (pppppppuVar53[0x68] = (uint ******)0x0, pppppppuVar53[0x6e][3] == (uint *****)0x0) {
    ppppppuVar26 = pppppppuVar53[6];
    pppppuVar35 = *ppppppuVar26;
    pppppuVar19 = ppppppuVar26[1];
    if (pppppuVar19 == (uint *****)0x0) {
      iVar12 = (*(code *)ppppppuVar26[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      pppppuVar35 = *ppppppuVar26;
      pppppuVar19 = ppppppuVar26[1];
    }
    pppppuVar44 = (uint *****)(uint)*(byte *)pppppuVar35;
    if (pppppuVar19 == (uint *****)0x1) {
      iVar12 = (*(code *)ppppppuVar26[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      pppppuVar37 = (uint *****)((int)*ppppppuVar26 + 1);
      ppppppuVar20 = (uint ******)(uint)*(byte *)*ppppppuVar26;
      pppppuVar19 = (uint *****)((int)ppppppuVar26[1] + -1);
      if (pppppuVar44 == (uint *****)0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      (*pppppppuVar53)[5] = (uint *****)0x35;
      (*pppppppuVar53)[6] = pppppuVar44;
      (*pppppppuVar53)[7] = (uint *****)ppppppuVar20;
      (*(code *)**pppppppuVar53)(pppppppuVar53);
    }
    else {
      pppppuVar37 = (uint *****)((int)pppppuVar35 + 2);
      ppppppuVar20 = (uint ******)(uint)*(byte *)((int)pppppuVar35 + 1);
      pppppuVar19 = (uint *****)((int)pppppuVar19 + -2);
      if (pppppuVar44 != (uint *****)0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (ppppppuVar20 != (uint ******)0xd8) goto code_r0x0c2af136;
    }
    pppppppuVar53[0x68] = ppppppuVar20;
    *ppppppuVar26 = pppppuVar37;
    ppppppuVar26[1] = pppppuVar19;
    ppppppuVar26 = pppppppuVar53[0x68];
    if (ppppppuVar26 != (uint ******)0x1) goto code_r0x0c2af050;
code_r0x0c2af162:
    (*pppppppuVar53)[5] = (uint *****)0x5c;
    (*pppppppuVar53)[6] = (uint *****)pppppppuVar53[0x68];
    (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
  }
  iVar12 = FUN_0c2aec10(pppppppuVar53);
  if (iVar12 == 0) {
    return (uint ******)0x0;
  }
  ppppppuVar26 = pppppppuVar53[0x68];
  if (ppppppuVar26 == (uint ******)0x1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(ppppppuVar26) {
  case (uint ******)0xc0:
  case (uint ******)0xc1:
    iVar12 = FUN_0c2ae760(pppppppuVar53,0);
    break;
  case (uint ******)0xc2:
    iVar12 = FUN_0c2ae760(pppppppuVar53,1,0);
    break;
  case (uint ******)0xc3:
  case (uint ******)0xc5:
  case (uint ******)0xc6:
  case (uint ******)0xc7:
  case (uint ******)0xc8:
  case (uint ******)0xcb:
  case (uint ******)0xcd:
  case (uint ******)0xce:
  case (uint ******)0xcf:
    pppppuVar19 = (uint *****)0x3c;
    goto code_r0x0c2af1a2;
  case (uint ******)0xc4:
    iVar12 = FUN_0c2aed7c(pppppppuVar53);
    break;
  case (uint ******)0xc9:
    iVar12 = FUN_0c2ae760(pppppppuVar53,0,1);
    break;
  case (uint ******)0xca:
    iVar12 = FUN_0c2ae760(pppppppuVar53,1);
    bVar50 = iVar12 == 0;
FUN_0c2af6a8:
    if (bVar50) {
      return (uint ******)0x0;
    }
    goto code_r0x0c2af0f4;
  case (uint ******)0xcc:
code_r0x0c2af5c8:
    ppppppuVar22 = pppppppuVar53[6];
    pppppuVar35 = *ppppppuVar22;
    pppppuVar19 = ppppppuVar22[1];
    if (pppppuVar19 == (uint *****)0x0) {
      iVar12 = (*(code *)ppppppuVar22[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      pppppuVar35 = *ppppppuVar22;
      pppppuVar19 = ppppppuVar22[1];
    }
    uVar1 = *(undefined1 *)pppppuVar35;
    pppppuVar19 = (uint *****)((int)pppppuVar19 + -1);
    if (pppppuVar19 == (uint *****)0x0) {
      iVar12 = (*(code *)ppppppuVar22[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      pppppuVar35 = *ppppppuVar22;
      pppppuVar19 = ppppppuVar22[1];
    }
    else {
      pppppuVar35 = (uint *****)((int)pppppuVar35 + 1);
    }
    pppppuVar44 = (uint *****)((int)pppppuVar35 + 1);
    pppppuVar19 = (uint *****)((int)pppppuVar19 + -1);
    uVar47 = (uint)CONCAT11(uVar1,*(undefined1 *)pppppuVar35);
    pppppppuStack_11c = (uint *******)(uVar47 - 2);
    if (0 < (int)pppppppuStack_11c) {
      pppppppuVar24 = pppppppuStack_11c;
      pppppppuStack_11c = (uint *******)((uVar47 - 4) - (uVar47 - 3 & 0xfffffffe));
      do {
        if (pppppuVar19 == (uint *****)0x0) {
          iVar12 = (*(code *)ppppppuVar22[3])(pppppppuVar53);
          if (iVar12 == 0) {
            return (uint ******)0x0;
          }
          pppppuVar44 = *ppppppuVar22;
          pppppuVar19 = ppppppuVar22[1];
        }
        pppppuVar19 = (uint *****)((int)pppppuVar19 + -1);
        pppppppuVar14 = (uint *******)(uint)*(byte *)pppppuVar44;
        if (pppppuVar19 == (uint *****)0x0) {
          pppppppuVar46 = (uint *******)(*(code *)ppppppuVar22[3])(pppppppuVar53);
FUN_0c2af7c0:
          if (pppppppuVar46 == (uint *******)0x0) {
            return (uint ******)0x0;
          }
          pppppuVar35 = *ppppppuVar22;
          pppppuVar19 = ppppppuVar22[1];
        }
        else {
          pppppuVar35 = (uint *****)((int)pppppuVar44 + 1);
        }
        pppppuVar44 = (uint *****)((int)pppppuVar35 + 1);
        bVar2 = *(byte *)pppppuVar35;
        pppppuVar35 = (uint *****)(uint)bVar2;
        (*pppppppuVar53)[5] = (uint *****)0x4f;
        (*pppppppuVar53)[6] = (uint *****)pppppppuVar14;
        (*pppppppuVar53)[7] = pppppuVar35;
        pppppuVar19 = (uint *****)((int)pppppuVar19 + -1);
        (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
        pppppppuVar24 = (uint *******)((int)pppppppuVar24 + -2);
        if (pppppppuVar14 < (uint *******)0x20) {
          if (0xf < (int)pppppppuVar14) goto code_r0x0c2af674;
          ((undefined1 *)((int)pppppppuVar14 + (int)pppppppuVar53))[0xe4] =
               (char)((uint)pppppuVar35 & 0xf);
          ((undefined1 *)((int)pppppppuVar14 + (int)pppppppuVar53))[0xf4] = bVar2 >> 4;
          if ((uint)(bVar2 >> 4) < ((uint)pppppuVar35 & 0xf)) {
            (*pppppppuVar53)[5] = (uint *****)0x1d;
            (*pppppppuVar53)[6] = pppppuVar35;
            (*(code *)**pppppppuVar53)(pppppppuVar53);
          }
        }
        else {
          (*pppppppuVar53)[5] = (uint *****)0x1c;
          (*pppppppuVar53)[6] = (uint *****)pppppppuVar14;
          (*(code *)**pppppppuVar53)(pppppppuVar53);
code_r0x0c2af674:
          ((undefined1 *)((int)pppppppuVar14 + (int)pppppppuVar53))[0xf4] = bVar2;
        }
      } while (pppppppuVar24 != pppppppuStack_11c);
    }
    if (pppppppuStack_11c != (uint *******)0x0) {
      (*pppppppuVar53)[5] = (uint *****)0xb;
      (*(code *)**pppppppuVar53)(pppppppuVar53);
    }
    *ppppppuVar22 = pppppuVar44;
    ppppppuVar22[1] = pppppuVar19;
    goto code_r0x0c2af0f4;
  case (uint ******)0xd0:
  case (uint ******)0xd1:
  case (uint ******)0xd2:
  case (uint ******)0xd3:
  case (uint ******)0xd4:
  case (uint ******)0xd5:
  case (uint ******)0xd6:
  case (uint ******)0xd7:
    goto code_r0x0c2af162;
  case (uint ******)0xd8:
    goto code_r0x0c2af6ae;
  case (uint ******)0xd9:
    (*pppppppuVar53)[5] = (uint *****)0x55;
    (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
    pppppppuVar53[0x68] = (uint ******)0x0;
    return (uint ******)((int)&iRam00000000 + 2);
  case (uint ******)0xda:
    pppppppuVar24 = (uint *******)pppppppuVar53[6];
    ppppppuVar22 = *pppppppuVar24;
    ppppppuVar20 = pppppppuVar24[1];
    if (pppppppuVar53[0x6e][4] == (uint *****)0x0) {
      (*pppppppuVar53)[5] = (uint *****)0x3e;
      (*(code *)**pppppppuVar53)(pppppppuVar53);
    }
    if (ppppppuVar20 == (uint ******)0x0) {
      iVar12 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      ppppppuVar22 = *pppppppuVar24;
      ppppppuVar20 = pppppppuVar24[1];
    }
    ppppppuVar26 = (uint ******)((uint)*(byte *)ppppppuVar22 * 0x100);
    if (ppppppuVar20 == (uint ******)0x1) {
      iVar12 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
FUN_0c2af794:
      ppppppuVar33 = *pppppppuVar24;
      ppppppuVar20 = (uint ******)((int)pppppppuVar24[1] + -1);
      puVar41 = (undefined1 *)((uint)*(byte *)ppppppuVar33 + (int)ppppppuVar26);
    }
    else {
      ppppppuVar20 = (uint ******)((int)ppppppuVar20 + -2);
      ppppppuVar33 = (uint ******)((int)ppppppuVar22 + 1);
      puVar41 = (undefined1 *)((uint)*(byte *)((int)ppppppuVar22 + 1) + (int)ppppppuVar26);
    }
    if (ppppppuVar20 == (uint ******)0x0) {
      iVar12 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      ppppppuVar33 = *pppppppuVar24;
      ppppppuVar20 = pppppppuVar24[1];
    }
    else {
      ppppppuVar33 = (uint ******)((int)ppppppuVar33 + 1);
    }
    ppppppuVar20 = (uint ******)((int)ppppppuVar20 + -1);
    ppppppuVar27 = (uint ******)((int)ppppppuVar33 + 1);
    ppppppuVar22 = (uint ******)(uint)*(byte *)ppppppuVar33;
    (*pppppppuVar53)[5] = (uint *****)0x67;
    (*pppppppuVar53)[6] = (uint *****)ppppppuVar22;
    ppppppuVar26 = ppppppuVar22;
    (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
    if (puVar41 == (undefined1 *)(((int)ppppppuVar22 + 3) * 2)) {
      if (ppppppuVar26 == (uint ******)0x0) {
        (*pppppppuVar53)[5] = (uint *****)0xb;
        (*(code *)**pppppppuVar53)(pppppppuVar53);
        pppppppuVar53[0x52] = ppppppuVar26;
        pppppppuVar53[0x53] = ppppppuVar26;
        pppppppuVar53[0x54] = ppppppuVar26;
        pppppppuVar53[0x55] = ppppppuVar26;
        pppppppuVar53[0x56] = ppppppuVar26;
        goto code_r0x0c2af560;
      }
      if (4 < (int)ppppppuVar26) {
        (*pppppppuVar53)[5] = (uint *****)0xb;
        (*(code *)**pppppppuVar53)(pppppppuVar53);
      }
      pppppppuVar53[0x52] = ppppppuVar26;
      pppppppuVar53[0x53] = (uint ******)0x0;
      pppppppuVar53[0x54] = (uint ******)0x0;
      pppppppuVar53[0x55] = (uint ******)0x0;
      pppppppuVar53[0x56] = (uint ******)0x0;
    }
    else {
      (*pppppppuVar53)[5] = (uint *****)0xb;
      (*(code *)**pppppppuVar53)(pppppppuVar53);
      pppppppuVar53[0x54] = (uint ******)0x0;
      pppppppuVar53[0x55] = (uint ******)0x0;
      pppppppuVar53[0x52] = ppppppuVar26;
      pppppppuVar53[0x53] = (uint ******)0x0;
      pppppppuVar53[0x56] = (uint ******)0x0;
      if (ppppppuVar26 == (uint ******)0x0) goto code_r0x0c2af560;
    }
    iVar12 = 0;
    pppppppuStack_11c = pppppppuVar53 + 0x52;
    do {
      if (ppppppuVar20 == (uint ******)0x0) {
        iVar13 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
        if (iVar13 == 0) {
          return (uint ******)0x0;
        }
        ppppppuVar27 = *pppppppuVar24;
        ppppppuVar20 = pppppppuVar24[1];
      }
      ppppppuVar20 = (uint ******)((int)ppppppuVar20 + -1);
      pppppuVar19 = (uint *****)(uint)*(byte *)ppppppuVar27;
      if (ppppppuVar20 == (uint ******)0x0) {
        iVar13 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
        if (iVar13 == 0) {
          return (uint ******)0x0;
        }
        ppppppuVar22 = *pppppppuVar24;
        ppppppuVar20 = pppppppuVar24[1];
      }
      else {
        ppppppuVar22 = (uint ******)((int)ppppppuVar27 + 1);
      }
      ppppppuVar20 = (uint ******)((int)ppppppuVar20 + -1);
      ppppppuVar33 = pppppppuVar53[9];
      ppppppuVar23 = pppppppuVar53[0x36];
      ppppppuVar27 = (uint ******)((int)ppppppuVar22 + 1);
      uVar47 = (uint)*(byte *)ppppppuVar22;
      ppppppuVar22 = ppppppuVar23;
      if ((int)ppppppuVar33 < 1) {
code_r0x0c2af4ce:
        (*pppppppuVar53)[5] = (uint *****)0x5;
        (*pppppppuVar53)[6] = pppppuVar19;
        (*(code *)**pppppppuVar53)(pppppppuVar53);
      }
      else {
        if (pppppuVar19 == *ppppppuVar23) {
          if (pppppppuVar53[0x53] == (uint ******)0x0) goto code_r0x0c2af4e4;
          ppppppuVar22 = ppppppuVar23 + 0x15;
          if (ppppppuVar33 != (uint ******)0x1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        ppppppuVar22 = ppppppuVar23 + 0x15;
        if (ppppppuVar33 == (uint ******)0x1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        ppppppuVar22 = ppppppuVar23 + 0x15;
        if ((pppppuVar19 != *ppppppuVar22) || (pppppppuVar53[0x54] != (uint ******)0x0)) {
          ppppppuVar22 = ppppppuVar23 + 0x2a;
          if (ppppppuVar33 != (uint ******)0x2) {
            if ((pppppuVar19 == ppppppuVar23[0x2a]) && (pppppppuVar53[0x55] == (uint ******)0x0))
            goto code_r0x0c2af4e4;
            ppppppuVar22 = ppppppuVar23 + 0x3f;
            if (ppppppuVar33 != (uint ******)0x3) {
              if ((pppppuVar19 == ppppppuVar23[0x3f]) && (pppppppuVar53[0x56] == (uint ******)0x0))
              goto code_r0x0c2af4e4;
              ppppppuVar22 = ppppppuVar23 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      pppppppuStack_11c = pppppppuStack_11c + 1;
      *pppppppuStack_11c = ppppppuVar22;
      ppppppuVar22[6] = (uint *****)(uVar47 & 0xf);
      ppppppuVar22[5] = (uint *****)((int)uVar47 >> 4);
      ppppppuVar33 = *pppppppuVar53;
      ppppppuVar33[6] = pppppuVar19;
      ppppppuVar33[7] = ppppppuVar22[5];
      ppppppuVar33[8] = ppppppuVar22[6];
      (*pppppppuVar53)[5] = (uint *****)0x68;
      (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
      if (iVar12 != 0) {
        if (ppppppuVar22 == pppppppuVar53[0x53]) {
          (*pppppppuVar53)[5] = (uint *****)0x5;
          (*pppppppuVar53)[6] = pppppuVar19;
          (*(code *)**pppppppuVar53)(pppppppuVar53);
        }
        if (iVar12 != 1) {
          if (ppppppuVar22 == pppppppuVar53[0x54]) {
            (*pppppppuVar53)[5] = (uint *****)0x5;
            (*pppppppuVar53)[6] = pppppuVar19;
            (*(code *)**pppppppuVar53)(pppppppuVar53);
          }
          if (iVar12 != 2) {
            if (ppppppuVar22 == pppppppuVar53[0x55]) {
              (*pppppppuVar53)[5] = (uint *****)0x5;
              (*pppppppuVar53)[6] = pppppuVar19;
              (*(code *)**pppppppuVar53)(pppppppuVar53);
            }
            if ((iVar12 == 4) && (ppppppuVar22 == pppppppuVar53[0x56])) {
              (*pppppppuVar53)[5] = (uint *****)0x5;
              (*pppppppuVar53)[6] = pppppuVar19;
              (*(code *)**pppppppuVar53)(pppppppuVar53);
            }
          }
        }
      }
      iVar12 = iVar12 + 1;
      if ((int)ppppppuVar26 <= iVar12) {
code_r0x0c2af560:
        if (ppppppuVar20 == (uint ******)0x0) {
          iVar12 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
          if (iVar12 == 0) {
            return (uint ******)0x0;
          }
          ppppppuVar27 = *pppppppuVar24;
          ppppppuVar20 = pppppppuVar24[1];
        }
        pppppppuVar53[100] = (uint ******)(uint)*(byte *)ppppppuVar27;
        ppppppuVar20 = (uint ******)((int)ppppppuVar20 + -1);
        if (ppppppuVar20 == (uint ******)0x0) {
          iVar12 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
          if (iVar12 == 0) {
            return (uint ******)0x0;
          }
          ppppppuVar27 = *pppppppuVar24;
          ppppppuVar20 = pppppppuVar24[1];
        }
        else {
          ppppppuVar27 = (uint ******)((int)ppppppuVar27 + 1);
        }
        ppppppuVar20 = (uint ******)((int)ppppppuVar20 + -1);
        pppppppuVar53[0x65] = (uint ******)(uint)*(byte *)ppppppuVar27;
        if (ppppppuVar20 == (uint ******)0x0) {
          iVar12 = (*(code *)pppppppuVar24[3])(pppppppuVar53);
          if (iVar12 == 0) {
            return (uint ******)0x0;
          }
          ppppppuVar27 = *pppppppuVar24;
          ppppppuVar20 = pppppppuVar24[1];
        }
        else {
          ppppppuVar27 = (uint ******)((int)ppppppuVar27 + 1);
        }
        bVar2 = *(byte *)ppppppuVar27;
        ppppppuVar26 = *pppppppuVar53;
        pppppppuVar53[0x66] = (uint ******)((int)(uint)bVar2 >> 4);
        pppppppuVar53[0x67] = (uint ******)(bVar2 & 0xf);
        ppppppuVar26[6] = (uint *****)pppppppuVar53[100];
        ppppppuVar26[7] = (uint *****)pppppppuVar53[0x65];
        ppppppuVar26[8] = (uint *****)pppppppuVar53[0x66];
        ppppppuVar26[9] = (uint *****)pppppppuVar53[0x67];
        (*pppppppuVar53)[5] = (uint *****)0x69;
        (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
        pppppppuVar53[0x6e][5] = (uint *****)0x0;
        pppppppuVar53[0x24] = (uint ******)((int)pppppppuVar53[0x24] + 1);
        *pppppppuVar24 = (uint ******)((int)ppppppuVar27 + 1);
        pppppppuVar24[1] = (uint ******)((int)ppppppuVar20 + -1);
        pppppppuVar53[0x68] = (uint ******)0x0;
        return (uint ******)((int)&iRam00000000 + 1);
      }
    } while( true );
  case (uint ******)0xdb:
    pppppppuVar25 = (uint *******)pppppppuVar53[6];
    ppppppuVar20 = *pppppppuVar25;
    ppppppuVar26 = pppppppuVar25[1];
    if (ppppppuVar26 == (uint ******)0x0) {
      iVar12 = (*(code *)pppppppuVar25[3])(pppppppuVar53);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      ppppppuVar20 = *pppppppuVar25;
      ppppppuVar26 = pppppppuVar25[1];
    }
    ppppppuVar26 = (uint ******)((int)ppppppuVar26 + -1);
    pppppppuVar39 = (uint *******)((uint)*(byte *)ppppppuVar20 << 8);
    pppppppuVar46 = pppppppuVar53;
    if (ppppppuVar26 == (uint ******)0x0) {
FUN_0c2af762:
      ppppppuVar27 = pppppppuVar25[3];
FUN_0c2af766:
      iVar12 = (*(code *)ppppppuVar27)(pppppppuVar46);
      if (iVar12 == 0) {
        return (uint ******)0x0;
      }
      ppppppuVar20 = *pppppppuVar25;
      ppppppuVar26 = pppppppuVar25[1];
    }
    else {
      ppppppuVar20 = (uint ******)((int)ppppppuVar20 + 1);
    }
    ppppppuVar26 = (uint ******)((int)ppppppuVar26 + -1);
    puVar41 = (undefined1 *)((int)pppppppuVar39 + (*(byte *)ppppppuVar20 - 2));
    ppppppuVar20 = (uint ******)((int)ppppppuVar20 + 1);
    while (0 < (int)puVar41) {
      if (ppppppuVar26 == (uint ******)0x0) {
        iVar12 = (*(code *)pppppppuVar25[3])(pppppppuVar53);
        if (iVar12 == 0) {
          return (uint ******)0x0;
        }
        ppppppuVar20 = *pppppppuVar25;
        ppppppuVar26 = pppppppuVar25[1];
      }
      ppppppuVar22 = (uint ******)((int)ppppppuVar20 + 1);
      bVar2 = *(byte *)ppppppuVar20;
      (*pppppppuVar53)[5] = (uint *****)0x51;
      pppppuVar35 = (uint *****)(bVar2 & 0xf);
      (*pppppppuVar53)[6] = pppppuVar35;
      pppppuVar19 = (uint *****)((int)(uint)bVar2 >> 4);
      (*pppppppuVar53)[7] = pppppuVar19;
      (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
      ppppppuVar26 = (uint ******)((int)ppppppuVar26 + -1);
      if ((bVar2 & 0xc) != 0) {
        (*pppppppuVar53)[5] = (uint *****)0x1f;
        (*pppppppuVar53)[6] = pppppuVar35;
        (*(code *)**pppppppuVar53)(pppppppuVar53);
      }
      ppppppuVar20 = pppppppuVar53[(int)pppppuVar35 + 0x29];
      if (ppppppuVar20 == (uint ******)0x0) {
        ppppppuVar20 = (uint ******)FUN_0c2a6404(pppppppuVar53);
        pppppppuVar53[(int)pppppuVar35 + 0x29] = ppppppuVar20;
      }
      piVar17 = (int *)0x2ccfd1d0;
      ppppppuVar33 = ppppppuVar22;
      if (pppppuVar19 == (uint *****)0x0) {
        do {
          if (ppppppuVar26 == (uint ******)0x0) {
            iVar12 = (*(code *)pppppppuVar25[3])(pppppppuVar53);
            if (iVar12 == 0) {
              return (uint ******)0x0;
            }
            ppppppuVar33 = *pppppppuVar25;
            ppppppuVar26 = pppppppuVar25[1];
          }
          piVar45 = piVar17 + 1;
          ppppppuVar22 = (uint ******)((int)ppppppuVar33 + 1);
          ppppppuVar26 = (uint ******)((int)ppppppuVar26 + -1);
          *(ushort *)((int)ppppppuVar20 + *piVar17 * 2) = (ushort)*(byte *)ppppppuVar33;
          ppppppuVar33 = ppppppuVar22;
          piVar17 = piVar45;
        } while (piVar45 != (int *)0x2ccfd2d0);
        ppppppuVar33 = *pppppppuVar53;
        if (1 < (int)ppppppuVar33[0x1a]) {
code_r0x0c2af95c:
          ppppppuVar27 = ppppppuVar20;
          while( true ) {
            ppppppuVar33[6] = (uint *****)(uint)*(ushort *)ppppppuVar27;
            ppppppuVar33[7] = (uint *****)(uint)*(ushort *)((int)ppppppuVar27 + 2);
            ppppppuVar33[8] = (uint *****)(uint)*(ushort *)(ppppppuVar27 + 1);
            ppppppuVar33[9] = (uint *****)(uint)*(ushort *)((int)ppppppuVar27 + 6);
            ppppppuVar33[10] = (uint *****)(uint)*(ushort *)(ppppppuVar27 + 2);
            ppppppuVar33[0xb] = (uint *****)(uint)*(ushort *)((int)ppppppuVar27 + 10);
            ppppppuVar33[0xc] = (uint *****)(uint)*(ushort *)(ppppppuVar27 + 3);
            ppppppuVar33[0xd] = (uint *****)(uint)*(ushort *)((int)ppppppuVar27 + 0xe);
            (*pppppppuVar53)[5] = (uint *****)0x5d;
            (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,2);
            if (ppppppuVar27 + 4 == ppppppuVar20 + 0x20) break;
            ppppppuVar33 = *pppppppuVar53;
            ppppppuVar27 = ppppppuVar27 + 4;
          }
          if (pppppuVar19 != (uint *****)0x0) goto code_r0x0c2af902;
        }
        puVar41 = puVar41 + -0x41;
        ppppppuVar20 = ppppppuVar22;
      }
      else {
        do {
          if (ppppppuVar26 == (uint ******)0x0) {
            iVar12 = (*(code *)pppppppuVar25[3])(pppppppuVar53);
            if (iVar12 == 0) {
              return (uint ******)0x0;
            }
            ppppppuVar22 = *pppppppuVar25;
            ppppppuVar26 = pppppppuVar25[1];
          }
          bVar2 = *(byte *)ppppppuVar22;
          ppppppuVar26 = (uint ******)((int)ppppppuVar26 + -1);
          ppppppuVar33 = (uint ******)((int)ppppppuVar22 + 1);
          if (ppppppuVar26 == (uint ******)0x0) {
            iVar12 = (*(code *)pppppppuVar25[3])(pppppppuVar53);
            if (iVar12 == 0) {
              return (uint ******)0x0;
            }
            ppppppuVar33 = *pppppppuVar25;
            ppppppuVar26 = pppppppuVar25[1];
          }
          piVar45 = piVar17 + 1;
          ppppppuVar22 = (uint ******)((int)ppppppuVar33 + 1);
          ppppppuVar26 = (uint ******)((int)ppppppuVar26 + -1);
          *(ushort *)((int)ppppppuVar20 + *piVar17 * 2) = CONCAT11(bVar2,*(byte *)ppppppuVar33);
          piVar17 = piVar45;
        } while (piVar45 != (int *)0x2ccfd2d0);
        ppppppuVar33 = *pppppppuVar53;
        if (1 < (int)ppppppuVar33[0x1a]) goto code_r0x0c2af95c;
code_r0x0c2af902:
        puVar41 = puVar41 + -0x81;
        ppppppuVar20 = ppppppuVar22;
      }
    }
    if (puVar41 != (undefined1 *)0x0) {
      (*pppppppuVar53)[5] = (uint *****)0xb;
      (*(code *)**pppppppuVar53)(pppppppuVar53);
    }
    *pppppppuVar25 = ppppppuVar20;
    pppppppuVar25[1] = ppppppuVar26;
    goto code_r0x0c2af0f4;
  case (uint ******)0xdc:
    iVar12 = FUN_0c2aeb8c(pppppppuVar53);
    break;
  case (uint ******)0xdd:
    goto code_r0x0c2af20a;
  default:
    pppppuVar19 = (uint *****)0x44;
code_r0x0c2af1a2:
    (*pppppppuVar53)[5] = pppppuVar19;
    (*pppppppuVar53)[6] = (uint *****)pppppppuVar53[0x68];
    (*(code *)**pppppppuVar53)(pppppppuVar53);
    goto code_r0x0c2af0f4;
  case (uint ******)0xe0:
  case (uint ******)0xe1:
  case (uint ******)0xe2:
  case (uint ******)0xe3:
  case (uint ******)0xe4:
  case (uint ******)0xe5:
  case (uint ******)0xe6:
  case (uint ******)0xe7:
  case (uint ******)0xe8:
  case (uint ******)0xe9:
  case (uint ******)0xea:
  case (uint ******)0xeb:
  case (uint ******)0xec:
  case (uint ******)0xed:
  case (uint ******)0xee:
  case (uint ******)0xef:
    iVar12 = (*(code *)pppppppuVar53[0x6e][(int)(ppppppuVar26 + -0x36)])(pppppppuVar53);
    break;
  case (uint ******)0xfe:
    iVar12 = (*(code *)pppppppuVar53[0x6e][7])(pppppppuVar53);
  }
  if (iVar12 == 0) {
    return (uint ******)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  ppppppuVar26 = pppppppuVar53[6];
  pppppuVar19 = *ppppppuVar26;
  pppppuVar35 = ppppppuVar26[1];
  if (pppppuVar35 == (uint *****)0x0) {
    iVar12 = (*(code *)ppppppuVar26[3])(pppppppuVar53);
    if (iVar12 == 0) {
      return (uint ******)0x0;
    }
    pppppuVar19 = *ppppppuVar26;
    pppppuVar35 = ppppppuVar26[1];
  }
  uVar1 = *(undefined1 *)pppppuVar19;
  pppppuVar35 = (uint *****)((int)pppppuVar35 + -1);
  if (pppppuVar35 == (uint *****)0x0) {
    iVar12 = (*(code *)ppppppuVar26[3])(pppppppuVar53);
    if (iVar12 == 0) {
      return (uint ******)0x0;
    }
    pppppuVar19 = *ppppppuVar26;
    pppppuVar35 = ppppppuVar26[1];
  }
  else {
    pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
  }
  pppppuVar35 = (uint *****)((int)pppppuVar35 + -1);
  if (CONCAT11(uVar1,*(undefined1 *)pppppuVar19) != 4) {
    (*pppppppuVar53)[5] = (uint *****)0xb;
    (*(code *)**pppppppuVar53)(pppppppuVar53);
  }
  if (pppppuVar35 == (uint *****)0x0) {
    iVar12 = (*(code *)ppppppuVar26[3])(pppppppuVar53);
    if (iVar12 == 0) {
      return (uint ******)0x0;
    }
    pppppuVar19 = *ppppppuVar26;
    pppppuVar35 = ppppppuVar26[1];
  }
  else {
    pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
  }
  uVar1 = *(undefined1 *)pppppuVar19;
  pppppuVar35 = (uint *****)((int)pppppuVar35 + -1);
  if (pppppuVar35 == (uint *****)0x0) {
    iVar12 = (*(code *)ppppppuVar26[3])(pppppppuVar53);
    if (iVar12 == 0) {
      return (uint ******)0x0;
    }
    pppppuVar19 = *ppppppuVar26;
    pppppuVar35 = ppppppuVar26[1];
  }
  else {
    pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
  }
  uVar4 = *(undefined1 *)pppppuVar19;
  (*pppppppuVar53)[5] = (uint *****)0x52;
  (*pppppppuVar53)[6] = (uint *****)(uint)CONCAT11(uVar1,uVar4);
  (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
  pppppppuVar53[0x45] = (uint ******)(uint)CONCAT11(uVar1,uVar4);
  *ppppppuVar26 = (uint *****)((int)pppppuVar19 + 1);
  ppppppuVar26[1] = (uint *****)((int)pppppuVar35 + -1);
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  (*pppppppuVar53)[5] = (uint *****)0x66;
  (*(code *)(*pppppppuVar53)[1])(pppppppuVar53,1);
  pppppppuVar46 = (uint *******)pppppppuVar53[0x6e];
  if (pppppppuVar46[3] != (uint ******)0x0) {
    (*pppppppuVar53)[5] = (uint *****)0x3d;
    (*(code *)**pppppppuVar53)(pppppppuVar53);
    pppppppuVar46 = (uint *******)pppppppuVar53[0x6e];
  }
  ppppppuVar27 = (uint ******)0x0;
  ppppppuVar33 = (uint ******)0x1010101;
  pppppppuVar53[0x41] = (uint ******)0x5050505;
  pppppppuVar53[0x42] = (uint ******)0x5050505;
  pppppppuVar53[0x43] = (uint ******)0x5050505;
  pppppppuVar53[0x44] = (uint ******)0x5050505;
  pppppppuVar14 = (uint *******)0x101;
  ppppppuVar26 = (uint ******)0x10001;
  ppppppuVar23 = (uint ******)((int)&iRam00000000 + 1);
  pppppppuVar53[0x39] = (uint ******)0x0;
  pppppppuVar53[0x3a] = (uint ******)0x0;
  pppppppuVar53[0x3b] = (uint ******)0x0;
  pppppppuVar53[0x3c] = (uint ******)0x0;
  pppppppuVar53[0x3d] = (uint ******)0x1010101;
  pppppppuVar53[0x3e] = (uint ******)0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ef8e6:
  do {
    while ((int)pppppppuVar39[0x1d][iVar13 * 4] < 0xd4) {
      iVar13 = iVar13 + 1;
      if ((int)ppppppuVar20 <= iVar13) goto code_r0x0c1ef8fa;
    }
    iVar13 = iVar13 + 1;
    FUN_0c1b64b4(pppppppuStack_10c[4]);
    ppppppuVar20 = pppppppuVar39[0x1f];
  } while (iVar13 < (int)ppppppuVar20);
code_r0x0c1ef8fa:
  ppppppuVar22 = pppppppuVar39[0x22];
code_r0x0c1ef8fe:
  if (0 < (int)ppppppuVar22) {
    iVar13 = 0;
    do {
      while ((int)pppppppuVar39[0x20][iVar13 * 4] < 0xd4) {
        iVar13 = iVar13 + 1;
        if ((int)ppppppuVar22 <= iVar13) goto code_r0x0c1ef91a;
      }
      iVar13 = iVar13 + 1;
      FUN_0c1b64b4(pppppppuStack_10c[4]);
      ppppppuVar22 = pppppppuVar39[0x22];
    } while (iVar13 < (int)ppppppuVar22);
  }
code_r0x0c1ef91a:
  if (0 < (int)pppppppuVar39[0x50]) {
    iVar13 = 0;
    do {
      while (0xd3 < (int)pppppppuVar39[0x52][iVar13 * 2 + 1]) {
        FUN_0c1b64b4(pppppppuStack_10c[4]);
        iVar43 = iVar13 + 1;
        pppppppuVar39[0x52][iVar13 * 2 + 1] = (uint *****)0x0;
        iVar13 = iVar43;
        if ((int)pppppppuVar39[0x50] <= iVar43) goto code_r0x0c1ef946;
      }
      pppppppuVar39[0x52][iVar13 * 2 + 1] = (uint *****)0x0;
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)pppppppuVar39[0x50]);
  }
code_r0x0c1ef946:
  ppppppuVar20 = pppppppuVar39[0x1f];
code_r0x0c1ef94a:
  *(short *)((int)ppppppuVar26 + 0x2a) = (short)ppppppuVar20;
  *(short *)(ppppppuVar26 + 10) = (short)pppppppuVar39[0x22];
  *(short *)(ppppppuVar26 + 0xb) = (short)pppppppuVar39[0x23];
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar39[0x20]);
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar39[0x1d]);
code_r0x0c1ef972:
  ppppppuVar20 = pppppppuVar39[0x4e];
  ppppppuVar26[0xe] = (uint *****)ppppppuVar20;
  if (ppppppuVar20 != (uint ******)0x0) {
    ppppppuVar26[0xd] = (uint *****)((int)ppppppuVar26 + iVar12);
    func_0x0c4c8db0((uint *****)((int)ppppppuVar26 + iVar12),pppppppuVar39[0x4d],
                    (int)ppppppuVar20 << 3);
  }
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar39[0x4d]);
  pppppppuVar39[0x4d] = (uint ******)0x0;
  *(short *)((int)ppppppuVar26 + 0x2e) = (short)pppppppuVar24;
  if ((int)((uint)*(byte *)((int)pppppppuVar39 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < (int)pppppppuVar39[0x5b]) {
      FUN_0c1b64b4(pppppppuStack_10c[4]);
    }
    FUN_0c21a344(pppppppuVar39 + 0x5d);
  }
  else {
    *(byte *)((int)ppppppuVar26 + 0x12) = *(byte *)((int)ppppppuVar26 + 0x12) | 4;
    ppppppuVar26[0x10] = (uint *****)pppppppuVar39[0x5b];
    ppppppuVar26[0x11] = (uint *****)pppppppuVar39[0x5c];
    ppppppuVar22 = pppppppuVar39[0x5e];
    ppppppuVar20 = (uint ******)
                   (*(code *)pppppppuStack_10c[4][2])
                             (pppppppuStack_10c[4] + 4,pppppppuVar39[0x5d],ppppppuVar22);
    if (ppppppuVar20 == (uint ******)0x0) {
      if (ppppppuVar22 != (uint ******)0x0) {
        FUN_0c1cfe3c(pppppppuStack_10c);
      }
      ppppppuVar26[0x14] = (uint *****)0x0;
      ppppppuVar20 = pppppppuVar39[0x5d];
    }
    ppppppuVar26[0x14] = (uint *****)ppppppuVar20;
    ppppppuVar26[0x13] = (uint *****)pppppppuVar39[0x5e];
    ppppppuVar26[0x15] = (uint *****)pppppppuVar39[99];
    ppppppuVar26[0x12] = (uint *****)pppppppuVar39[100];
  }
  if ((uint *******)pppppppuVar39[0x33] != pppppppuVar39 + 0x34) {
    (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4);
  }
  ppppppuVar20 = pppppppuVar39[0x50];
  ppppppuVar26[0xf] = (uint *****)ppppppuVar20;
  if (ppppppuVar20 != (uint ******)0x0) {
    ppppppuVar26[9] = (uint *****)((int)ppppppuVar26 + iVar15);
    func_0x0c4c8db0((uint *****)((int)ppppppuVar26 + iVar15),pppppppuVar39[0x52],
                    (int)ppppppuVar20 << 3);
  }
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar39[0x52]);
  pppppppuVar39[0x52] = (uint ******)0x0;
  bVar2 = *(byte *)((int)ppppppuVar26 + 0x11);
  bVar6 = (byte)pppppppuVar39[0xd] & 1;
  *(byte *)((int)ppppppuVar26 + 0x11) = bVar2 & 0xfe | bVar6;
  *(byte *)((int)ppppppuVar26 + 0x11) =
       bVar2 & 0xfc | bVar6 | (byte)(((uint)pppppppuVar39[0xe] & 1) << 1);
  bVar2 = *(byte *)((int)ppppppuVar26 + 0x11);
  *(undefined1 *)(ppppppuVar26 + 4) = *(undefined1 *)((int)pppppppuVar39 + 0x6e);
  bVar6 = (byte)(((uint)pppppppuVar39[0x18] & 1) << 2);
  *(byte *)((int)ppppppuVar26 + 0x11) = bVar2 & 0xfb | bVar6;
  *(byte *)((int)ppppppuVar26 + 0x11) =
       bVar2 & 0xcb | bVar6 | (byte)((*(byte *)(pppppppuVar39 + 0x1b) & 3) << 4);
  if ((int)pppppppuVar39[0x2d] < 0) {
    ppppppuVar20 = pppppppuVar39[0x2e];
    if (ppppppuVar20 != (uint ******)0x0) {
      ppppppuVar20 = (uint ******)0x1;
    }
  }
  else {
    ppppppuVar20 = (uint ******)0x1;
  }
  bVar2 = *(byte *)((int)ppppppuVar26 + 0x11);
  bVar7 = (byte)(((uint)ppppppuVar20 & 1) << 3);
  *(byte *)((int)ppppppuVar26 + 0x11) = bVar2 & 0xf7 | bVar7;
  bVar6 = *(byte *)((int)ppppppuVar26 + 0x12);
  bVar8 = (byte)(((uint)pppppppuVar39[0x14] & 1) << 6);
  *(byte *)((int)ppppppuVar26 + 0x11) = bVar2 & 0xb7 | bVar7 | bVar8;
  *(byte *)((int)ppppppuVar26 + 0x11) =
       bVar2 & 0x37 | bVar7 | bVar8 | (byte)(((uint)pppppppuVar39[0x15] & 1) << 7);
  bVar8 = (byte)pppppppuVar39[0x16] & 1;
  *(byte *)((int)ppppppuVar26 + 0x12) = bVar6 & 0xfe | bVar8;
  bVar2 = (byte)(((uint)pppppppuVar39[0x17] & 1) << 1);
  *(byte *)((int)ppppppuVar26 + 0x12) = bVar6 & 0xfc | bVar8 | bVar2;
  *(byte *)((int)ppppppuVar26 + 0x12) =
       bVar6 & 0xf4 | bVar8 | bVar2 | (byte)(((uint)pppppppuVar39[0x1a] & 1) << 3);
  *pppppppuStack_10c = (uint ******)((int)*pppppppuStack_10c + 1);
  ppppppuVar26[0xc] = (uint *****)pppppppuStack_10c;
  ppppppuVar22 = pppppppuStack_10c[4];
  *(undefined1 *)(ppppppuVar26 + 1) = 1;
  ppppppuVar20 = ppppppuVar22 + 0x14;
  pppppuVar19 = *ppppppuVar20;
  pppppuVar19[1] = (uint ****)(ppppppuVar26 + 2);
  ppppppuVar26[2] = pppppuVar19;
  ppppppuVar26[3] = (uint *****)ppppppuVar20;
  ppppppuVar22[0x14] = (uint *****)(ppppppuVar26 + 2);
  if (pppppppuVar39[1] != (uint ******)0x0) {
    ppppppuVar20 = pppppppuVar39[6];
    ppppppuVar22 = pppppppuVar39[7];
    ppppppuVar20[1] = (uint *****)ppppppuVar22;
    *ppppppuVar22 = (uint *****)ppppppuVar20;
    pppppppuVar39[6] = (uint ******)0x0;
    pppppppuVar39[7] = (uint ******)0x0;
  }
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar39);
  return ppppppuVar26;
code_r0x0c1ef35a:
  do {
    pppppuVar19 = *ppppppuVar26;
    iVar12 = iVar12 + 1;
    if ((int)pppppuVar19 < 0x6c) {
      if (0x68 < (int)pppppuVar19) {
        iVar13 = 3;
        iVar15 = 0x82;
        iVar43 = 3;
        goto code_r0x0c1ef326;
      }
    }
    else if (pppppuVar19 == (uint *****)0xeb) {
      iVar13 = 1;
      iVar43 = 1;
      iVar15 = 0x80;
code_r0x0c1ef326:
      pppppuVar35 = ppppppuVar26[2];
      iVar21 = (int)pppppppuVar39[0x49][(int)ppppppuVar26[3] * 5 + 3] - (int)pppppuVar35;
      if ((iVar21 + 0x80 < 0 == SCARRY4(iVar21,0x80)) && (iVar21 <= iVar15)) {
        if (pppppuVar19 == (uint *****)0xeb) {
          pppppuVar19 = (uint *****)0xea;
        }
        else {
          pppppuVar19 = (uint *****)((int)pppppuVar19 + 0x7f);
        }
        ppppppuVar26[1] = (uint *****)0x1;
        *ppppppuVar26 = pppppuVar19;
        *(char *)((int)ppppppuStack_f8 + ((int)pppppuVar35 - 1U)) = (char)pppppuVar19;
      }
      else {
        if ((iVar21 != (short)iVar21) || (pppppuVar19 != (uint *****)0x6b)) goto code_r0x0c1ef350;
        iVar13 = 2;
        iVar43 = 2;
        *ppppppuVar26 = (uint *****)0xeb;
        ppppppuVar26[1] = (uint *****)0x2;
        *(undefined1 *)((int)ppppppuStack_f8 + ((int)pppppuVar35 - 1U)) = 0xeb;
      }
      iVar15 = (int)ppppppuVar26[1] + (int)pppppuVar35;
      iVar15 = func_0x0c4c7d80(iVar15 + (int)ppppppuStack_f8,iVar15 + iVar13 + (int)ppppppuStack_f8,
                               (int)pppppppuStack_f4 + (-iVar15 - iVar13));
      pppppppuStack_110 = (uint *******)((int)pppppppuStack_110 + 1);
      ppppppuVar20 = pppppppuVar39[0x4b];
      pppppppuStack_f4 = (uint *******)((int)pppppppuStack_f4 - iVar13);
      if (0 < (int)ppppppuVar20) {
        iVar15 = 0;
      }
      ppppppuVar22 = pppppppuVar39[0x49];
      if (0 < (int)ppppppuVar20) {
        do {
          while ((int)pppppuVar35 < (int)ppppppuVar22[3]) {
            ppppppuVar22[3] = (uint *****)((int)ppppppuVar22[3] - iVar43);
            ppppppuVar20 = pppppppuVar39[0x4b];
            iVar15 = iVar15 + 1;
            ppppppuVar22 = ppppppuVar22 + 5;
            if ((int)ppppppuVar20 <= iVar15) goto code_r0x0c1ef3e8;
          }
          iVar15 = iVar15 + 1;
          ppppppuVar22 = ppppppuVar22 + 5;
        } while (iVar15 < (int)ppppppuVar20);
      }
code_r0x0c1ef3e8:
      ppppppuVar20 = pppppppuVar39[0x55];
      iVar15 = iVar12;
      ppppppuVar22 = ppppppuVar26 + 4;
      if (iVar12 < (int)ppppppuVar20) {
        do {
          while ((int)pppppuVar35 < (int)ppppppuVar22[2]) {
            ppppppuVar22[2] = (uint *****)((int)ppppppuVar22[2] - iVar43);
            ppppppuVar20 = pppppppuVar39[0x55];
            iVar15 = iVar15 + 1;
            ppppppuVar22 = ppppppuVar22 + 4;
            if ((int)ppppppuVar20 <= iVar15) goto code_r0x0c1ef414;
          }
          iVar15 = iVar15 + 1;
          ppppppuVar22 = ppppppuVar22 + 4;
        } while (iVar15 < (int)ppppppuVar20);
code_r0x0c1ef414:
        ppppppuVar22 = pppppppuVar39[0x58];
        if ((int)ppppppuVar22 < 1) goto code_r0x0c1ef350;
      }
      else {
        ppppppuVar22 = pppppppuVar39[0x58];
        if ((int)ppppppuVar22 < 1) break;
      }
      iVar15 = 0;
      do {
        while (pppppuVar19 = pppppppuVar39[0x56][iVar15 * 2], pppppuVar19 <= pppppuVar35) {
          iVar15 = iVar15 + 1;
          if ((int)ppppppuVar22 <= iVar15) goto code_r0x0c1ef444;
        }
        pppppppuVar39[0x56][iVar15 * 2] = (uint *****)((int)pppppuVar19 - iVar13);
        ppppppuVar22 = pppppppuVar39[0x58];
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)ppppppuVar22);
code_r0x0c1ef444:
      ppppppuVar20 = pppppppuVar39[0x55];
    }
code_r0x0c1ef350:
    ppppppuVar26 = ppppppuVar26 + 4;
  } while (iVar12 < (int)ppppppuVar20);
  ppppppuVar26 = pppppppuVar39[0x53];
  if ((pppppppuStack_110 != (uint *******)0x0) && (0 < (int)ppppppuVar20)) {
    iVar12 = 0;
    do {
      pppppuVar19 = ppppppuVar26[1];
      pppppuVar35 = ppppppuVar26[2];
      iVar13 = (int)pppppppuVar39[0x49][(int)ppppppuVar26[3] * 5 + 3] - (int)pppppuVar35;
      if (pppppuVar19 == (uint *****)0x2) {
        *(short *)((int)ppppppuStack_f8 + (int)pppppuVar35) = (short)iVar13;
        ppppppuVar20 = pppppppuVar39[0x55];
      }
      else if (pppppuVar19 == (uint *****)0x4) {
        *(int *)((int)ppppppuStack_f8 + (int)pppppuVar35) = iVar13;
        ppppppuVar20 = pppppppuVar39[0x55];
      }
      else if (pppppuVar19 == (uint *****)0x1) {
        *(char *)((int)ppppppuStack_f8 + (int)pppppuVar35) = (char)iVar13;
        ppppppuVar20 = pppppppuVar39[0x55];
      }
      iVar12 = iVar12 + 1;
      ppppppuVar26 = ppppppuVar26 + 4;
    } while (iVar12 < (int)ppppppuVar20);
    ppppppuVar26 = pppppppuVar39[0x53];
  }
code_r0x0c1ef470:
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,ppppppuVar26);
  pppppppuVar39[0x53] = (uint ******)0x0;
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar39[0x49]);
  pppppppuVar39[0x49] = (uint ******)0x0;
  pppppuVar19 = (uint *****)(*(byte *)((int)pppppppuVar39 + 0x6e) & 2);
  ppppppuVar26 = pppppppuVar39[0x56];
  if (((*(byte *)((int)pppppppuVar39 + 0x6e) & 2) == 0) && (ppppppuVar26 != (uint ******)0x0)) {
    pppppppuVar24 = pppppppuVar39 + 0x5d;
    ppppppuVar20 = pppppppuVar39[0x5c];
    FUN_0c21a0f4(pppppppuVar24,(*pppppppuVar39)[4],&UNK_0c272f11);
    ppppppuVar22 = pppppppuVar39[0x58];
    if ((int)ppppppuVar22 < 1) {
      ppppppuVar26 = pppppppuVar39[0x56];
    }
    else {
      ppppppuVar26 = pppppppuVar39[0x56];
      do {
        ppppppuVar33 = (uint ******)(ppppppuVar26 + (int)pppppppuStack_11c * 2)[1];
        if ((-1 < (int)ppppppuVar33) &&
           (iVar12 = (int)ppppppuVar33 - (int)ppppppuVar20, iVar12 != 0)) {
          pppppuVar35 = ppppppuVar26[(int)pppppppuStack_11c * 2];
          iVar13 = (int)pppppuVar35 - (int)pppppuVar19;
          if (-1 < iVar13) {
            pppppuVar19 = pppppuVar35;
            ppppppuVar20 = ppppppuVar33;
            if ((iVar12 + 1U < 5) && (iVar13 < 0x33)) {
              FUN_0c21a21c(pppppppuVar24,iVar12 + 2 + iVar13 * 5 & 0xff);
              ppppppuVar22 = pppppppuVar39[0x58];
              ppppppuVar26 = pppppppuVar39[0x56];
            }
            else {
              FUN_0c21a21c(pppppppuVar24,0);
              FUN_0c1b3df8(pppppppuVar24,iVar13);
              FUN_0c1b3df8(pppppppuVar24,iVar12 >> 0x1f ^ iVar12 * 2);
              ppppppuVar22 = pppppppuVar39[0x58];
              ppppppuVar26 = pppppppuVar39[0x56];
            }
          }
        }
        pppppppuStack_11c = (uint *******)((int)pppppppuStack_11c + 1);
      } while ((int)pppppppuStack_11c < (int)ppppppuVar22);
    }
  }
  (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,ppppppuVar26);
  pppppppuVar39[0x56] = (uint ******)0x0;
  FUN_0c21a344(pppppppuVar39 + 0x40);
  pppppppuVar39[0x40] = ppppppuStack_f8;
  pppppppuVar39[0x41] = (uint ******)pppppppuStack_f4;
  pppppppuVar39[0x42] = ppppppuStack_f0;
  pppppppuVar39[0x43] = ppppppuStack_ec;
  pppppppuVar39[0x44] = (uint ******)pppppppuStack_e8;
  pppppppuVar39[0x45] = (uint ******)pppppppuStack_e4;
  pppppppuVar39[0x48] = (uint ******)0x1;
  if (pppppppuVar39[0x43] == (uint ******)0x0) {
    pppppppuVar24 = (uint *******)pppppppuVar39[0x41];
    ppppppuVar20 = pppppppuVar39[0x40];
    pppppppuStack_e0 = pppppppuVar24;
    ppppppuVar26 = (uint ******)
                   (*(code *)*pppppppuStack_10c[4])
                             (pppppppuStack_10c[4] + 4,(int)pppppppuVar24 << 1);
    if (ppppppuVar26 == (uint ******)0x0) {
      ppppppuVar26 = pppppppuStack_10c[4];
      if (*(char *)(ppppppuVar26 + 0x22) == '\0') {
        *(undefined1 *)(ppppppuVar26 + 0x22) = 1;
        FUN_0c1cfd50(pppppppuStack_10c,0x2cb4f760);
        *(undefined1 *)(ppppppuVar26 + 0x22) = 0;
        if (ppppppuVar26[0x37] != (uint *****)0x0) {
          (*(code *)ppppppuVar26[0x37])(pppppppuStack_10c);
        }
      }
    }
    else {
      ppppppuStack_d8 = ppppppuVar26;
      if (0 < (int)pppppppuVar24) {
        func_0x0c4c8980(ppppppuVar26,0xff,(int)pppppppuVar24 << 1);
      }
      pppppppuVar24 = (uint *******)&pppppppuStack_e0;
      pppppppuStack_d0 = (uint *******)0x0;
      uStack_cc = 0;
      pppppppuStack_dc = (uint *******)0x0;
      pppppppuStack_d4 = (uint *******)0x0;
      iVar12 = FUN_0c1d2ab8(pppppppuStack_10c,pppppppuVar24,0,0,0);
      ppppppuVar26 = ppppppuStack_d8;
      pppppppuVar11 = pppppppuStack_d4;
      if (iVar12 == 0) {
        ppppppuVar22 = (uint ******)0x2cce9038;
        pppppppuStack_114 = pppppppuStack_e0;
code_r0x0c1ef5be:
        do {
          pppppppuVar11 = pppppppuStack_d4;
          pppppppuVar38 = pppppppuStack_d4 + (int)pppppppuStack_d0;
          pppppppuVar46 = pppppppuStack_d0;
code_r0x0c1ef5c6:
          if ((int)pppppppuVar46 < 1) {
            (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,ppppppuVar26);
            (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar11);
            pppppppuVar24 = pppppppuStack_dc;
            if ((int)((uint)*(byte *)((int)pppppppuVar39 + 0x6e) << 0x1e) < 0) {
              iVar13 = (int)pppppppuVar39[0x4e] * 8 + 0x40;
              if (pppppppuVar39[0x11] != (uint ******)0x0) {
                iVar12 = 0x40;
                goto code_r0x0c1ef860;
              }
              iVar12 = 0x40;
              iVar15 = iVar13;
            }
            else {
              iVar12 = 0x58;
              iVar13 = (int)pppppppuVar39[0x4e] * 8 + 0x58;
code_r0x0c1ef860:
              iVar15 = iVar13 + ((int)pppppppuVar39[0x22] + (int)pppppppuVar39[0x1f]) * 0x10;
            }
            iVar43 = iVar15 + (int)pppppppuVar39[0x50] * 8;
            ppppppuVar26 = (uint ******)
                           FUN_0c1d4020(pppppppuStack_10c,(int)pppppppuVar39[0x41] + iVar43);
            if (ppppppuVar26 == (uint ******)0x0) goto code_r0x0c1edfc2;
            pppppuVar19 = (uint *****)((int)ppppppuVar26 + iVar43);
            ppppppuVar26[5] = pppppuVar19;
            *ppppppuVar26 = (uint *****)0x1;
            ppppppuVar26[6] = (uint *****)pppppppuVar39[0x41];
            func_0x0c4c8db0(pppppuVar19,pppppppuVar39[0x40],pppppppuVar39[0x41]);
            (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar39[0x40]);
            pppppppuVar39[0x40] = (uint ******)0x0;
            ppppppuVar26[7] = (uint *****)pppppppuVar39[0x1c];
            ppppppuVar20 = pppppppuVar39[0x1f];
            ppppppuVar22 = pppppppuVar39[0x22];
            if ((int)ppppppuVar20 + (int)ppppppuVar22 < 1) goto code_r0x0c1ef972;
            if (((int)((uint)*(byte *)((int)pppppppuVar39 + 0x6e) << 0x1e) < 0) &&
               (pppppppuVar39[0x11] == (uint ******)0x0)) {
              if ((int)ppppppuVar20 < 1) goto code_r0x0c1ef8fe;
              iVar13 = 0;
              goto code_r0x0c1ef8e6;
            }
            pppppuVar19 = (uint *****)((int)ppppppuVar26 + iVar13);
            ppppppuVar26[8] = pppppuVar19;
            iVar13 = (int)pppppppuVar39[0x22] << 4;
            if (iVar13 != 0) {
              func_0x0c4c8db0(pppppuVar19,pppppppuVar39[0x20],iVar13);
              pppppuVar19 = ppppppuVar26[8];
              iVar13 = (int)pppppppuVar39[0x22] << 4;
            }
            ppppppuVar20 = pppppppuVar39[0x1f];
            if (((uint)ppppppuVar20 & 0xfffffff) == 0) goto code_r0x0c1ef94a;
            func_0x0c4c8db0((int)pppppuVar19 + iVar13,pppppppuVar39[0x1d]);
            goto code_r0x0c1ef946;
          }
          pppppppuVar38 = pppppppuVar38 + -1;
          ppppppuVar33 = *pppppppuVar38;
          uVar47 = (uint)*(ushort *)((int)ppppppuVar26 + (int)ppppppuVar33 * 2);
          ppppppuVar27 = (uint ******)(uint)*(byte *)((int)ppppppuVar20 + (int)ppppppuVar33);
          pppppppuVar46 = (uint *******)((int)pppppppuVar46 + -1);
          if (0xf2 < ((uint)((int)ppppppuVar27 - 1U) & 0xff)) {
            FUN_0c1cfd50(pppppppuStack_10c,0x2cb3b838,ppppppuVar27,ppppppuVar33);
            goto code_r0x0c1ef720;
          }
          ppppppuVar23 = ppppppuVar27;
          if ((uint ******)0xb1 < ppppppuVar27) {
            ppppppuVar23 = (uint ******)((int)ppppppuVar27 + 0xf);
          }
          pppppppuVar14 =
               (uint *******)
               ((uint)*(byte *)((int)ppppppuVar23 * 4 + 0x2cce9038) + (int)ppppppuVar33);
          if ((int)pppppppuStack_114 < (int)pppppppuVar14) {
            FUN_0c1cfd50(pppppppuStack_10c,0x2cb3b1e4,ppppppuVar27,ppppppuVar33);
            goto code_r0x0c1ef720;
          }
          bVar2 = *(byte *)((int)ppppppuVar23 * 4 + 0x2cce903b);
          pppppppuStack_11c = (uint *******)(uint)*(byte *)((int)ppppppuVar23 * 4 + 0x2cce9039);
          if ((bVar2 & 0xfd) == 0xd) {
            pppppppuVar25 =
                 (uint *******)
                 ((int)pppppppuStack_11c +
                 (uint)*(ushort *)((int)ppppppuVar20 + (int)ppppppuVar33 + 1));
          }
          else {
            pppppppuVar25 = pppppppuStack_11c;
            if (bVar2 == 0xe) {
              pppppppuVar25 = (uint *******)((int)pppppppuStack_11c + (int)(ppppppuVar27 + -0x3b));
            }
          }
          if ((int)uVar47 < (int)pppppppuVar25) {
            FUN_0c1cfd50(pppppppuStack_10c,0x2cb3b858,ppppppuVar27,ppppppuVar33);
            goto code_r0x0c1ef720;
          }
          pppppppuVar53 =
               (uint *******)
               (uVar47 + ((uint)*(byte *)((int)ppppppuVar23 * 4 + 0x2cce903a) - (int)pppppppuVar25))
          ;
          if (((int)pppppppuStack_dc < (int)pppppppuVar53) &&
             (pppppppuStack_dc = pppppppuVar53, 0xfffe < (int)pppppppuVar53)) {
            FUN_0c1cfd50(pppppppuStack_10c,0x2cb3b20c,ppppppuVar27,ppppppuVar33);
            goto code_r0x0c1ef720;
          }
          if (ppppppuVar27 < (uint ******)0x78) {
            if ((uint ******)0x68 < ppppppuVar27) {
              ppppppuVar23 = (uint ******)((int)ppppppuVar27 + -0x69);
              bVar50 = ppppppuVar23 == (uint ******)0xe;
              switch(ppppppuVar23) {
              case (uint ******)0x0:
              case (uint ******)0x1:
              case (uint ******)0x3:
                goto FUN_0c2af700;
              case (uint ******)0x2:
                goto FUN_0c2af7c0;
              case (uint ******)0x4:
                goto FUN_0c2af794;
              case (uint ******)0x5:
                goto code_r0x0c2af5c8;
              case (uint ******)0x6:
              case (uint ******)0x7:
              case (uint ******)0x8:
                goto FUN_0c2af762;
              case (uint ******)0x9:
              case (uint ******)0xb:
                return (uint ******)0x0;
              case (uint ******)0xa:
                goto FUN_0c2af766;
              case (uint ******)0xc:
              case (uint ******)0xd:
              case (uint ******)0xe:
                goto FUN_0c2af6a8;
              }
              goto code_r0x0c1ef762;
            }
            uVar47 = (uint)((int)ppppppuVar27 - 0x23U) & 0xff;
            if ((0xd < uVar47) || (-1 < (int)((0x3865U >> uVar47) << 0x1f))) goto code_r0x0c1ef762;
            goto code_r0x0c1ef5c6;
          }
          if (ppppppuVar27 == (uint ******)0xea) {
            pppppppuStack_d0 = pppppppuVar46;
            pppppppuVar14 =
                 (uint *******)
                 ((int)ppppppuVar33 + *(char *)((int)ppppppuVar20 + (int)ppppppuVar33 + 1) + 1);
            goto code_r0x0c1ef6ca;
          }
          if (ppppppuVar27 < (uint ******)0xeb) {
            if (((uint)(ppppppuVar27 + 6) & 0xff) < 2) {
              pppppppuStack_d0 = pppppppuVar46;
              iVar12 = FUN_0c1d2ab8(pppppppuStack_10c,pppppppuVar24,
                          (int)ppppppuVar33 +
                          *(char *)((int)ppppppuVar20 + (int)ppppppuVar33 + 1) + 1,ppppppuVar27,
                          pppppppuVar53);
              ppppppuVar26 = ppppppuStack_d8;
              pppppppuVar11 = pppppppuStack_d4;
              if (iVar12 != 0) goto code_r0x0c1ef720;
              pppppppuStack_114 = pppppppuStack_e0;
              goto code_r0x0c1ef6ca;
            }
          }
          else if (ppppppuVar27 == (uint ******)0xeb) {
            pppppppuStack_d0 = pppppppuVar46;
            pppppppuVar14 =
                 (uint *******)
                 ((int)ppppppuVar33 + *(short *)((int)ppppppuVar20 + (int)ppppppuVar33 + 1) + 1);
            goto code_r0x0c1ef6ca;
          }
code_r0x0c1ef762:
          pppppppuStack_d0 = pppppppuVar46;
code_r0x0c1ef6ca:
          pppppppuVar11 = pppppppuStack_d4;
          if (pppppppuStack_114 <= pppppppuVar14) {
            FUN_0c1cfd50(pppppppuStack_10c,0x2cb3b1e4,ppppppuVar27,pppppppuVar14);
            pppppppuVar11 = pppppppuStack_d4;
            goto code_r0x0c1ef720;
          }
          if (((int)pppppppuStack_dc < (int)pppppppuVar53) &&
             (pppppppuStack_dc = pppppppuVar53, 0xfffe < (int)pppppppuVar53)) {
            FUN_0c1cfd50(pppppppuStack_10c,0x2cb3b20c,ppppppuVar27,pppppppuVar14);
            pppppppuVar11 = pppppppuStack_d4;
            goto code_r0x0c1ef720;
          }
          pppppppuVar38 =
               (uint *******)(uint)*(ushort *)((int)ppppppuVar26 + (int)pppppppuVar14 * 2);
          if (pppppppuVar38 == (uint *******)0xffff) {
            *(short *)((int)ppppppuVar26 + (int)pppppppuVar14 * 2) = (short)pppppppuVar53;
            pppppppuVar38 = (uint *******)((int)pppppppuStack_d0 + 1);
            pppppppuVar11 = pppppppuStack_d0;
            if ((int)uStack_cc < (int)pppppppuVar38) {
              iVar12 = FUN_0c1d05bc(pppppppuStack_10c,&pppppppuStack_d4,4,&uStack_cc,pppppppuVar38);
              ppppppuVar26 = ppppppuStack_d8;
              pppppppuVar11 = pppppppuStack_d4;
              if (iVar12 != 0) goto code_r0x0c1ef720;
              pppppppuStack_114 = pppppppuStack_e0;
              pppppppuVar38 = (uint *******)((int)pppppppuStack_d0 + 1);
              pppppppuVar11 = pppppppuStack_d0;
            }
            pppppppuStack_d0 = pppppppuVar38;
            pppppppuStack_d4[(int)pppppppuVar11] = (uint ******)pppppppuVar14;
            goto code_r0x0c1ef5be;
          }
        } while (pppppppuVar53 == pppppppuVar38);
        FUN_0c1cfd50(pppppppuStack_10c,0x2cb3b22c,pppppppuVar38,pppppppuVar53,pppppppuVar14);
      }
code_r0x0c1ef720:
      (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,ppppppuVar26);
      (*(code *)pppppppuStack_10c[4][1])(pppppppuStack_10c[4] + 4,pppppppuVar11);
    }
  }
  else {
    FUN_0c1cfe3c(pppppppuStack_10c);
  }
code_r0x0c1edfc2:
  FUN_0c1b8534(pppppppuStack_10c,pppppppuVar39);
  return (uint ******)0x0;
}


