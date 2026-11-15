/* RPC_SENSOR @ 0xc892df8 */

/* WARNING: Instruction at (ram,0x0c892ddc) overlaps instruction at (ram,0x0c892dda)
    */
/* WARNING: Removing unreachable block (ram,0x0c892e4a) */
/* WARNING: Removing unreachable block (ram,0x0c892e78) */
/* WARNING: Removing unreachable block (ram,0x0c892f06) */
/* WARNING: Removing unreachable block (ram,0x0c892e80) */
/* WARNING: Removing unreachable block (ram,0x0c892e84) */
/* WARNING: Removing unreachable block (ram,0x0c892e88) */
/* WARNING: Removing unreachable block (ram,0x0c892e8c) */
/* WARNING: Removing unreachable block (ram,0x0c892e98) */
/* WARNING: Removing unreachable block (ram,0x0c892f0a) */
/* WARNING: Removing unreachable block (ram,0x0c892f0e) */
/* WARNING: Removing unreachable block (ram,0x0c892f12) */
/* WARNING: Removing unreachable block (ram,0x0c892f16) */
/* WARNING: Removing unreachable block (ram,0x0c892ea8) */
/* WARNING: Removing unreachable block (ram,0x0c892eaa) */
/* WARNING: Removing unreachable block (ram,0x0c892eb0) */
/* WARNING: Removing unreachable block (ram,0x0c892eb2) */
/* WARNING: Removing unreachable block (ram,0x0c892eb4) */
/* WARNING: Removing unreachable block (ram,0x0c892ec0) */
/* WARNING: Removing unreachable block (ram,0x0c892eca) */
/* WARNING: Removing unreachable block (ram,0x0c892ed8) */
/* WARNING: Removing unreachable block (ram,0x0c892ef0) */
/* WARNING: Removing unreachable block (ram,0x0c892ef8) */
/* WARNING: Removing unreachable block (ram,0x0c892f00) */
/* WARNING: Type propagation algorithm not settling */

void RPC_SENSOR(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  int *piVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  byte *unaff_r9;
  int iVar20;
  int *unaff_r11;
  byte *in_r12;
  byte *pbVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  
  uVar26 = CONCAT44(param_2,param_1);
code_r0x0c892df8:
  *param_4 = unaff_r6;
  pbVar17 = in_r12;
  uVar2 = uVar26;
LAB_0c892dfa:
  uVar26 = uVar2;
  unaff_r6 = (byte *)*(undefined4 *)((ulonglong)uVar26 >> 0x20);
  in_r12 = pbVar17;
  if (unaff_r6 == (byte *)0x0) {
code_r0x0c892362:
    pbVar15 = (byte *)unaff_r11[1];
code_r0x0c892366:
    pbVar3 = *(byte **)(unaff_r9 + 4);
    iVar20 = *unaff_r11;
    param_3 = (byte *)((uint)pbVar15 & (uint)(pbVar15 + -1));
    pbVar13 = pbVar15 + -1;
code_r0x0c892376:
    if (param_3 == (byte *)0x0) goto code_r0x0c892480;
    if (pbVar15 <= pbVar3) {
      pbVar3 = pbVar3 + -((int)pbVar15 * ((uint)pbVar3 / (uint)pbVar15));
    }
    puVar12 = *(undefined4 **)(iVar20 + (int)pbVar3 * 4);
    pbVar8 = param_3;
    uVar4 = uRam0c8924c8;
joined_r0x0c89238e:
    uRam0c8924c8 = uVar4;
    if (puVar12 == (undefined4 *)0x0) {
      *(int *)unaff_r9 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r11 + (int)pbVar3 * 4) = uVar4;
      if (*(int *)unaff_r9 != 0) {
        pbVar3 = *(byte **)(*(int *)unaff_r9 + 4);
        if (pbVar8 == (byte *)0x0) {
          pbVar3 = (byte *)((uint)pbVar3 & (uint)pbVar13);
        }
        else if (pbVar15 <= pbVar3) {
          pbVar3 = pbVar3 + -((int)pbVar15 * ((uint)pbVar3 / (uint)pbVar15));
        }
        pbVar8 = (byte *)*unaff_r11;
        *(byte **)(pbVar8 + (int)pbVar3 * 4) = unaff_r9;
      }
    }
    else {
      pbVar8 = (byte *)*puVar12;
      *(byte **)unaff_r9 = pbVar8;
      *puVar12 = unaff_r9;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar12 = unaff_r8;
    pbVar10 = unaff_r9;
code_r0x0c891586:
    unaff_r9 = pbVar17;
    if (unaff_r9 != (byte *)0x0) {
      unaff_r8 = puVar12 + 7;
      if (unaff_r8 != (undefined4 *)(unaff_r7 + 0x124)) {
        pbVar19 = unaff_r9 + 8;
        *(undefined4 *)(unaff_r9 + 8) = *puVar12;
        *(undefined4 *)(unaff_r9 + 0xc) = puVar12[1];
        *(undefined4 *)(unaff_r9 + 0x10) = puVar12[2];
        *(undefined4 **)(unaff_r7 + 0x14) = unaff_r8;
        func_0x0c15db4c(unaff_r9 + 0x14,puVar12 + 3);
        pbVar3 = *(byte **)pbVar19;
        unaff_r9[0x20] = *(byte *)(puVar12 + 6);
        pbVar17 = *(byte **)unaff_r9;
        *(byte **)(unaff_r9 + 4) = pbVar3;
        pbVar15 = (byte *)unaff_r11[1];
        if (pbVar15 != (byte *)0x0) {
          in_r12 = pbVar15 + -1;
          param_3 = (byte *)((uint)pbVar15 & (uint)in_r12);
          if (param_3 == (byte *)0x0) {
            *(byte **)(unaff_r7 + 0x10) = (byte *)((uint)pbVar3 & (uint)in_r12);
            pbVar13 = (byte *)((uint)pbVar3 & (uint)in_r12);
code_r0x0c8914f8:
            iVar20 = *unaff_r11;
            puVar12 = *(undefined4 **)(iVar20 + (int)pbVar13 * 4);
          }
          else {
            if (pbVar3 < pbVar15) {
              *(byte **)(unaff_r7 + 0x10) = pbVar3;
              pbVar13 = pbVar3;
              goto code_r0x0c8914f8;
            }
            iVar11 = (int)pbVar3 - (int)pbVar15 * ((uint)pbVar3 / (uint)pbVar15);
            iVar20 = *unaff_r11;
            *(int *)(unaff_r7 + 0x10) = iVar11;
            puVar12 = *(undefined4 **)(iVar20 + iVar11 * 4);
          }
          pbVar13 = in_r12;
          if ((puVar12 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar12, piVar9 != (int *)0x0)) {
            pbVar21 = *(byte **)(unaff_r7 + 0x10);
            pbVar10 = unaff_r9;
            if (param_3 != (byte *)0x0) {
              *(byte **)(unaff_r7 + 0x10) = param_3;
code_r0x0c891578:
              pbVar8 = (byte *)piVar9[1];
              if (pbVar3 != pbVar8) {
                if (pbVar15 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar15 * ((uint)pbVar8 / (uint)pbVar15));
                }
                if (pbVar21 == pbVar8) goto code_r0x0c891570;
                goto code_r0x0c8923ae;
              }
              pbVar8 = *(byte **)pbVar19;
              puVar12 = unaff_r8;
              if (pbVar8 != (byte *)piVar9[2]) goto code_r0x0c891570;
              goto code_r0x0c891586;
            }
            do {
              if (pbVar3 == (byte *)piVar9[1]) {
                pbVar8 = (byte *)piVar9[2];
                puVar12 = unaff_r8;
                if (pbVar8 == *(byte **)pbVar19) goto code_r0x0c891586;
                piVar9 = (int *)*piVar9;
              }
              else {
                if (pbVar21 != (byte *)((uint)in_r12 & (uint)piVar9[1])) goto code_r0x0c8923b0;
                piVar9 = (int *)*piVar9;
              }
              if (piVar9 == (int *)0x0) goto code_r0x0c8923b0;
            } while( true );
          }
          fVar23 = (float)unaff_r11[4];
          fVar25 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)pbVar15 * fVar23 < fVar25) << 0x1f)) goto code_r0x0c892376;
          goto code_r0x0c8923da;
        }
        fVar23 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
        unaff_r6 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (unaff_r6 < (byte *)0x2) {
          puVar12 = (undefined4 *)func_0x0c6896b8(8);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar12;
          if (iVar20 != 0) {
            unaff_r6 = (byte *)0x2;
            goto code_r0x0c8922ba;
          }
          unaff_r6 = (byte *)0x2;
          *puVar12 = 0;
          unaff_r11[1] = 2;
          goto code_r0x0c8922d6;
        }
        if (unaff_r6 == (byte *)0x0) {
          unaff_r6 = (byte *)0x1;
        }
        pbVar13 = unaff_r6 + -1;
        uVar18 = (uint)pbVar13 & (uint)unaff_r6;
        param_3 = pbVar8;
        goto joined_r0x0c8926da;
      }
      bVar1 = unaff_r9[0x14];
      pbVar17 = *(byte **)unaff_r9;
      while( true ) {
        pbVar15 = pbVar17;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(*(undefined4 *)(unaff_r9 + 0x1c),*(uint *)(unaff_r9 + 0x14) & 0xfffffffe);
          func_0x0c6888b8(unaff_r9,0x24);
        }
        else {
          func_0x0c6888b8(unaff_r9,0x24);
        }
        puVar12 = unaff_r8;
        if (pbVar15 == (byte *)0x0) break;
        bVar1 = pbVar15[0x14];
        pbVar17 = *(byte **)pbVar15;
        unaff_r9 = pbVar15;
      }
    }
    param_3 = (byte *)(unaff_r7 + 0x108);
    unaff_r9 = pbVar10;
    if (*(byte **)(unaff_r7 + 0x14) == param_3) {
code_r0x0c8915de:
      param_3 = (byte *)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f);
      if ((int)param_3 < 0) {
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f) < 0) goto code_r0x0c892a56;
code_r0x0c8915f2:
        unaff_r6 = (byte *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
        if (-1 < (int)unaff_r6) goto code_r0x0c8915fc;
code_r0x0c892a70:
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f) < 0) goto code_r0x0c892a8a;
code_r0x0c891606:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f)) goto code_r0x0c891610;
code_r0x0c892aa4:
        pbVar15 = pbRam0c892c4c;
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
        pbVar13 = (byte *)(uint)*pbVar15;
        if ((int)pbVar13 << 0x1f < 0) goto code_r0x0c892abe;
code_r0x0c89161a:
        uVar4 = *(undefined4 *)(pbVar15 + 4);
        uVar7 = *(undefined4 *)(pbVar15 + 8);
        *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)pbVar15;
        *(undefined4 *)(unaff_r7 + 0x80) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x84) = uVar7;
        *(undefined4 **)(unaff_r7 + 0x14) = (undefined4 *)(unaff_r7 + 0x7c);
        unaff_r8 = puVar12;
      }
      else {
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xdc) << 0x1f)) goto code_r0x0c8915f2;
code_r0x0c892a56:
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xe4),*(uint *)(unaff_r7 + 0xdc) & 0xfffffffe);
        unaff_r6 = (byte *)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f);
        if ((int)unaff_r6 < 0) goto code_r0x0c892a70;
code_r0x0c8915fc:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xa4) << 0x1f)) goto code_r0x0c891606;
code_r0x0c892a8a:
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xac),*(uint *)(unaff_r7 + 0xa4) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) goto code_r0x0c892aa4;
code_r0x0c891610:
        pbVar13 = (byte *)(uint)*pbRam0c8918cc;
        pbVar15 = pbRam0c8918cc;
        if (-1 < (int)pbVar13 << 0x1f) goto code_r0x0c89161a;
code_r0x0c892abe:
        uVar18 = *(uint *)(pbVar15 + 4);
        unaff_r8 = *(undefined4 **)(pbVar15 + 8);
        if (uVar18 < 0xb) {
          *(char *)(unaff_r7 + 0x7c) = (char)(uVar18 << 1);
          iVar20 = unaff_r7 + 0x7d;
        }
        else {
          cVar22 = uVar18 == 0xffffffef;
          if (0xffffffef < uVar18) goto code_r0x0c892e40;
          uVar16 = uVar18 + 0x10 & 0xfffffff0;
          iVar20 = func_0x0c6896b8(uVar16);
          *(uint *)(unaff_r7 + 0x7c) = uVar16 | 1;
          *(uint *)(unaff_r7 + 0x80) = uVar18;
          *(int *)(unaff_r7 + 0x84) = iVar20;
        }
        func_0x0c4c7dd4(iVar20,unaff_r8,uVar18 + 1);
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x7c;
      }
      uVar4 = func_0x0c8cb8ec();
      func_0x0c88fad4(*(undefined4 *)(unaff_r7 + 0x14),uRam0c8918d0,uVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f) < 0) {
        func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
      }
      pbVar13 = (byte *)(uint)*pbVar15;
      param_3 = (byte *)((int)pbVar13 << 0x1f);
      if (-1 < (int)param_3) {
        uVar4 = *(undefined4 *)(pbVar15 + 4);
        uVar7 = *(undefined4 *)(pbVar15 + 8);
        puVar12 = *(undefined4 **)(unaff_r7 + 0x14);
        *puVar12 = *(undefined4 *)pbVar15;
        puVar12[1] = uVar4;
        puVar12[2] = uVar7;
        goto code_r0x0c891652;
      }
      uVar18 = *(uint *)(pbVar15 + 4);
      unaff_r6 = *(byte **)(pbVar15 + 8);
      if (uVar18 < 0xb) {
        *(char *)(unaff_r7 + 0x7c) = (char)(uVar18 << 1);
        iVar20 = unaff_r7 + 0x7d;
      }
      else {
        cVar22 = uVar18 == 0xffffffef;
        if (0xffffffef < uVar18) goto code_r0x0c892e40;
        uVar16 = uVar18 + 0x10 & 0xfffffff0;
        iVar20 = func_0x0c6896b8(uVar16);
        *(uint *)(unaff_r7 + 0x7c) = uVar16 | 1;
        *(uint *)(unaff_r7 + 0x80) = uVar18;
        *(int *)(unaff_r7 + 0x84) = iVar20;
      }
      func_0x0c4c7dd4(iVar20,unaff_r6,uVar18 + 1);
code_r0x0c891652:
      uVar4 = func_0x0c8cb8ec();
      func_0x0c890698(*(undefined4 *)(unaff_r7 + 0x14),uRam0c8918d4,uVar4);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f)) {
        return;
      }
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
      return;
    }
    unaff_r8 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
    pbVar17 = (byte *)**(undefined4 **)(unaff_r7 + 0x14);
    pbVar15 = (byte *)unaff_r11[1];
    while (unaff_r9 = pbVar15, pbVar15 != (byte *)0x0) {
      pbVar3 = pbVar15 + -1;
      param_3 = (byte *)((uint)pbVar15 & (uint)pbVar3);
      if (param_3 == (byte *)0x0) {
        pbVar13 = (byte *)((uint)pbVar17 & (uint)pbVar3);
      }
      else {
        pbVar13 = pbVar17;
        if (pbVar15 <= pbVar17) {
          pbVar13 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
        }
      }
      unaff_r9 = (byte *)((int)pbVar13 << 2);
      piVar9 = *(int **)(*unaff_r11 + (int)pbVar13 * 4);
      if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) break;
      if (param_3 == (byte *)0x0) {
        do {
          if (pbVar17 == (byte *)piVar9[1]) {
            param_3 = (byte *)piVar9[2];
            if (pbVar17 == param_3) goto joined_r0x0c8918fa;
          }
          else {
            param_3 = (byte *)((uint)piVar9[1] & (uint)pbVar3);
            if (pbVar13 != param_3) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
        break;
      }
      while( true ) {
        param_3 = (byte *)piVar9[1];
        if (pbVar17 != param_3) {
          if (pbVar15 <= param_3) {
            param_3 = param_3 + -((int)pbVar15 * ((uint)param_3 / (uint)pbVar15));
          }
          if (pbVar13 == param_3) goto code_r0x0c8917fe;
          goto code_r0x0c89182c;
        }
        param_3 = (byte *)piVar9[2];
        if (pbVar17 == param_3) break;
code_r0x0c8917fe:
        piVar9 = (int *)*piVar9;
        if (piVar9 == (int *)0x0) goto code_r0x0c89182c;
      }
joined_r0x0c8918fa:
      puVar12 = unaff_r8 + 7;
      if (unaff_r8 == (undefined4 *)(unaff_r7 + 0x108)) goto code_r0x0c8915de;
      unaff_r8 = unaff_r8 + 7;
      pbVar17 = (byte *)unaff_r8[-7];
      pbVar15 = (byte *)unaff_r11[1];
    }
code_r0x0c89182c:
    unaff_r6 = (byte *)func_0x0c6896b8(0x24);
    pbVar13 = unaff_r6 + 8;
    if (pbVar13 != (byte *)0x0) {
      uVar7 = unaff_r8[-5];
      *(undefined4 *)(unaff_r6 + 8) = unaff_r8[-7];
      uVar4 = unaff_r8[-6];
      *(undefined4 *)(unaff_r6 + 0x10) = uVar7;
      bVar1 = *(byte *)(unaff_r8 + -4);
      *(undefined4 *)(unaff_r6 + 0xc) = uVar4;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        in_r12 = unaff_r6 + 0x14;
        uVar4 = unaff_r8[-3];
        uVar7 = unaff_r8[-2];
        *(undefined4 *)in_r12 = unaff_r8[-4];
        *(undefined4 *)(unaff_r6 + 0x18) = uVar4;
        *(undefined4 *)(unaff_r6 + 0x1c) = uVar7;
code_r0x0c891864:
        param_3 = (byte *)(uint)*(byte *)(unaff_r8 + -1);
        pbVar13[0x18] = *(byte *)(unaff_r8 + -1);
        goto code_r0x0c89186a;
      }
      param_3 = (byte *)unaff_r8[-3];
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r8[-2];
      if (param_3 < (byte *)0xb) {
        unaff_r6[0x14] = (byte)((int)param_3 << 1);
        pbVar3 = unaff_r6 + 0x15;
code_r0x0c891ed8:
        *(byte **)(unaff_r7 + 0x10) = pbVar13;
        func_0x0c4c7dd4(pbVar3,*(undefined4 *)(unaff_r7 + 0x14),param_3 + 1);
        pbVar13 = *(byte **)(unaff_r7 + 0x10);
        goto code_r0x0c891864;
      }
      cVar22 = param_3 == (byte *)0xffffffef;
      *(byte **)(unaff_r7 + 8) = pbVar13;
      if (param_3 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 0xc) = param_3;
        *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 0x10) & 0xfffffff0;
        pbVar3 = (byte *)func_0x0c6896b8((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar18 = *(uint *)(unaff_r7 + 0x10);
        pbVar13 = *(byte **)(unaff_r7 + 8);
        param_3 = *(byte **)(unaff_r7 + 0xc);
        *(byte **)(pbVar13 + 0x10) = param_3;
        *(byte **)(pbVar13 + 0x14) = pbVar3;
        *(uint *)(pbVar13 + 0xc) = uVar18 | 1;
        goto code_r0x0c891ed8;
      }
      goto code_r0x0c892e40;
    }
code_r0x0c89186a:
    fVar23 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    fVar24 = (float)pbVar15 * fVar23;
    *(byte **)(unaff_r6 + 4) = pbVar17;
    unaff_r6[0] = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      if (pbVar15 == (byte *)0x0) {
        pbVar3 = (byte *)0x1;
        goto code_r0x0c89191c;
      }
      iVar20 = *unaff_r11;
code_r0x0c8918a2:
      puVar12 = *(undefined4 **)(unaff_r9 + iVar20);
      if (puVar12 != (undefined4 *)0x0) goto code_r0x0c8918ac;
code_r0x0c891a40:
      iVar11 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r6;
      *(int *)unaff_r6 = iVar11;
      *(byte **)(unaff_r9 + iVar20) = pbRam0c891cc0;
      if (*(int *)unaff_r6 != 0) {
        pbVar17 = *(byte **)(*(int *)unaff_r6 + 4);
        if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar15 + -1));
        }
        else if (pbVar15 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
        }
        param_3 = (byte *)*unaff_r11;
        *(byte **)(param_3 + (int)pbVar17 * 4) = unaff_r6;
      }
    }
    else {
      pbVar3 = (byte *)((int)pbVar15 * 2);
      if (pbVar15 < (byte *)0x3) {
        pbVar3 = pbVar3 + 1;
      }
      else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
        pbVar3 = pbVar3 + 1;
      }
code_r0x0c89191c:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (unaff_r9 < pbVar3) {
        unaff_r9 = pbVar3;
      }
      if (unaff_r9 == (byte *)0x1) {
        pbVar15 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar15) {
          unaff_r9 = (byte *)0x2;
          goto code_r0x0c891be8;
        }
        puVar12 = (undefined4 *)func_0x0c6896b8(8);
        iVar20 = *unaff_r11;
        *unaff_r11 = (int)puVar12;
        if (iVar20 != 0) {
          unaff_r9 = (byte *)0x2;
code_r0x0c89196a:
          func_0x0c6888b8(iVar20,unaff_r11[1] << 2);
          puVar12 = (undefined4 *)*unaff_r11;
          goto code_r0x0c891978;
        }
        *puVar12 = 0;
        unaff_r9 = (byte *)0x2;
        unaff_r11[1] = 2;
code_r0x0c891988:
        iVar20 = 4;
        do {
          param_3 = (byte *)*unaff_r11;
          pbVar15 = param_3 + iVar20;
          pbVar15[0] = 0;
          pbVar3 = pbRam0c891cc0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar20 = iVar20 + 4;
        } while ((int)unaff_r9 * 4 != iVar20);
        pbVar15 = (byte *)unaff_r11[2];
        if (pbVar15 != (byte *)0x0) {
          param_3 = unaff_r9 + -1;
          pbVar13 = *(byte **)(pbVar15 + 4);
          if (((uint)param_3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)unaff_r9 * ((uint)pbVar13 / (uint)unaff_r9));
            }
            *(byte **)(*unaff_r11 + (int)pbVar13 * 4) = pbRam0c891cc0;
            pbVar8 = *(byte **)pbVar15;
            param_3 = pbVar3;
joined_r0x0c8919c6:
            do {
              pbVar3 = pbVar8;
              in_r12 = pbVar17;
              if (pbVar3 == (byte *)0x0) goto code_r0x0c891a14;
              pbVar10 = *(byte **)(pbVar3 + 4);
              if (unaff_r9 <= pbVar10) {
                param_3 = (byte *)((uint)pbVar10 / (uint)unaff_r9);
                pbVar10 = pbVar10 + -((int)unaff_r9 * (int)param_3);
              }
              if (pbVar10 != pbVar13) {
                param_3 = (byte *)*unaff_r11;
                if (*(int *)(param_3 + (int)pbVar10 * 4) != 0) {
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar3;
                  *(undefined4 *)pbVar3 = **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4);
                  param_3 = (byte *)*unaff_r11;
                  **(undefined4 **)(param_3 + (int)pbVar10 * 4) = pbVar3;
                  pbVar8 = *(byte **)pbVar15;
                  goto joined_r0x0c8919c6;
                }
                *(byte **)(param_3 + (int)pbVar10 * 4) = pbVar15;
              }
              pbVar8 = *(byte **)pbVar3;
              pbVar15 = pbVar3;
              pbVar13 = pbVar10;
            } while( true );
          }
code_r0x0c891f9a:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)param_3) * 4) = uRam0c8920e4;
          in_r12 = *(byte **)pbVar15;
          uVar18 = (uint)pbVar13 & (uint)param_3;
          pbVar3 = in_r12;
          while (pbVar13 = pbVar3, pbVar13 != (byte *)0x0) {
            uVar16 = *(uint *)(pbVar13 + 4) & (uint)param_3;
            if (uVar16 != uVar18) {
              in_r12 = (byte *)*unaff_r11;
              if (*(int *)(in_r12 + uVar16 * 4) == 0) {
                *(byte **)(in_r12 + uVar16 * 4) = pbVar15;
              }
              else {
                *(undefined4 *)pbVar15 = *(undefined4 *)pbVar13;
                in_r12 = *(byte **)(*unaff_r11 + uVar16 * 4);
                *(undefined4 *)pbVar13 = *(undefined4 *)in_r12;
                **(undefined4 **)(*unaff_r11 + uVar16 * 4) = pbVar13;
                uVar16 = uVar18;
                pbVar13 = pbVar15;
              }
            }
            uVar18 = uVar16;
            pbVar15 = pbVar13;
            pbVar3 = *(byte **)pbVar13;
          }
        }
code_r0x0c891a14:
        pbVar15 = (byte *)unaff_r11[1];
      }
      else {
        pbVar13 = unaff_r9 + -1;
        if (((uint)pbVar13 & (uint)unaff_r9) != 0) {
          unaff_r9 = (byte *)func_0x0c14b740(unaff_r9);
        }
        pbVar15 = (byte *)unaff_r11[1];
        if (pbVar15 < unaff_r9) {
          cVar22 = unaff_r9 == (byte *)0x40000000;
          if ((byte *)0x3fffffff < unaff_r9) goto code_r0x0c892e40;
          puVar12 = (undefined4 *)func_0x0c6896b8((int)unaff_r9 << 2);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar12;
          if (iVar20 != 0) goto code_r0x0c89196a;
code_r0x0c891978:
          param_3 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r9;
          *puVar12 = 0;
          if (unaff_r9 != (byte *)0x1) goto code_r0x0c891988;
          pbVar15 = (byte *)unaff_r11[2];
          if (pbVar15 != (byte *)0x0) {
            param_3 = (byte *)0x0;
            pbVar13 = *(byte **)(pbVar15 + 4);
            goto code_r0x0c891f9a;
          }
          goto code_r0x0c891a14;
        }
code_r0x0c891be8:
        if (unaff_r9 < pbVar15) {
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar3 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
          pbVar13 = unaff_r9;
          if ((pbVar15 < (byte *)0x3) || (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0)) {
            pbVar3 = (byte *)func_0x0c14b740();
            if (unaff_r9 < pbVar3) {
code_r0x0c891d22:
              pbVar13 = pbVar3;
              if (pbVar15 <= pbVar3) goto code_r0x0c891a14;
            }
            else {
code_r0x0c8920e8:
              if (unaff_r9 == (byte *)0x0) {
                iVar20 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar20 == 0) {
                  unaff_r11[1] = 0;
                  iVar20 = 0;
                }
                else {
                  func_0x0c6888b8(iVar20,unaff_r11[1] << 2);
                  iVar20 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                pbVar15 = (byte *)0x0;
                unaff_r9 = (byte *)((int)pbVar17 << 2);
                goto code_r0x0c8918a2;
              }
            }
code_r0x0c891c30:
            cVar22 = pbVar13 == (byte *)0x40000000;
            if ((byte *)0x3fffffff < pbVar13) goto code_r0x0c892e40;
          }
          else {
            if ((byte *)0x1 < pbVar3) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar3 + -1));
              pbVar3 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < pbVar3) goto code_r0x0c891d22;
              goto code_r0x0c891c30;
            }
            if (pbVar3 <= unaff_r9) goto code_r0x0c8920e8;
            pbVar13 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x14) = pbVar13;
          puVar12 = (undefined4 *)func_0x0c6896b8((int)pbVar13 * 4);
          iVar20 = *unaff_r11;
          pbVar15 = *(byte **)(unaff_r7 + 0x14);
          *unaff_r11 = (int)puVar12;
          if (iVar20 == 0) {
            unaff_r11[1] = (int)pbVar15;
          }
          else {
            iVar11 = unaff_r11[1];
            *(byte **)(unaff_r7 + 0x14) = pbVar15;
            func_0x0c6888b8(iVar20,iVar11 << 2);
            pbVar15 = *(byte **)(unaff_r7 + 0x14);
            puVar12 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar15;
          }
          param_3 = (byte *)0x0;
          *puVar12 = 0;
          if (pbVar15 == (byte *)0x1) {
            pbVar3 = (byte *)unaff_r11[2];
            if (pbVar3 != (byte *)0x0) {
              pbVar13 = *(byte **)(pbVar3 + 4);
code_r0x0c892c68:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)param_3) * 4) = uRam0c892e44;
              in_r12 = *(byte **)pbVar3;
              uVar18 = (uint)pbVar13 & (uint)param_3;
              pbVar15 = in_r12;
              while (pbVar13 = pbVar15, pbVar13 != (byte *)0x0) {
                uVar16 = *(uint *)(pbVar13 + 4) & (uint)param_3;
                if (uVar16 != uVar18) {
                  in_r12 = (byte *)*unaff_r11;
                  if (*(int *)(in_r12 + uVar16 * 4) == 0) {
                    *(byte **)(in_r12 + uVar16 * 4) = pbVar3;
                  }
                  else {
                    *(undefined4 *)pbVar3 = *(undefined4 *)pbVar13;
                    in_r12 = *(byte **)(*unaff_r11 + uVar16 * 4);
                    *(undefined4 *)pbVar13 = *(undefined4 *)in_r12;
                    **(undefined4 **)(*unaff_r11 + uVar16 * 4) = pbVar13;
                    pbVar13 = pbVar3;
                    uVar16 = uVar18;
                  }
                }
                uVar18 = uVar16;
                pbVar3 = pbVar13;
                pbVar15 = *(byte **)pbVar13;
              }
            }
          }
          else {
            iVar20 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar20) = 0;
              iVar20 = iVar20 + 4;
            } while (iVar20 != (int)pbVar13 * 4);
            pbVar3 = (byte *)unaff_r11[2];
            if (pbVar3 != (byte *)0x0) {
              param_3 = pbVar15 + -1;
              pbVar13 = *(byte **)(pbVar3 + 4);
              if (((uint)param_3 & (uint)pbVar15) == 0) goto code_r0x0c892c68;
              if (pbVar15 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar15 * ((uint)pbVar13 / (uint)pbVar15));
              }
              param_3 = (byte *)*unaff_r11;
              *(byte **)(param_3 + (int)pbVar13 * 4) = pbRam0c891cc0;
              pbVar8 = *(byte **)pbVar3;
              in_r12 = pbVar8;
              if (pbVar8 == (byte *)0x0) goto code_r0x0c891a14;
              do {
                param_3 = *(byte **)(pbVar8 + 4);
                if (pbVar15 <= param_3) {
                  in_r12 = (byte *)((uint)param_3 / (uint)pbVar15);
                  param_3 = param_3 + -((int)pbVar15 * (int)in_r12);
                }
                if (param_3 == pbVar13) {
code_r0x0c891d0c:
                  pbVar10 = *(byte **)pbVar8;
                  pbVar3 = pbVar8;
                  pbVar13 = param_3;
                }
                else {
                  in_r12 = (byte *)*unaff_r11;
                  if (*(int *)(in_r12 + (int)param_3 * 4) == 0) {
                    *(byte **)(in_r12 + (int)param_3 * 4) = pbVar3;
                    goto code_r0x0c891d0c;
                  }
                  *(undefined4 *)pbVar3 = *(undefined4 *)pbVar8;
                  in_r12 = *(byte **)(*unaff_r11 + (int)param_3 * 4);
                  *(undefined4 *)pbVar8 = *(undefined4 *)in_r12;
                  param_3 = *(byte **)(*unaff_r11 + (int)param_3 * 4);
                  *(byte **)param_3 = pbVar8;
                  pbVar10 = *(byte **)pbVar3;
                }
                pbVar8 = pbVar10;
              } while (pbVar8 != (byte *)0x0);
            }
          }
          goto code_r0x0c891a14;
        }
      }
      iVar20 = *unaff_r11;
      if (((uint)(pbVar15 + -1) & (uint)pbVar15) == 0) {
        pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar15 + -1));
code_r0x0c891bd4:
        unaff_r9 = (byte *)((int)pbVar17 << 2);
        goto code_r0x0c8918a2;
      }
      if (pbVar17 < pbVar15) goto code_r0x0c891bd4;
      unaff_r9 = (byte *)(((int)pbVar17 - (int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15)) * 4);
      puVar12 = *(undefined4 **)(unaff_r9 + iVar20);
      if (puVar12 == (undefined4 *)0x0) goto code_r0x0c891a40;
code_r0x0c8918ac:
      param_3 = (byte *)*puVar12;
      *(byte **)unaff_r6 = param_3;
      *puVar12 = unaff_r6;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto joined_r0x0c8918fa;
  }
  goto code_r0x0c892e02;
code_r0x0c891570:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
code_r0x0c8923ae:
    param_3 = *(byte **)(unaff_r7 + 0x10);
    goto code_r0x0c8923b0;
  }
  goto code_r0x0c891578;
code_r0x0c8923b0:
  fVar23 = (float)unaff_r11[4];
  fVar25 = (float)(unaff_r11[3] + 1);
  fVar24 = (float)pbVar15 * fVar23;
  if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) goto code_r0x0c892b92;
code_r0x0c8923da:
  pbVar3 = (byte *)((int)pbVar15 * 2);
  if (pbVar15 < (byte *)0x3) {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    unaff_r6 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (unaff_r6 < pbVar3 + 1) {
      unaff_r6 = pbVar3 + 1;
    }
    pbVar13 = unaff_r6 + -1;
    uVar18 = (uint)pbVar13 & (uint)unaff_r6;
joined_r0x0c8926da:
    if (uVar18 == 0) goto code_r0x0c8922a0;
code_r0x0c8926de:
    unaff_r6 = (byte *)func_0x0c14b740(unaff_r6);
    pbVar15 = (byte *)unaff_r11[1];
code_r0x0c89240e:
    if (pbVar15 < unaff_r6) goto code_r0x0c8922a0;
    if (pbVar15 <= unaff_r6) goto code_r0x0c892366;
  }
  else {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    pbVar13 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (param_3 != (byte *)0x0) {
      pbVar3 = pbVar3 + 1;
    }
    unaff_r6 = pbVar3;
    if (pbVar3 < pbVar13) {
      unaff_r6 = pbVar13;
    }
    if (unaff_r6 != (byte *)0x1) {
      pbVar13 = unaff_r6 + -1;
      if (((uint)pbVar13 & (uint)unaff_r6) != 0) goto code_r0x0c8926de;
      goto code_r0x0c89240e;
    }
    unaff_r6 = (byte *)0x2;
  }
  fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  pbVar8 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
  pbVar3 = unaff_r6;
  if ((pbVar15 < (byte *)0x3) || (pbVar13 = pbVar15 + -1, ((uint)pbVar13 & (uint)pbVar15) != 0)) {
    pbVar8 = (byte *)func_0x0c14b740();
    if (pbVar8 <= unaff_r6) goto code_r0x0c89244c;
code_r0x0c89274c:
    pbVar3 = pbVar8;
    if (pbVar15 <= pbVar8) goto code_r0x0c892362;
  }
  else if (pbVar8 < (byte *)0x2) {
    if (unaff_r6 < pbVar8) {
      pbVar3 = (byte *)0x1;
      goto code_r0x0c89275a;
    }
code_r0x0c89244c:
    if (unaff_r6 == (byte *)0x0) {
      iVar20 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar20 == 0) {
        unaff_r11[1] = 0;
        iVar20 = 0;
      }
      else {
        func_0x0c6888b8(iVar20,unaff_r11[1] << 2);
        iVar20 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      pbVar15 = (byte *)0x0;
      pbVar13 = (byte *)0xffffffff;
      pbVar3 = *(byte **)(unaff_r9 + 4);
code_r0x0c892480:
      pbVar3 = (byte *)((uint)pbVar3 & (uint)pbVar13);
      puVar12 = *(undefined4 **)(iVar20 + (int)pbVar3 * 4);
      pbVar8 = (byte *)0x0;
      uVar4 = uRam0c8924c8;
      goto joined_r0x0c89238e;
    }
  }
  else {
    pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
    pbVar8 = (byte *)(1 << ((uint)pbVar13 & 0xff));
    if (unaff_r6 < pbVar8) goto code_r0x0c89274c;
  }
  cVar22 = pbVar3 == (byte *)0x40000000;
  if ((byte *)0x3fffffff < pbVar3) goto code_r0x0c892e40;
code_r0x0c89275a:
  puVar12 = (undefined4 *)func_0x0c6896b8((int)pbVar3 * 4);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar12;
  if (iVar20 == 0) {
    unaff_r11[1] = (int)pbVar3;
  }
  else {
    func_0x0c6888b8(iVar20,unaff_r11[1] << 2);
    puVar12 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)pbVar3;
  }
  param_3 = (byte *)0x0;
  *puVar12 = 0;
  if (pbVar3 == (byte *)0x1) {
    puVar12 = (undefined4 *)unaff_r11[2];
    if (puVar12 == (undefined4 *)0x0) goto code_r0x0c892362;
    pbVar15 = (byte *)puVar12[1];
    goto code_r0x0c892dc0;
  }
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while ((int)pbVar3 * 4 != iVar20);
  puVar12 = (undefined4 *)unaff_r11[2];
  if (puVar12 == (undefined4 *)0x0) goto code_r0x0c892362;
  param_3 = pbVar3 + -1;
  pbVar15 = (byte *)puVar12[1];
  if (((uint)param_3 & (uint)pbVar3) == 0) goto code_r0x0c892dc0;
  if (pbVar3 <= pbVar15) {
    pbVar15 = pbVar15 + -((int)pbVar3 * ((uint)pbVar15 / (uint)pbVar3));
  }
  *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = uRam0c8928a4;
code_r0x0c8927c8:
  puVar5 = puVar12;
  pbVar13 = pbVar15;
  puVar12 = (undefined4 *)*puVar5;
  if (puVar12 != (undefined4 *)0x0) {
    while( true ) {
      pbVar15 = (byte *)puVar12[1];
      if (pbVar3 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbVar3 * ((uint)pbVar15 / (uint)pbVar3));
      }
      if (pbVar15 == pbVar13) goto code_r0x0c8927c8;
      if (*(int *)(*unaff_r11 + (int)pbVar15 * 4) == 0) break;
      *puVar5 = *puVar12;
      *puVar12 = **(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4);
      **(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4) = puVar12;
      puVar12 = (undefined4 *)*puVar5;
      if (puVar12 == (undefined4 *)0x0) goto code_r0x0c892362;
    }
    *(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4) = puVar5;
    goto code_r0x0c8927c8;
  }
  goto code_r0x0c892362;
code_r0x0c892b92:
  iVar20 = *unaff_r11;
  param_3 = (byte *)((uint)pbVar15 & (uint)in_r12);
  goto code_r0x0c892376;
code_r0x0c8922a0:
  cVar22 = unaff_r6 == (byte *)0x40000000;
  if ((byte *)0x3fffffff < unaff_r6) goto code_r0x0c892e40;
  puVar12 = (undefined4 *)func_0x0c6896b8((int)unaff_r6 << 2);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar12;
  if (iVar20 != 0) {
code_r0x0c8922ba:
    func_0x0c6888b8(iVar20,unaff_r11[1] << 2);
    puVar12 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar12 = 0;
  if (unaff_r6 == (byte *)0x1) {
    piVar9 = (int *)unaff_r11[2];
    if (piVar9 == (int *)0x0) goto code_r0x0c892362;
    pbVar3 = (byte *)0x0;
    pbVar15 = (byte *)piVar9[1];
    goto code_r0x0c8928fe;
  }
code_r0x0c8922d6:
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while (iVar20 != (int)unaff_r6 * 4);
  piVar9 = (int *)unaff_r11[2];
  if (piVar9 == (int *)0x0) goto code_r0x0c892362;
  pbVar3 = unaff_r6 + -1;
  pbVar15 = (byte *)piVar9[1];
  if (((uint)pbVar3 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= pbVar15) {
      pbVar15 = pbVar15 + -((int)unaff_r6 * ((uint)pbVar15 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = uRam0c8924c8;
    piVar14 = (int *)*piVar9;
joined_r0x0c892314:
    do {
      in_r12 = pbVar17;
      if (piVar14 == (int *)0x0) goto code_r0x0c892362;
      pbVar3 = (byte *)piVar14[1];
      if (unaff_r6 <= pbVar3) {
        pbVar3 = pbVar3 + -((int)unaff_r6 * ((uint)pbVar3 / (uint)unaff_r6));
      }
      if (pbVar3 != pbVar15) {
        if (*(int *)(*unaff_r11 + (int)pbVar3 * 4) != 0) {
          *piVar9 = *piVar14;
          *piVar14 = **(int **)(*unaff_r11 + (int)pbVar3 * 4);
          **(undefined4 **)(*unaff_r11 + (int)pbVar3 * 4) = piVar14;
          piVar14 = (int *)*piVar9;
          goto joined_r0x0c892314;
        }
        *(int **)(*unaff_r11 + (int)pbVar3 * 4) = piVar9;
      }
      piVar9 = piVar14;
      piVar14 = (int *)*piVar14;
      pbVar15 = pbVar3;
    } while( true );
  }
code_r0x0c8928fe:
  *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)pbVar3) * 4) = uRam0c892c44;
  uVar18 = (uint)pbVar15 & (uint)pbVar3;
  piVar14 = (int *)*piVar9;
  while (piVar6 = piVar14, in_r12 = pbVar17, piVar6 != (int *)0x0) {
    uVar16 = piVar6[1] & (uint)pbVar3;
    if (uVar16 != uVar18) {
      if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar16 * 4) = piVar9;
      }
      else {
        *piVar9 = *piVar6;
        *piVar6 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
        **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar6;
        uVar16 = uVar18;
        piVar6 = piVar9;
      }
    }
    uVar18 = uVar16;
    piVar9 = piVar6;
    piVar14 = (int *)*piVar6;
  }
  goto code_r0x0c892362;
code_r0x0c892dc0:
  uVar26 = CONCAT44(puVar12,(uint)pbVar15 & (uint)param_3);
  *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)param_3) * 4) = uRam0c892e44;
  unaff_r6 = (byte *)*puVar12;
  in_r12 = pbVar17;
  if (unaff_r6 != (byte *)0x0) goto code_r0x0c892e02;
  goto code_r0x0c892362;
code_r0x0c892e40:
  uVar26 = func_0x0c12bd0c();
  if (cVar22 == '\0') {
    param_3 = &stack0x000002bc;
    pbVar17 = in_r12;
code_r0x0c892e02:
    pbVar13 = (byte *)(*(uint *)(unaff_r6 + 4) & (uint)param_3);
    in_r12 = pbVar17;
    uVar2 = CONCAT44(unaff_r6,pbVar13);
    if (pbVar13 == (byte *)uVar26) goto LAB_0c892dfa;
  }
  else {
    uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),0x13);
    *(byte **)(pbVar15 + 0x13) = pbVar13;
  }
  puVar12 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
  if (*(int *)(*unaff_r11 + (int)pbVar13 * 4) == 0) {
    *(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4) = puVar12;
    pbVar17 = in_r12;
    uVar2 = CONCAT44(unaff_r6,pbVar13);
    goto LAB_0c892dfa;
  }
  *puVar12 = *(undefined4 *)unaff_r6;
  *(undefined4 *)unaff_r6 = **(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4);
  param_4 = *(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4);
  goto code_r0x0c892df8;
}

