// FUN_0cb92260 @ 0xcb92260  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

code * FUN_0cb92260(undefined4 param_1,ushort *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  code *pcVar3;
  ushort *puVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  ushort uVar11;
  undefined4 uVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  code *pcVar17;
  int *piVar18;
  undefined4 *puVar19;
  code *unaff_r6;
  code **ppcVar20;
  code **ppcVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  ushort *puStack_48;
  code *pcStack_44;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  byte bStack_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  ushort *puStack_24;
  code *pcStack_20;
  
  puVar19 = puRam2014f7c4;
  switch(param_1) {
  case 1:
    uVar11 = param_2[3];
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        if (((*(short *)((int)puVar19 + 6) == 0x1101) &&
            ((((uint)(byte)uVar11 << 1 ^ (uint)*(ushort *)(puVar19[4] + 0x10)) & 0x3f) == 0)) &&
           (iVar6 = FUN_0ca4ed90(*puVar19,param_2,6), iVar6 == 0)) {
          iVar6 = puVar19[4];
          *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(param_2 + 4);
          if (*(int *)(param_2 + 6) == 0) {
            if (*(short *)(puVar19 + 1) == 3) {
              *(undefined2 *)(puVar19 + 1) = 1;
              FUN_0cb921dc(puVar19);
            }
            goto FUN_0ca56d98;
          }
          if (pcRam2014f8a4 != (code *)0x0) {
            (*pcRam2014f8a4)(param_2,*(undefined2 *)(iVar6 + 0x10),0);
          }
          FUN_0cb8b4d4(puVar19);
          break;
        }
        puVar7 = puVar19 + -2;
        puVar19 = (undefined4 *)*puVar7;
      } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
    }
    if (*(int *)(param_2 + 4) != 0) {
      puVar19 = (undefined4 *)FUN_0cbb5f3c(4);
      *puVar19 = *(undefined4 *)(param_2 + 4);
      FUN_0cbb5e94();
    }
    break;
  case 2:
    param_2[6] = 1;
    param_2[7] = 0;
    if (pcRam2014f8b0 != (code *)0x0) {
      for (puVar19 = puRam2014f960; puVar19 != (undefined4 *)0x0;
          puVar19 = (undefined4 *)puVar19[-2]) {
        if (*(short *)(puVar19 + 5) == (ushort)((ushort)(byte)param_2[3] * 2 + 1)) {
          if ((puVar19[4] != 0) && (*(byte *)((int)puVar19 + 0x17) < *(byte *)((int)puVar19 + 0x16))
             ) {
            FUN_0cb5f1e4(0x2cd74a88,0x2ce9d64c,*(byte *)((int)param_2 + 5),(byte)param_2[2],
                         *(byte *)((int)param_2 + 3),(byte)param_2[1],*(byte *)((int)param_2 + 1),
                         (byte)*param_2,(ushort)(byte)param_2[3],*(byte *)((int)puVar19 + 0x17));
            iVar6 = FUN_0cb8b3c0(param_2,0x1101,0x10,0,0x30);
            FUN_0cb5f1e4(0x2cd74b0c,0x2ce9d64c,iVar6);
            if (iVar6 != 0) {
              puVar7 = *(undefined4 **)(iVar6 + 0x10);
              *(char *)((int)puVar19 + 0x17) = *(char *)((int)puVar19 + 0x17) + '\x01';
              uVar22 = puVar19[3];
              uVar16 = puVar19[1];
              uVar12 = puVar19[2];
              *puVar7 = *puVar19;
              puVar7[1] = uVar16;
              puVar7[2] = uVar12;
              puVar7[3] = uVar22;
              puVar7[7] = *(undefined4 *)(param_2 + 4);
              uVar1 = *(undefined2 *)(puVar19 + 5);
              *(undefined1 *)((int)puVar7 + 0x13) = 0x10;
              *(undefined2 *)(puVar7 + 4) = uVar1;
              *(undefined2 *)(iVar6 + 4) = 4;
              (*pcRam2014f8b0)(param_2,*(undefined2 *)(puVar19 + 5));
              FUN_0cbb5f4c(param_2);
              goto LAB_0cb922ba;
            }
          }
          break;
        }
      }
    }
    FUN_0cbb5e68(param_2);
    goto LAB_0cb922ba;
  case 3:
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar19 + 6) == 0x1101) &&
           (pcVar5 = (code *)puVar19[4], *(int *)(param_2 + 4) == *(int *)(pcVar5 + 0x1c))) {
          if (*(int *)(param_2 + 6) == 0) {
            *(undefined2 *)(puVar19 + 1) = 2;
            uVar11 = param_2[10];
            if (0xfe < uVar11) {
              uVar11 = 0xff;
            }
            pcVar5[0x16] = (code)0xa;
            pcVar5[0x12] = SUB21(uVar11,0);
            *(ushort *)(pcVar5 + 0x14) = param_2[8];
            pcStack_44 = pcVar5;
            FUN_0cbb5ec0(0,10,*(undefined4 *)(param_2 + 4));
            FUN_0cbb5ee4();
            if (pcRam2014f8a4 != (code *)0x0) {
              (*pcRam2014f8a4)(param_2,*(undefined2 *)(pcStack_44 + 0x10),2);
            }
            if (pcRam2014f8b4 != (code *)0x0) {
              (*pcRam2014f8b4)(*(undefined2 *)(pcStack_44 + 0x10),*(undefined2 *)(pcStack_44 + 0x14)
                              );
            }
          }
          else {
            if (pcRam2014f8a4 != (code *)0x0) {
              (*pcRam2014f8a4)(param_2,*(undefined2 *)(pcVar5 + 0x10),0);
            }
LAB_0cb9249a:
            FUN_0cb8b4d4(puVar19);
          }
          break;
        }
        puVar7 = puVar19 + -2;
        puVar19 = (undefined4 *)*puVar7;
      } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
    }
    break;
  case 4:
    if (puRam2014f7c4 != (undefined4 *)0x0) {
LAB_0cb92392:
      if ((*(short *)((int)puVar19 + 6) != 0x1101) ||
         (iVar6 = puVar19[4], *(int *)(param_2 + 4) != *(int *)(iVar6 + 0x1c))) goto LAB_0cb9238a;
      FUN_0cb5f1e4(0x2cd74bd4,0x2ce9d634,puVar19,*(undefined2 *)(puVar19 + 1));
      if (pcRam2014f8a4 != (code *)0x0) {
        (*pcRam2014f8a4)(param_2,*(undefined2 *)(puVar19[4] + 0x10),0);
      }
      if (*(int *)(iVar6 + 0x28) != 0) {
        *(undefined2 *)(puVar19 + 1) = 6;
        FUN_0cb5f1e4(0x2cd74b34,0x2ce9d634,puVar19);
        for (piVar18 = *(int **)(iVar6 + 0x28); piVar18 != (int *)0x0; piVar18 = (int *)piVar18[-2])
        {
          FUN_0cb5f1e4(0x2cd74b64,(uint)*(ushort *)(*piVar18 + 2) + *piVar18 + 4);
        }
        break;
      }
      goto LAB_0cb9249a;
    }
    break;
  case 5:
    puVar19 = puRam2014f960;
    if (puRam2014f960 != (undefined4 *)0x0) {
      do {
        if (*(ushort *)(puVar19 + 5) == ((ushort)(byte)*param_2 * 2 + 1 & 0xff)) {
          uStack_36 = 0;
          uStack_33 = 0;
          uStack_32 = 0;
          uStack_3c = 0xc;
          uStack_3a = 0;
          uStack_38 = 0;
          bStack_34 = (byte)*param_2;
          iVar6 = FUN_0ca4ed90(puVar19,0x2ce9d660,0x10);
          if (iVar6 == 0) {
            FUN_0cb7e884(0x2cd74b98,&uStack_3c);
          }
          else {
            FUN_0cb88e8c(&uStack_30,puVar19,0);
            FUN_0cb7e8c8(0x2cd74b8c,&uStack_3c,&uStack_30);
          }
          if (CONCAT22(uStack_36,uStack_38) != 0) {
            puVar19[4] = CONCAT22(uStack_36,uStack_38);
            FUN_0cbb5f4c(param_2);
            goto LAB_0cb922ba;
          }
          FUN_0cb5fd00(0x2014f960,puVar19);
          FUN_0cbb5f4c(puVar19 + -2);
          goto LAB_0cb9267a;
        }
        puVar19 = (undefined4 *)puVar19[-2];
      } while (puVar19 != (undefined4 *)0x0);
    }
    FUN_0cb5f1e4(0x2cd74ba4);
LAB_0cb9267a:
    FUN_0cbb5d18(param_2);
    goto LAB_0cb922ba;
  case 6:
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar19 + 6) == 0x1101) &&
           (iVar6 = puVar19[4], *(int *)(param_2 + 2) == *(int *)(iVar6 + 0x1c))) {
          uVar8 = (uint)param_2[1];
          bVar13 = *(byte *)((int)param_2 + uVar8 + 2);
          if (bVar13 != 0) {
            *(byte *)(iVar6 + 0x12) = bVar13 + *(char *)(iVar6 + 0x12);
            FUN_0cb91948(iVar6);
            uVar8 = (uint)param_2[1];
          }
          if (uVar8 < *param_2) {
            if (pcRam2014f8ac == (code *)0x0) {
              pcStack_44 = pcRam2014f8ac;
              FUN_0cbb5f4c(param_2);
              if (*(char *)(iVar6 + 0x16) != '\0') {
                FUN_0cbb5ec0(pcStack_44,1,*(undefined4 *)(iVar6 + 0x1c));
                FUN_0cbb5ee4();
              }
              goto LAB_0cb922ba;
            }
            if (*(char *)(iVar6 + 0x16) != '\0') {
              puVar7 = (undefined4 *)FUN_0cb5fbec(4);
              *puVar7 = param_2;
              FUN_0cb5fc0c(iVar6 + 0x28);
              *(char *)(iVar6 + 0x16) = *(char *)(iVar6 + 0x16) + -1;
              (*pcRam2014f8ac)(*puVar19,*(undefined2 *)(iVar6 + 0x10),
                               (byte *)((int)param_2 + param_2[1] + 4),
                               (uint)*param_2 - (uint)param_2[1] & 0xffff);
              goto LAB_0cb922ba;
            }
          }
          break;
        }
        puVar7 = puVar19 + -2;
        puVar19 = (undefined4 *)*puVar7;
      } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
    }
    FUN_0cbb5f4c(param_2);
LAB_0cb922ba:
    param_2 = (ushort *)0x0;
    break;
  case 8:
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar19 + 6) == 0x1101) &&
           (iVar6 = puVar19[4], *(int *)param_2 == *(int *)(iVar6 + 0x1c))) {
          if ((byte)param_2[2] == 0) {
            *(byte *)(iVar6 + 0x13) = *(byte *)(iVar6 + 0x13) & 0xef;
          }
          else {
            *(byte *)(iVar6 + 0x13) = *(byte *)(iVar6 + 0x13) | 0x10;
            FUN_0cb91948();
          }
          break;
        }
        puVar7 = puVar19 + -2;
        puVar19 = (undefined4 *)*puVar7;
      } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
    }
    break;
  case 9:
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar19 + 6) == 0x1101) &&
           (iVar6 = puVar19[4], *(int *)param_2 == *(int *)(iVar6 + 0x1c))) {
          bVar13 = *(byte *)(iVar6 + 0x13) & 0x10;
          *(byte *)(iVar6 + 0x13) = bVar13;
          *(byte *)(iVar6 + 0x13) = bVar13 | (byte)param_2[2] & 0xe;
          FUN_0cb91948();
          break;
        }
        puVar7 = puVar19 + -2;
        puVar19 = (undefined4 *)*puVar7;
      } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
    }
  }
FUN_0ca56d98:
  pcVar5 = pcRam20133f48;
  cVar24 = SCARRY4((int)&puStack_48,0x2c);
  cVar23 = (int)&stack0xffffffe4 < 0;
  pcVar17 = (code *)0x20133f48;
  if (param_2 == (ushort *)0x0) {
    return pcRam20133f48;
  }
  ppcVar21 = (code **)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar22 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar25 >> 0x20);
    pcVar3 = (code *)uVar25;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    pcStack_20 = pcVar5;
    ppcVar20 = &pcStack_28;
    puVar4 = (ushort *)(*(uint *)(pcVar3 + 4) & 0xfffffffc);
    pcStack_28 = pcVar17;
    puStack_24 = param_2;
    if ((*(uint *)(pcVar3 + 4) & 1) == 0) {
      if ((ushort *)0xf < puVar4) {
        param_2 = *(ushort **)(pcVar3 + 0xc);
        pcVar5 = *(code **)(param_2 + 4);
        if (pcVar5 != pcVar3) goto LAB_0ca56e2e;
        param_2 = *(ushort **)(param_2 + 2);
        if (puVar4 < (ushort *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = *(ushort **)(pcVar5 + 8);
        if (param_2 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        *(byte **)(iVar6 + 0x14) = (byte *)(*(int *)(iVar6 + 0x14) + (int)puVar4);
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        pcVar5 = *(code **)((int)uVar25 + 4);
        if (*(code **)(iVar6 + 0xc) < pcVar5) {
          *(ushort **)(iVar6 + 0xc) = puVar4;
        }
        return pcVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar4) {
      pcVar5 = (code *)(*(int *)(iVar6 + 8) + 1);
      *(code **)(iVar6 + 8) = pcVar5;
      *(byte **)(iVar6 + 0x10) = (byte *)(*(int *)(iVar6 + 0x10) + (int)puVar4);
      return pcVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(code **)(param_2 + 6);
      cVar23 = SBORROW4((int)unaff_r6,(int)pcVar5);
      if (unaff_r6 == pcVar5) {
        if (*(uint *)(param_2 + 2) < 4) goto LAB_0ca56e04;
        param_2 = (ushort *)(*(uint *)(param_2 + 2) & 0xfffffffc);
        cVar23 = SBORROW4((int)param_2,(int)puVar4);
        if (puVar4 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar22 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar21 = ppcVar20;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      pcVar17 = (code *)uVar25;
      *(undefined4 *)((int)ppcVar21 + -4) = uVar22;
      *(code ***)((int)ppcVar21 + -8) = ppcVar21;
      *(code **)((int)ppcVar21 + -0xc) = unaff_r6;
      *(code **)((int)ppcVar21 + -0x10) = pcVar5;
      *(ushort **)((int)ppcVar21 + -0x14) = param_2;
      ppcVar20 = (code **)((int)ppcVar21 + -0x50);
      *(undefined4 *)((int)ppcVar21 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppcVar21 + -0x50));
      iVar14 = *(int *)(iVar6 + 0x14);
      *(int *)((int)ppcVar21 + -0x40) = *(int *)((int)ppcVar21 + -0x40) + 0x170;
      iVar15 = *(int *)(iVar6 + 0x18);
      uVar22 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)ppcVar21 + -0x50) = iVar14 + 0x170;
      *(int *)((int)ppcVar21 + -0x38) = iVar15 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar21 + -0x34),uVar22);
      puVar4 = (ushort *)(*(int *)((int)ppcVar21 + -0x40) + *(int *)((int)ppcVar21 + -0x3c));
      cVar23 = SBORROW4((int)puVar4,(int)*(ushort **)((int)ppcVar21 + -0x50));
      *(int *)((int)ppcVar21 + -0x40) =
           *(int *)((int)ppcVar21 + -0x40) - *(int *)((int)ppcVar21 + -0x20);
      *(int *)((int)ppcVar21 + -0x3c) =
           *(int *)((int)ppcVar21 + -0x20) + *(int *)((int)ppcVar21 + -0x3c);
      if (puVar4 == *(ushort **)((int)ppcVar21 + -0x50)) {
        uVar22 = *(undefined4 *)((int)ppcVar21 + -0x4c);
        uVar12 = *(undefined4 *)((int)ppcVar21 + -0x48);
        uVar16 = *(undefined4 *)((int)ppcVar21 + -0x44);
        *(undefined4 *)pcVar17 = *(undefined4 *)((int)ppcVar21 + -0x50);
        *(undefined4 *)(pcVar17 + 4) = uVar22;
        *(undefined4 *)(pcVar17 + 8) = uVar12;
        *(undefined4 *)(pcVar17 + 0xc) = uVar16;
        uVar22 = *(undefined4 *)((int)ppcVar21 + -0x3c);
        uVar12 = *(undefined4 *)((int)ppcVar21 + -0x38);
        *(undefined4 *)(pcVar17 + 0x10) = *(undefined4 *)((int)ppcVar21 + -0x40);
        *(undefined4 *)(pcVar17 + 0x14) = uVar22;
        *(undefined4 *)(pcVar17 + 0x18) = uVar12;
        return pcVar17;
      }
      uVar12 = 0xca56ef3;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar5 = (code *)0x0;
      param_2 = (ushort *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)ppcVar21 + -0x54) = uVar12;
        *(undefined1 **)((int)ppcVar21 + -0x58) = (undefined1 *)((int)ppcVar21 + -0x50);
        *(undefined4 *)((int)ppcVar21 + -0x5c) = 0;
        FUN_0ca5553c(uVar22,(undefined1 *)((int)ppcVar21 + -0x7c));
        *(undefined4 *)((int)ppcVar21 + -0x88) = *(undefined4 *)((int)ppcVar21 + -0x6c);
        *(undefined4 *)((int)ppcVar21 + -0x8c) = *(undefined4 *)((int)ppcVar21 + -0x78);
        *(undefined4 *)((int)ppcVar21 + -0x90) = *(undefined4 *)((int)ppcVar21 + -0x74);
        *(undefined4 *)((int)ppcVar21 + -0x94) = *(undefined4 *)((int)ppcVar21 + -0x7c);
        *(undefined4 *)((int)ppcVar21 + -0x98) = *(undefined4 *)((int)ppcVar21 + -0x70);
        pcVar5 = (code *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar5;
      }
    } while( true );
  }
  if ((*(int *)(pcVar5 + 0x164) == 0) || (pcVar3 = (code *)FUN_0ca55ee0(), (int)pcVar3 < 0)) {
    iVar6 = FUN_0ca42594(pcVar5);
    if (iVar6 < 0) {
      pcVar3 = (code *)0x0;
      puVar4 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar5,param_2);
      uVar8 = *(uint *)(param_2 + -2);
      unaff_r6 = (code *)(uVar8 & 1);
      if (unaff_r6 == (code *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcStack_44 = pcStack_20;
        pcVar17 = (code *)0x2ce28000;
        puStack_48 = puStack_24;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,CONCAT22(uStack_36,uStack_38),
                     CONCAT22(uStack_32,CONCAT11(uStack_33,bStack_34)),uStack_30,uStack_2c,
                     pcStack_28);
        iVar6 = FUN_0ca42720(pcVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        pcVar5 = (code *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar5;
      }
      *(uint *)(param_2 + -2) = uVar8 & 0xfffffffe;
      pcVar9 = (code *)(uVar8 & 0xfffffffc);
      puVar4 = param_2 + -4;
      *(int *)(pcVar5 + 0x1c) = *(int *)(pcVar5 + 0x1c) - (int)pcVar9;
      pcVar3 = (code *)((int)puVar4 + (int)pcVar9);
      pcVar17 = *(code **)(pcVar3 + 4);
      if ((int)pcVar17 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (code *)((int)pcVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(code **)pcVar3 = pcVar9;
        *(uint *)(pcVar3 + 4) = (uint)pcVar17 | 2;
      }
      else {
        pcVar17 = (code *)((uint)pcVar17 & 0xfffffffc);
        unaff_r6 = pcVar3 + (int)pcVar17;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(code **)(pcVar3 + (int)pcVar17) != pcVar17) goto LAB_0ca56cd8;
        iVar6 = *(int *)(pcVar3 + 0xc);
        if (iVar6 == 0) goto LAB_0ca56d04;
        iVar14 = *(int *)(pcVar3 + 8);
        *(int *)(iVar6 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(pcVar3 + 0xc);
        }
        pcVar9 = pcVar9 + (int)pcVar17;
        *(uint *)(param_2 + -2) = *(uint *)(param_2 + -2) & 3 | (uint)pcVar9;
        *(code **)unaff_r6 = pcVar9;
        pcVar3 = unaff_r6;
      }
      if (*(int *)(param_2 + -2) << 0x1e < 0) {
        puVar4 = (ushort *)((int)puVar4 - *(uint *)(param_2 + -4));
        pcVar17 = *(code **)(puVar4 + 2);
        unaff_r6 = (code *)((int)pcVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 + -4) != ((uint)pcVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar6 = *(int *)(puVar4 + 6);
        if (iVar6 == 0) goto LAB_0ca56d0c;
        iVar14 = *(int *)(puVar4 + 4);
        *(int *)(iVar6 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(puVar4 + 6);
        }
        *(uint *)(puVar4 + 2) =
             *(uint *)(puVar4 + 2) & 3 | (uint)(pcVar9 + ((uint)pcVar17 & 0xfffffffc));
        *(code **)pcVar3 = pcVar9 + ((uint)pcVar17 & 0xfffffffc);
      }
      pcVar3 = *(code **)(puVar4 + 2);
      pcVar9 = (code *)((uint)pcVar3 & 0xfffffffc);
      pcVar17 = pcVar3;
      if (pcVar9 < (code *)0x10) goto LAB_0ca56cec;
      pcVar17 = (code *)((int)pcVar3 << 0x1f);
      if ((int)pcVar17 < 0) goto LAB_0ca56cf8;
      if (pcVar9 < (code *)0x400000) {
        iVar14 = (0x1f - LZCOUNT((uint)pcVar3 >> 4)) * 0x10;
        iVar6 = iVar14 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar14 = 0x120;
      }
      pcVar17 = pcVar5 + iVar14;
      uVar25 = CONCAT44(pcVar5 + iVar6,puVar4);
      pcVar10 = pcVar5 + iVar6;
      pcVar2 = *(code **)(pcVar17 + 0x34);
      if (*(code **)(pcVar17 + 0x34) == (code *)0x0) {
        iVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar3 = pcVar2;
        pcVar17 = *(code **)(pcVar3 + 4);
        if ((pcVar17 == (code *)0x0) ||
           (pcVar17 = (code *)((uint)pcVar17 & 0xfffffffc), pcVar9 <= pcVar17)) {
          *(ushort **)(pcVar10 + 8) = puVar4;
          *(code **)(puVar4 + 4) = pcVar3;
          *(code **)(puVar4 + 6) = pcVar10;
          *(ushort **)(pcVar3 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        pcVar17 = *(code **)(pcVar3 + 8);
        pcVar10 = pcVar3;
        pcVar2 = pcVar17;
      } while (pcVar17 != (code *)0x0);
    }
    *(ushort **)(pcVar3 + 8) = puVar4;
    *(code **)(puVar4 + 4) = pcVar17;
    *(code **)(puVar4 + 6) = pcVar3;
LAB_0ca56be2:
    while (pcVar3 = (code *)FUN_0ca42720(pcVar5), (int)pcVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar25;
      *(int *)(pcVar17 + 0x34) = iVar14;
      *(int *)(iVar14 + 8) = iVar6;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return pcVar3;
LAB_0cb9238a:
  puVar7 = puVar19 + -2;
  puVar19 = (undefined4 *)*puVar7;
  if ((undefined4 *)*puVar7 == (undefined4 *)0x0) goto FUN_0ca56d98;
  goto LAB_0cb92392;
}


