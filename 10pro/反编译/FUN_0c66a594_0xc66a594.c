// FUN_0c66a594 @ 0xc66a594  (thumb)

/* WARNING: Instruction at (ram,0x0c72aa26) overlaps instruction at (ram,0x0c72aa24)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c66a594(code *param_1,code *param_2,code *param_3)

{
  undefined8 uVar1;
  undefined2 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  byte bVar9;
  code *pcVar10;
  uint uVar11;
  char cVar12;
  byte bVar13;
  code *pcVar14;
  code *pcVar15;
  code *pcVar16;
  code *pcVar17;
  code *unaff_r6;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  code *unaff_r8;
  undefined2 *unaff_r9;
  code *unaff_r10;
  code *unaff_r11;
  int iVar26;
  code cVar27;
  code *in_r12;
  code *pcVar28;
  bool bVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined1 auStack_178 [4];
  uint auStack_174 [87];
  
  uVar1 = CONCAT44(param_2,param_1);
  puVar21 = auStack_178;
  puVar20 = auStack_178;
  puVar25 = auStack_178;
  puVar24 = auStack_178;
  pcVar15 = param_2;
  pcVar17 = unaff_r11;
  if (param_1 < (code *)0x4c) {
    pcVar14 = (code *)(uint)(byte)*param_2;
    pcVar16 = param_1 + -0x40;
    unaff_r6 = (code *)auStack_174;
    auStack_174[0] = CONCAT31(auStack_174[0]._1_3_,*param_2);
    cVar27 = (code)0xcc;
    pcVar17 = param_2;
    puVar22 = auStack_178;
    puVar24 = auStack_178;
    puVar23 = auStack_178;
    puVar18 = auStack_178;
    puVar19 = auStack_178;
    switch(pcVar16) {
    case (code *)0x0:
      goto FUN_0c72a6ce;
    case (code *)0x1:
      pcVar14 = *(code **)(param_1 + -0x3c);
      puVar20 = *(undefined1 **)(param_1 + -0x38);
      pcVar16 = param_1 + -0x34;
      goto code_r0x0c72a70a;
    case (code *)0x2:
      param_1 = (code *)((uint)pcVar16 >> 0x18);
      goto code_r0x0c72a726;
    case (code *)0x3:
      goto FUN_0c72a746;
    case (code *)0x4:
FUN_0c72a7aa:
      (in_r12 + (int)puVar23)[0x24] = SUB41(param_2,0);
      *(undefined2 *)(puVar23 + 0x24 + (int)pcVar14) = 10;
      (*pcRam2013bd64)(param_1 + 0x14);
code_r0x0c72a7ca:
      FUN_0c780ca8(uRam20139778);
      return;
    case (code *)0x5:
      goto FUN_0c72a7fa;
    case (code *)0x6:
      param_1 = (code *)((uint)pcVar16 >> 0x10);
      goto code_r0x0c72a828;
    case (code *)0x7:
    case (code *)0x9:
    case (code *)0xa:
      goto FUN_0c72a5ac;
    case (code *)0x8:
      goto FUN_0c72a686;
    case (code *)0xb:
      goto FUN_0c72a85e;
    default:
      goto LAB_0c66a5ac;
    }
  }
  if ((code *)0x6a < param_1) {
    if ((code *)0x8c < param_1) {
      return;
    }
    unaff_r6 = (code *)auStack_174;
    pcVar28 = (code *)0xc66a647;
    uVar31 = func_0x0c4c8980(unaff_r6,0,0xac);
    pcVar4 = (code *)uVar31;
    pcVar14 = param_1 + -0x80;
    bVar30 = SBORROW4((int)pcVar14,0xb);
    pcVar15 = param_1 + -0x8b;
    bVar29 = pcVar14 == (code *)0xb;
    pcVar10 = (code *)&UNK_0c66a654;
    param_3 = param_1;
    pcVar16 = param_1;
    puVar24 = auStack_178;
    puVar25 = auStack_178;
    uVar1 = uVar31;
    switch(pcVar14) {
    case (code *)0x0:
      goto FUN_0c72a8a4;
    case (code *)0x1:
    case (code *)0x7:
    case (code *)0x8:
      goto FUN_0c72a5ac;
    case (code *)0x2:
      goto FUN_0c72aaae;
    case (code *)0x3:
      goto FUN_0c72a9e0;
    case (code *)0x4:
      goto FUN_0c72a9ac;
    case (code *)0x5:
    case (code *)0x6:
      goto FUN_0c72a868;
    case (code *)0x9:
      goto FUN_0c72aa46;
    case (code *)0xa:
      param_1 = (code *)((int)((ulonglong)uVar31 >> 0x20) << 8);
      goto code_r0x0c72aa24;
    case (code *)0xb:
      pcVar15 = (code *)((int)pcVar4 << 0x14);
      goto code_r0x0c72aa88;
    default:
      return;
    }
  }
  pcVar16 = param_1 + -0x60;
  pcVar14 = FUN_0c66a60c;
  pcVar4 = param_1;
  pcVar10 = param_3;
  puVar25 = auStack_178;
  puVar21 = auStack_178;
  uVar1 = CONCAT44(param_2,param_1);
  switch(pcVar16) {
  case (code *)0x0:
    goto FUN_0c72a966;
  case (code *)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x2:
    do {
      puVar24 = puVar21;
      *(int *)(puVar24 + 0x14) = *(int *)(puVar24 + 0x14) + 0x10;
      while( true ) {
        puVar24[0x28] = (char)unaff_r6;
        pcVar15 = pcVar17 + *(int *)(puVar24 + 0xc);
        uVar11 = (uint)pcVar15 & 0xf;
        cVar8 = (char)uVar11;
        if (uVar11 < 10) {
          cVar8 = cVar8 + '0';
        }
        uVar3 = (uint)((int)pcVar15 * 0x1000000) >> 0x1c;
        bVar13 = (byte)((uint)((int)pcVar15 * 0x1000000) >> 0x18);
        bVar9 = bVar13 >> 4;
        if (9 < uVar11) {
          cVar8 = cVar8 + '7';
        }
        puVar24[0x27] = cVar8;
        if (uVar3 < 10) {
          bVar9 = (bVar13 >> 4) + 0x30;
        }
        bVar13 = (byte)((uint)((int)pcVar15 * 0x100000) >> 0x18);
        if (9 < uVar3) {
          bVar9 = bVar9 + 0x37;
        }
        puVar24[0x26] = bVar9;
        if ((uint)((int)pcVar15 * 0x100000) >> 0x1c < 10) {
          cVar8 = (bVar13 >> 4) + 0x30;
        }
        else {
          cVar8 = (bVar13 >> 4) + 0x37;
        }
        puVar24[0x25] = cVar8;
        bVar13 = (byte)((uint)((int)pcVar15 * 0x10000) >> 0x18);
        if ((uint)((int)pcVar15 * 0x10000) >> 0x1c < 10) {
          cVar8 = (bVar13 >> 4) + 0x30;
        }
        else {
          cVar8 = (bVar13 >> 4) + 0x37;
        }
        puVar24[0x24] = cVar8;
        pcVar4 = (code *)func_0x0c4c85b0(puVar24 + 0x24);
        *(short *)(puVar24 + 0x24 + (int)pcVar4) = (short)*(undefined4 *)(puVar24 + 8);
        param_2 = pcVar17 + 0x10;
        (puVar24 + 0x24 + (int)pcVar4)[2] = (char)*(undefined4 *)(puVar24 + 4);
        if (param_2 <= pcVar17) break;
        *(code **)(puVar24 + 0x10) = pcVar17 + 1;
        pcVar15 = pcVar17;
        do {
          while (pcVar16 <= pcVar15) {
            iVar26 = func_0x0c4c85b0(puVar24 + 0x24);
            pcVar15 = pcVar15 + 1;
            *(undefined4 *)(puVar24 + iVar26 + 0x24) = uRam2cb5104c;
            if (pcVar15 == param_2) goto code_r0x0c72a4d8;
          }
          cVar27 = pcVar15[(int)unaff_r8];
          bVar13 = (byte)cVar27 & 0xf;
          if ((byte)cVar27 < 0xa0) {
            cVar8 = ((byte)cVar27 >> 4) + 0x30;
          }
          else {
            cVar8 = ((byte)cVar27 >> 4) + 0x37;
          }
          if (bVar13 < 10) {
            cVar12 = bVar13 + 0x30;
          }
          else {
            cVar12 = bVar13 + 0x37;
          }
          puVar24[0x18] = cVar8;
          puVar24[0x19] = cVar12;
          puVar24[0x1a] = (char)unaff_r6;
          iVar26 = func_0x0c4c85b0(puVar24 + 0x24);
          puVar5 = (undefined2 *)FUN_0c130c04(puVar24 + iVar26 + 0x24,puVar24 + 0x18);
          pcVar15 = pcVar15 + 1;
          *puVar5 = *unaff_r9;
        } while (pcVar15 != param_2);
code_r0x0c72a4d8:
        iVar26 = func_0x0c4c85b0(puVar24 + 0x24);
        bVar13 = **(byte **)(puVar24 + 0x14);
        *(undefined2 *)(puVar24 + 0x24 + iVar26) = uRam2cb3ccd4;
        if (0x5a < bVar13 - 0x20) {
          bVar13 = 0x2e;
        }
        (puVar24 + 0x24 + iVar26)[2] = cRam2cb3ccd6;
        pcVar15 = *(code **)(puVar24 + 0x10);
        puVar24[iVar26 + 0x26] = bVar13;
        if (pcVar15 < pcVar16) {
          bVar13 = *(byte *)(*(int *)(puVar24 + 0x14) + 1);
          if (0x5a < bVar13 - 0x20) {
            bVar13 = 0x2e;
          }
        }
        else {
          bVar13 = 0x20;
        }
        puVar24[iVar26 + 0x27] = bVar13;
        if (pcVar17 + 2 < pcVar16) {
          bVar13 = *(byte *)(*(int *)(puVar24 + 0x14) + 2);
          if (0x5a < bVar13 - 0x20) {
            bVar13 = 0x2e;
          }
        }
        else {
          bVar13 = 0x20;
        }
        puVar24[iVar26 + 0x28] = bVar13;
        pcVar14 = (code *)(iVar26 + 6);
        if (pcVar17 + 3 < pcVar16) {
          bVar13 = *(byte *)(*(int *)(puVar24 + 0x14) + 3);
          if (0x5a < bVar13 - 0x20) {
            bVar13 = 0x2e;
          }
        }
        else {
          bVar13 = 0x20;
        }
        puVar24[iVar26 + 0x29] = bVar13;
        uVar31 = CONCAT44(iVar26 + 7,iVar26);
        uVar1 = CONCAT44(iVar26 + 7,iVar26);
        if (pcVar17 + 4 < pcVar16) {
code_r0x0c72a5ae:
          cVar27 = *(code *)(*(int *)(puVar24 + 0x14) + 4);
          uVar31 = uVar1;
          if (0x5a < (byte)cVar27 - 0x20) {
            cVar27 = (code)0x2e;
          }
        }
        else {
          cVar27 = (code)0x20;
        }
        (pcVar14 + (int)puVar24)[0x24] = cVar27;
        pcVar14 = (code *)((int)uVar31 + 8);
        puVar25 = puVar24;
        if (pcVar17 + 5 < pcVar16) {
          bVar13 = *(byte *)(*(int *)(puVar24 + 0x14) + 5);
          pcVar15 = param_2;
          if (0x5a < bVar13 - 0x20) {
            bVar13 = 0x2e;
          }
        }
        else {
          in_r12 = (code *)0x20;
FUN_0c72a868:
          bVar13 = (byte)in_r12;
          pcVar15 = param_2;
        }
        param_1 = (code *)uVar31;
        puVar25[(int)((ulonglong)uVar31 >> 0x20) + 0x24] = bVar13;
        param_2 = param_1 + 9;
        unaff_r11 = pcVar17;
        if (pcVar17 + 6 < pcVar16) {
          cVar27 = *(code *)(*(int *)(puVar25 + 0x14) + 6);
          if (0x5a < (byte)cVar27 - 0x20) {
            cVar27 = (code)0x2e;
          }
        }
        else {
FUN_0c72a85e:
          cVar27 = (code)0x20;
        }
        (pcVar14 + (int)puVar25)[0x24] = cVar27;
        if (unaff_r11 + 7 < pcVar16) {
          cVar27 = *(code *)(*(int *)(puVar25 + 0x14) + 7);
          if (0x5a < (byte)cVar27 - 0x20) {
            cVar27 = (code)0x2e;
          }
        }
        else {
          cVar27 = (code)0x20;
        }
        (param_2 + (int)puVar25)[0x24] = cVar27;
        param_2 = param_1 + 0xb;
        if (unaff_r11 + 8 < pcVar16) {
          in_r12 = (code *)(uint)*(byte *)(*(int *)(puVar25 + 0x14) + 8);
          if ((code *)0x5a < in_r12 + -0x20) {
            in_r12 = (code *)0x2e;
          }
        }
        else {
          in_r12 = (code *)0x20;
        }
        pcVar14 = param_1 + 0xa2;
        param_3 = (code *)(puVar25 + 0x18);
FUN_0c72a684:
        pcVar14 = pcVar14 + (int)param_3;
        puVar18 = puVar25;
FUN_0c72a686:
        pcVar14[-0x8c] = SUB41(in_r12,0);
        pcVar14 = param_1 + 0xc;
        if (unaff_r11 + 9 < pcVar16) {
          cVar27 = *(code *)(*(int *)(puVar18 + 0x14) + 9);
          if (0x5a < (byte)cVar27 - 0x20) {
            cVar27 = (code)0x2e;
          }
        }
        else {
          cVar27 = (code)0x20;
        }
        (param_2 + (int)puVar18)[0x24] = cVar27;
        param_2 = param_1 + 0xd;
        if (unaff_r11 + 10 < pcVar16) {
          in_r12 = (code *)(uint)*(byte *)(*(int *)(puVar18 + 0x14) + 10);
          puVar19 = puVar18;
FUN_0c72a6ce:
          puVar20 = puVar19;
          if ((code *)0x5a < in_r12 + -0x20) {
            in_r12 = (code *)0x2e;
          }
        }
        else {
          in_r12 = (code *)0x20;
          puVar20 = puVar18;
        }
        (pcVar14 + (int)puVar20)[0x24] = SUB41(in_r12,0);
        pcVar14 = param_1 + 0xe;
        if (unaff_r11 + 0xb < pcVar16) {
          in_r12 = (code *)(uint)*(byte *)(*(int *)(puVar20 + 0x14) + 0xb);
          if ((code *)0x5a < in_r12 + -0x20) {
            in_r12 = (code *)0x2e;
          }
        }
        else {
          in_r12 = (code *)0x20;
        }
code_r0x0c72a70a:
        (param_2 + (int)puVar20)[0x24] = SUB41(in_r12,0);
        param_2 = param_1 + 0xf;
        pcVar17 = pcVar15;
        puVar21 = puVar20;
        if (unaff_r11 + 0xc < pcVar16) {
code_r0x0c72a726:
          cVar27 = *(code *)(*(int *)(puVar21 + 0x14) + 0xc);
          puVar20 = puVar21;
          if (0x5a < (byte)cVar27 - 0x20) {
            cVar27 = (code)0x2e;
          }
        }
        else {
code_r0x0c72a828:
          cVar27 = (code)0x20;
        }
        (pcVar14 + (int)puVar20)[0x24] = cVar27;
        puVar22 = puVar20;
FUN_0c72a746:
        if (unaff_r11 + 0xd < pcVar16) {
          cVar27 = *(code *)(*(int *)(puVar22 + 0x14) + 0xd);
          if (0x5a < (byte)cVar27 - 0x20) {
            cVar27 = (code)0x2e;
          }
        }
        else {
          cVar27 = (code)0x20;
        }
        (param_2 + (int)puVar22)[0x24] = cVar27;
        in_r12 = param_1 + 0x11;
        if (unaff_r11 + 0xe < pcVar16) {
          cVar27 = *(code *)(*(int *)(puVar22 + 0x14) + 0xe);
          if (0x5a < (byte)cVar27 - 0x20) {
            cVar27 = (code)0x2e;
          }
        }
        else {
          cVar27 = (code)0x20;
        }
        (param_1 + (int)puVar22)[0x34] = cVar27;
        pcVar14 = param_1 + 0x12;
        if (pcVar16 <= unaff_r11 + 0xf) {
          param_2 = (code *)0x20;
          puVar23 = puVar22;
          goto FUN_0c72a7aa;
        }
        in_r12 = param_1 + (int)(puVar22 + 0xc1);
        param_2 = (code *)0xa;
        cVar27 = *(code *)(*(int *)(puVar22 + 0x14) + 0xf);
        param_1 = param_1 + 0x14;
        puVar24 = puVar22;
        if (0x5a < (byte)cVar27 - 0x20) {
          cVar27 = (code)0x2e;
        }
FUN_0c72a7fa:
        in_r12[-0x8c] = cVar27;
        *(short *)(puVar24 + 0x24 + (int)pcVar14) = (short)param_2;
        (*pcRam2013bd64)(param_1,puVar24 + 0x24);
        *(int *)(puVar24 + 0x14) = *(int *)(puVar24 + 0x14) + 0x10;
        if (pcVar16 <= pcVar17) goto code_r0x0c72a7ca;
      }
      in_r12 = (code *)(puVar24 + 0x24);
      *(undefined2 *)(in_r12 + (int)(pcVar4 + 2)) = uRam2cb3ccd4;
      (pcVar4 + 2 + (int)in_r12)[2] = cRam2cb3ccd6;
      *(undefined2 *)(in_r12 + (int)(pcVar4 + 4)) = 10;
      pcVar14 = (code *)0x2013bd64;
      pcVar17 = param_2;
FUN_0c72a8a4:
      (**(code **)pcVar14)(pcVar4 + 6,in_r12);
      puVar21 = puVar24;
    } while( true );
  case (code *)0x3:
    goto FUN_0c72a684;
  case (code *)0x4:
    goto FUN_0c72a8a4;
  case (code *)0x5:
  case (code *)0x6:
  case (code *)0x8:
  case (code *)0x9:
    break;
  case (code *)0x7:
    unaff_r10 = (code *)func_0x0c4c85b0(param_3);
    if (unaff_r10 == (code *)0x0) {
      return;
    }
    FUN_0c780c98(uRam20139778);
    if (param_2 == (code *)0x0) {
      uRam2013977c = 0;
      goto code_r0x0c72a96e;
    }
    pcVar15 = (code *)0x2cc2b6c8;
    param_1 = (code *)0x2013977c;
    pcVar10 = param_2;
    pcVar14 = param_2;
    unaff_r6 = param_3;
FUN_0c72a966:
    FUN_0c12a83c(param_1,pcVar15,pcVar10,pcVar14);
    param_3 = unaff_r6;
code_r0x0c72a96e:
    unaff_r9 = (undefined2 *)0x2013977c;
    unaff_r8 = (code *)func_0x0c4c85b0(0x2013977c);
    in_r12 = (code *)(0xa0 - (int)unaff_r8);
    if (unaff_r10 <= (code *)(0xa0 - (int)unaff_r8)) {
      in_r12 = unaff_r10;
    }
    param_2 = (code *)(uint)(byte)*param_3;
    unaff_r6 = param_3;
    if (in_r12 != (code *)0x0) goto code_r0x0c72a98c;
code_r0x0c72a9c0:
    if (param_2 != (code *)0x0) {
      *param_3 = (code)0x0;
    }
    uVar11 = (uint)(byte)*unaff_r6;
    pcVar15 = unaff_r6;
    if (uVar11 == 0x2d) {
      do {
        pcVar4 = pcVar15;
        pcVar15 = pcVar4 + 1;
      } while (pcVar4[1] == (code)0x2d);
      unaff_r8 = unaff_r8 + (1 - (int)unaff_r6);
FUN_0c72a9e0:
      unaff_r8 = unaff_r8 + (int)pcVar4;
      if ((int)unaff_r8 < 4) {
code_r0x0c72aa54:
        iVar26 = 0;
        auStack_174[0] = (uint)uRam2cc124d0;
        do {
          iVar7 = func_0x0c4c85b0(0x2013977c);
          iVar26 = iVar26 + 1;
          *(short *)((int)unaff_r9 + iVar7) = (short)auStack_174[0];
        } while (4 - (int)unaff_r8 != iVar26);
      }
    }
    else if ((int)unaff_r8 < 4) {
      if (unaff_r8 != (code *)0x0) goto code_r0x0c72aa54;
      if ((uVar11 < 0xe) && (-1 < (-0x2402 >> uVar11) << 0x1f)) {
        *unaff_r6 = (code)0x0;
      }
      else {
        iVar26 = func_0x0c4c85b0(0x2013977c);
        uVar2 = uRam2cc2b6dc;
        *(undefined4 *)((int)unaff_r9 + iVar26) = uRam2cc2b6d8;
        *(undefined2 *)((int)unaff_r9 + iVar26 + 4) = uVar2;
      }
    }
    if (param_3[-1] == (code)0xa) {
      FUN_0c72a148(0x2cb4c494,0x2013977c,unaff_r6);
    }
    else if (param_3[-1] == (code)0xd) {
      FUN_0c72a148(0x2cc2b6e0,0x2013977c,unaff_r6);
    }
    else {
      FUN_0c72a148(0x2cb43054,0x2013977c,unaff_r6);
FUN_0c72aa46:
    }
    *(undefined1 *)unaff_r9 = 0;
    if (param_2 != (code *)0x0) {
      *param_3 = SUB41(param_2,0);
    }
    if (unaff_r10 == (code *)0x0) {
      FUN_0c780ca8(uRam20139778);
      return;
    }
    in_r12 = unaff_r10;
    if ((code *)0x9f < unaff_r10) {
      in_r12 = (code *)0xa0;
    }
    unaff_r8 = (code *)0x0;
    unaff_r6 = param_3;
code_r0x0c72a98c:
    uVar6 = 0;
    param_3 = unaff_r6 + (int)in_r12;
    param_1 = unaff_r6;
    pcVar28 = in_r12;
    do {
      while( true ) {
        uVar31 = CONCAT44(param_3,uVar6);
        param_2 = (code *)(uint)(byte)*param_1;
        bVar29 = param_2 == (code *)0xd;
        pcVar10 = param_1 + 1;
FUN_0c72a9ac:
        param_3 = (code *)((ulonglong)uVar31 >> 0x20);
        if ((!bVar29) && (param_2 != (code *)0xa)) break;
        uVar6 = 1;
        param_1 = pcVar10;
        if (param_3 == pcVar10) goto code_r0x0c72a9b8;
      }
      if ((int)uVar31 != 0) goto code_r0x0c72aa24;
      uVar6 = 0;
      param_1 = pcVar10;
    } while (param_3 != pcVar10);
    goto code_r0x0c72a9b8;
  case (code *)0xa:
    return;
  default:
LAB_0c66a5ac:
    return;
  }
FUN_0c72a5ac:
  *(short *)(pcVar14 + 10) = (short)unaff_r6;
  puVar24 = auStack_178;
  pcVar17 = unaff_r11;
  goto code_r0x0c72a5ae;
code_r0x0c72aa24:
  param_3 = param_1;
  if (unaff_r6 + (int)in_r12 + -0x10000 != param_1) {
code_r0x0c72a9b8:
    param_2 = (code *)(uint)(byte)*param_3;
    unaff_r10 = unaff_r10 + -((int)param_3 - (int)unaff_r6);
    goto code_r0x0c72a9c0;
  }
  if (in_r12 == unaff_r10) {
    if (param_2 != (code *)0xd) goto code_r0x0c72aa38;
code_r0x0c72aac2:
    param_2 = (code *)(uint)(byte)param_1[1];
    pcVar28 = in_r12 + 1;
    param_1 = param_1 + 1;
  }
  else {
    pcVar10 = unaff_r6 + (int)in_r12;
    param_2 = in_r12 + -(int)pcVar10;
    pcVar15 = pcVar10;
code_r0x0c72aa88:
    do {
      param_1 = pcVar10 + -1;
      if (*pcVar10 == (code)0x5d) {
        param_1 = pcVar15;
        if (pcVar10 + (int)(in_r12 + (-1 - (int)pcVar15)) != (code *)0xffff) {
          param_1 = pcVar10;
        }
        break;
      }
      pcVar10 = param_1;
    } while (param_2 + (int)param_1 != (code *)0x0);
    param_2 = (code *)(uint)(byte)param_1[1];
    param_1 = param_1 + 1;
    if (param_2 == (code *)0xd) goto code_r0x0c72aac2;
  }
  bVar30 = SBORROW4((int)pcVar28,(int)unaff_r10);
  pcVar15 = pcVar28 + -(int)unaff_r10;
FUN_0c72aaae:
  param_3 = param_1;
  if (((int)pcVar15 < 0 != bVar30) && (param_2 == (code *)0xa)) {
    param_3 = param_1 + 1;
    param_2 = (code *)(uint)(byte)param_1[1];
    unaff_r10 = unaff_r10 + -((int)param_3 - (int)unaff_r6);
    goto code_r0x0c72a9c0;
  }
code_r0x0c72aa38:
  unaff_r10 = unaff_r10 + -((int)param_3 - (int)unaff_r6);
  goto code_r0x0c72a9c0;
}


