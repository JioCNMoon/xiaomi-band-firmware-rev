// FUN_0c7d4ce8 @ 0xc7d4ce8  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c89504e) overlaps instruction at (ram,0x0c89504c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c7d4d9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d540e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c897a3a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c897a68: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c897a3e) */
/* WARNING: Removing unreachable block (ram,0x0c898370) */
/* WARNING: Removing unreachable block (ram,0x0c897a48) */
/* WARNING: Removing unreachable block (ram,0x0c89833c) */
/* WARNING: Removing unreachable block (ram,0x0c898424) */
/* WARNING: Removing unreachable block (ram,0x0c898344) */
/* WARNING: Removing unreachable block (ram,0x0c89834c) */
/* WARNING: Removing unreachable block (ram,0x0c898364) */
/* WARNING: Removing unreachable block (ram,0x0c897a50) */
/* WARNING: Removing unreachable block (ram,0x0c897a5c) */
/* WARNING: Removing unreachable block (ram,0x0c7d5412) */
/* WARNING: Removing unreachable block (ram,0x0c7d4d9e) */
/* WARNING: Removing unreachable block (ram,0x0c897a6c) */
/* WARNING: Removing unreachable block (ram,0x0c898328) */
/* WARNING: Removing unreachable block (ram,0x0c897a76) */
/* WARNING: Removing unreachable block (ram,0x0c895ae6) */
/* WARNING: Removing unreachable block (ram,0x0c8952ce) */
/* WARNING: Removing unreachable block (ram,0x0c895ad4) */
/* WARNING: Removing unreachable block (ram,0x0c895ae0) */
/* WARNING: Removing unreachable block (ram,0x0c895ae4) */
/* WARNING: Removing unreachable block (ram,0x0c7d4ee2) */
/* WARNING: Globals starting with '_' overlap smaller FUN_0c1093f8 at the same address */

void FUN_0c7d4ce8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int *piVar10;
  undefined4 *puVar11;
  code *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *extraout_r1;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  byte bVar23;
  int iVar24;
  byte *pbVar25;
  int *piVar26;
  int *piVar27;
  byte *pbVar28;
  int unaff_r4;
  int iVar29;
  undefined4 uVar30;
  byte *pbVar31;
  int *piVar32;
  int *piVar33;
  code *unaff_r5;
  byte *pbVar34;
  undefined4 *puVar35;
  byte *pbVar36;
  int iVar37;
  int *unaff_r6;
  int iVar38;
  byte *unaff_r8;
  undefined1 *puVar39;
  int unaff_r9;
  uint uVar40;
  undefined4 unaff_r10;
  byte *pbVar41;
  undefined1 *puVar42;
  byte *unaff_r11;
  undefined4 *in_r12;
  undefined4 uVar43;
  undefined *puVar44;
  bool bVar45;
  char cVar46;
  undefined4 in_cr2;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  
  puVar35 = (undefined4 *)&stack0xfffffff8;
  func_0x0c12ab30(0x2cc957a4);
  uVar43 = 0xc7d4cf9;
  uVar50 = func_0x0c12bd08(1);
  pbVar9 = (byte *)(int)*(char *)(unaff_r4 + (int)unaff_r6);
  puVar11 = puVar35;
SUB_0c7d4cfc:
  pcVar12 = (code *)((ulonglong)uVar50 >> 0x20);
  pbVar41 = (byte *)uVar50;
  puVar11[-1] = uVar43;
  puVar11[-2] = unaff_r8;
  puVar11[-3] = puVar35;
  puVar11[-4] = unaff_r6;
  puVar11[-5] = unaff_r5;
  puVar11[-6] = pbVar9;
  puVar35 = puVar11 + -0x60;
  iVar6 = func_0x0c111e9c(pbVar41,puVar35);
  if (iVar6 == 0) {
    in_r12 = (undefined4 *)(puVar11[-0x5e] & 0xf000);
    if (in_r12 != (undefined4 *)0x4000) {
      if (in_r12 == (undefined4 *)0x8000) {
        (*pcVar12)(pbVar41,param_3);
      }
      return;
    }
    unaff_r8 = (byte *)func_0x0c124528(pbVar41);
    if (unaff_r8 != (byte *)0x0) {
      iVar6 = func_0x0c124590();
      while( true ) {
        if (iVar6 == 0) {
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
          func_0x0c124564(unaff_r8);
          return;
        }
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
        if (((*(char *)(iVar6 + 1) != '.') || (*(char *)(iVar6 + 2) != '\0')) &&
           ((*(char *)(iVar6 + 1) != '.' ||
            ((*(char *)(iVar6 + 2) != '.' || (*(char *)(iVar6 + 3) != '\0')))))) break;
        iVar6 = func_0x0c124590(unaff_r8);
      }
      puVar11[-0x62] = (char *)(iVar6 + 1);
      func_0x0c12a8bc(puVar11 + -0x46,0x100,0x2cb5c644,pbVar41);
      uVar50 = CONCAT44(pcVar12,puVar11 + -0x46);
      uVar43 = 0xc7d4d9f;
      pbVar9 = pbVar41;
      unaff_r5 = pcVar12;
      unaff_r6 = param_3;
      puVar11 = puVar11 + -0x62;
      goto SUB_0c7d4cfc;
    }
  }
  else {
    puVar8 = (undefined4 *)func_0x0c1245bc();
    param_3 = (int *)*puVar8;
    puVar8 = (undefined4 *)func_0x0c1245bc();
    pcVar12 = (code *)func_0x0c1306fc(*puVar8);
    puVar11[-0x62] = pcVar12;
    func_0x0c12a810(0x2cc95944,0x2cc95938,pbVar41,param_3);
    func_0x0c12bd08(1);
  }
  piVar7 = (int *)func_0x0c1245bc();
  iVar29 = *piVar7;
  puVar8 = (undefined4 *)func_0x0c1245bc();
  uVar43 = func_0x0c1306fc(*puVar8);
  iVar6 = iVar29;
  func_0x0c12a810(0x2cc95960,0x2cc95938,iVar29,uVar43);
  uVar43 = 0xc7d4deb;
  func_0x0c12bd08(1);
  *param_3 = iVar6;
  param_3[1] = (int)param_3;
  iVar6 = *(int *)(pcVar12 + *(int *)((int)puVar35 + iVar29));
  pbVar9 = *(byte **)(pcVar12 + iVar6);
  puVar11[-99] = uVar43;
  puVar11[-100] = unaff_r11;
  puVar11[-0x65] = unaff_r10;
  puVar11[-0x66] = unaff_r9;
  puVar11[-0x67] = unaff_r8;
  puVar11[-0x68] = puVar35;
  puVar11[-0x69] = param_3;
  puVar11[-0x6a] = pcVar12;
  puVar11[-0x6b] = iVar6;
  unaff_r8 = (byte *)0x1;
  pbVar41 = (byte *)0x0;
  puVar35 = puVar11 + -0x1ec;
  unaff_r11 = (byte *)0x2013ce65;
  puVar11[-0x1e9] = 0xffffffff;
  puVar11[-0x1e8] = 0;
  pbVar34 = (byte *)0x2cc95984;
  puVar11[-0x1ea] = 0xffffffff;
  uRam2013ce65 = 0;
  cRam2013ce64 = '\0';
  puVar11[-0x1e7] = 0;
LAB_0c7d4e30:
  uVar43 = 0xc7d4e3b;
  uVar50 = func_0x0c135ba8(pbVar9,extraout_r1,0x2cc95984);
  if ((int)uVar50 == -1) goto LAB_0c7d4eba;
  iVar6 = (int)uVar50 + -0x62;
  bVar45 = iVar6 == 0x16;
  switch(iVar6) {
  case 0:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  case 1:
  case 2:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    goto code_r0x0c894e30;
  case 3:
    goto code_r0x0c895066;
  case 6:
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
    _UNK_0c7d4e5c = 0;
    _UNK_0c7d4e4c = *in_r12;
    _UNK_0c7d4e50 = in_r12[1];
    piVar7 = (int *)in_r12[2];
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
    _UNK_0c7d4e60 = 0x2013ce64;
    puVar11[-0x1e2] = uVar43;
    _UNK_0c7d4e54 = piVar7;
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
    in_r12[1] = uVar43;
    in_r12[2] = uVar43;
    fVar49 = fRam2cc95994;
    piRam00000008 = extraout_r1 + 6;
    puVar11[-0x1dd] = uVar43;
    puVar11[-0x1df] = *puVar35;
    puVar11[-0x1de] = uVar43;
    fVar48 = (float)(uRam2cc95990 + 1);
    fVar47 = fRam2cc95994 * 1.0;
    extraout_r1[1] = (int)pbVar9;
    *extraout_r1 = 0;
    if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
      iVar6 = puVar11[-0x1ea];
      pbVar41 = pbRam2cc95984;
      goto code_r0x0c89530e;
    }
    fVar49 = (float)FPRoundInt(fVar48 / fVar49,0x20,1,0);
    pbVar31 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
    if (pbVar31 < (byte *)0x3) {
      pbVar31 = (byte *)0x3;
    }
    if (pbVar31 == (byte *)0x1) {
      if ((byte *)0x1 < pbRam2cc95988) {
        pbVar31 = (byte *)0x2;
        goto code_r0x0c89593c;
      }
      pbVar41 = (byte *)func_0x0c689664(8);
      if (pbRam2cc95984 != (byte *)0x0) {
        pbVar31 = (byte *)0x2;
        pbVar34 = pbRam2cc95984;
        pbRam2cc95984 = pbVar41;
code_r0x0c895854:
        func_0x0c688864(pbVar34,(int)pbRam2cc95988 << 2);
        goto code_r0x0c89585e;
      }
      pbVar31 = (byte *)0x2;
      pbRam2cc95984 = pbVar41;
      pbVar41[0] = 0;
      pbVar41[1] = 0;
      pbVar41[2] = 0;
      pbVar41[3] = 0;
      pbRam2cc95988 = (byte *)0x2;
code_r0x0c895870:
      iVar6 = 4;
      do {
        pbVar41 = pbVar41 + iVar6;
        pbVar41[0] = 0;
        piVar7 = piRam2cc9598c;
        pbVar41[1] = 0;
        pbVar41[2] = 0;
        pbVar41[3] = 0;
        iVar6 = iVar6 + 4;
        pbVar41 = pbRam2cc95984;
      } while ((int)pbVar31 * 4 != iVar6);
      if (piRam2cc9598c != (int *)0x0) {
        pbVar34 = pbVar31 + -1;
        pbVar41 = (byte *)piRam2cc9598c[1];
        if (((uint)pbVar34 & (uint)pbVar31) == 0) {
code_r0x0c895b50:
          piVar7 = piRam2cc9598c;
          pbVar31 = pbRam2cc95984 + ((uint)pbVar41 & (uint)pbVar34) * 4;
          pbVar31[0] = 0x8c;
          pbVar31[1] = 0x59;
          pbVar31[2] = 0xc9;
          pbVar31[3] = 0x2c;
          uVar40 = (uint)pbVar41 & (uint)pbVar34;
          piVar10 = (int *)*piVar7;
          while (piVar33 = piVar10, piVar33 != (int *)0x0) {
            uVar19 = piVar33[1] & (uint)pbVar34;
            if (uVar19 != uVar40) {
              if (*(int *)(pbRam2cc95984 + uVar19 * 4) == 0) {
                *(int **)(pbRam2cc95984 + uVar19 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar33;
                *piVar33 = **(int **)(pbRam2cc95984 + uVar19 * 4);
                **(undefined4 **)(pbRam2cc95984 + uVar19 * 4) = piVar33;
                uVar19 = uVar40;
                piVar33 = piVar7;
              }
            }
            uVar40 = uVar19;
            piVar7 = piVar33;
            piVar10 = (int *)*piVar33;
          }
        }
        else {
          if (pbVar31 <= pbVar41) {
            pbVar41 = pbVar41 + -((int)pbVar31 * ((uint)pbVar41 / (uint)pbVar31));
          }
          pbVar34 = pbRam2cc95984 + (int)pbVar41 * 4;
          pbVar34[0] = 0x8c;
          pbVar34[1] = 0x59;
          pbVar34[2] = 0xc9;
          pbVar34[3] = 0x2c;
          piVar10 = (int *)*piVar7;
          while (piVar33 = piVar10, piVar33 != (int *)0x0) {
            pbVar34 = (byte *)piVar33[1];
            if (pbVar31 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar31 * ((uint)pbVar34 / (uint)pbVar31));
            }
            if (pbVar34 != pbVar41) {
              if (*(int *)(pbRam2cc95984 + (int)pbVar34 * 4) == 0) {
                *(int **)(pbRam2cc95984 + (int)pbVar34 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar33;
                *piVar33 = **(int **)(pbRam2cc95984 + (int)pbVar34 * 4);
                **(undefined4 **)(pbRam2cc95984 + (int)pbVar34 * 4) = piVar33;
                pbVar34 = pbVar41;
                piVar33 = piVar7;
              }
            }
            pbVar41 = pbVar34;
            piVar7 = piVar33;
            piVar10 = (int *)*piVar33;
          }
        }
      }
    }
    else {
      if (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0) {
        pbVar31 = (byte *)func_0x0c14b6ec(pbVar31);
      }
      if (pbRam2cc95988 < pbVar31) {
        pbVar13 = pbRam2cc95988;
        if (pbVar31 < (byte *)0x40000000) {
          pbVar41 = (byte *)func_0x0c689664((int)pbVar31 << 2);
          bVar45 = pbRam2cc95984 != (byte *)0x0;
          pbVar34 = pbRam2cc95984;
          pbRam2cc95984 = pbVar41;
          if (bVar45) goto code_r0x0c895854;
code_r0x0c89585e:
          pbVar34 = (byte *)0x0;
          pbVar41 = pbRam2cc95984;
          pbRam2cc95988 = pbVar31;
          pbVar41[0] = 0;
          pbVar41[1] = 0;
          pbVar41[2] = 0;
          pbVar41[3] = 0;
          pbVar41 = pbRam2cc95984;
          if (pbVar31 != (byte *)0x1) goto code_r0x0c895870;
          if (piRam2cc9598c == (int *)0x0) goto code_r0x0c895906;
          pbVar41 = (byte *)piRam2cc9598c[1];
          goto code_r0x0c895b50;
        }
code_r0x0c895c8c:
        puVar44 = &UNK_0c895c91;
        uVar50 = func_0x0c12bcb8();
        piVar10 = extraout_r1;
        puVar11 = puVar11 + -0x1f0;
        goto code_r0x0c895c90;
      }
code_r0x0c89593c:
      pbVar13 = pbRam2cc95988;
      if (pbRam2cc95988 <= pbVar31) goto code_r0x0c895906;
      fVar49 = (float)FPRoundInt((float)uRam2cc95990 / fRam2cc95994,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
      pbVar41 = pbVar31;
      if ((pbRam2cc95988 < (byte *)0x3) || (((uint)(pbRam2cc95988 + -1) & (uint)pbRam2cc95988) != 0)
         ) {
        pbVar25 = (byte *)func_0x0c14b6ec();
        if (pbVar31 < pbVar25) {
code_r0x0c895970:
          pbVar41 = pbVar25;
          if (pbVar13 <= pbVar25) goto code_r0x0c895906;
        }
        else {
code_r0x0c895bce:
          pbVar25 = pbRam2cc95984;
          if (pbVar31 == (byte *)0x0) {
            if (pbRam2cc95984 == (byte *)0x0) {
              pbVar41 = (byte *)0x0;
              pbRam2cc95984 = pbVar31;
            }
            else {
              pbRam2cc95984 = pbVar31;
              func_0x0c688864(pbVar25,(int)pbRam2cc95988 << 2);
              pbVar41 = pbRam2cc95984;
            }
            unaff_r8 = (byte *)0x0;
            pbRam2cc95988 = pbVar31;
            goto code_r0x0c895926;
          }
        }
code_r0x0c895974:
        if ((byte *)0x3fffffff < pbVar41) goto code_r0x0c895c8c;
      }
      else {
        if ((byte *)0x1 < pbVar25) {
          pbVar25 = (byte *)(1 << (0x20U - LZCOUNT(pbVar25 + -1) & 0xff));
          if (pbVar31 < pbVar25) goto code_r0x0c895970;
          goto code_r0x0c895974;
        }
        if (pbVar25 <= pbVar31) goto code_r0x0c895bce;
        pbVar41 = (byte *)0x1;
      }
      pbVar31 = (byte *)func_0x0c689664((int)pbVar41 * 4);
      pbVar34 = pbRam2cc95984;
      bVar45 = pbRam2cc95984 != (byte *)0x0;
      pbRam2cc95984 = pbVar31;
      if (bVar45) {
        func_0x0c688864(pbVar34,(int)pbRam2cc95988 << 2);
      }
      pbVar34 = pbRam2cc95984;
      pbRam2cc95988 = pbVar41;
      pbVar34[0] = 0;
      pbVar34[1] = 0;
      pbVar34[2] = 0;
      pbVar34[3] = 0;
      if (pbVar41 == (byte *)0x1) {
        if (piRam2cc9598c == (int *)0x0) goto code_r0x0c895906;
        pbVar31 = (byte *)0x0;
        pbVar34 = (byte *)piRam2cc9598c[1];
        goto code_r0x0c895c1c;
      }
      iVar6 = 4;
      do {
        pbVar34 = pbRam2cc95984 + iVar6;
        pbVar34[0] = 0;
        piVar7 = piRam2cc9598c;
        pbVar34[1] = 0;
        pbVar34[2] = 0;
        pbVar34[3] = 0;
        iVar6 = iVar6 + 4;
      } while ((int)pbVar41 * 4 != iVar6);
      if (piRam2cc9598c != (int *)0x0) {
        pbVar31 = pbVar41 + -1;
        pbVar34 = (byte *)piRam2cc9598c[1];
        if (((uint)pbVar31 & (uint)pbVar41) == 0) {
code_r0x0c895c1c:
          piVar7 = piRam2cc9598c;
          pbVar41 = pbRam2cc95984 + ((uint)pbVar34 & (uint)pbVar31) * 4;
          pbVar41[0] = 0x8c;
          pbVar41[1] = 0x59;
          pbVar41[2] = 0xc9;
          pbVar41[3] = 0x2c;
          uVar40 = (uint)pbVar34 & (uint)pbVar31;
          piVar10 = (int *)*piVar7;
          while (piVar33 = piVar10, piVar33 != (int *)0x0) {
            uVar19 = piVar33[1] & (uint)pbVar31;
            if (uVar19 != uVar40) {
              if (*(int *)(pbRam2cc95984 + uVar19 * 4) == 0) {
                *(int **)(pbRam2cc95984 + uVar19 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar33;
                *piVar33 = **(int **)(pbRam2cc95984 + uVar19 * 4);
                **(undefined4 **)(pbRam2cc95984 + uVar19 * 4) = piVar33;
                uVar19 = uVar40;
                piVar33 = piVar7;
              }
            }
            uVar40 = uVar19;
            piVar7 = piVar33;
            piVar10 = (int *)*piVar33;
          }
        }
        else {
          if (pbVar41 <= pbVar34) {
            pbVar34 = pbVar34 + -((int)pbVar41 * ((uint)pbVar34 / (uint)pbVar41));
          }
          pbVar31 = pbRam2cc95984 + (int)pbVar34 * 4;
          pbVar31[0] = 0x8c;
          pbVar31[1] = 0x59;
          pbVar31[2] = 0xc9;
          pbVar31[3] = 0x2c;
          piVar10 = (int *)*piVar7;
          while (piVar33 = piVar10, piVar33 != (int *)0x0) {
            pbVar31 = (byte *)piVar33[1];
            if (pbVar41 <= pbVar31) {
              pbVar31 = pbVar31 + -((int)pbVar41 * ((uint)pbVar31 / (uint)pbVar41));
            }
            if (pbVar31 != pbVar34) {
              if (*(int *)(pbRam2cc95984 + (int)pbVar31 * 4) == 0) {
                *(int **)(pbRam2cc95984 + (int)pbVar31 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar33;
                *piVar33 = **(int **)(pbRam2cc95984 + (int)pbVar31 * 4);
                **(undefined4 **)(pbRam2cc95984 + (int)pbVar31 * 4) = piVar33;
                pbVar31 = pbVar34;
                piVar33 = piVar7;
              }
            }
            pbVar34 = pbVar31;
            piVar7 = piVar33;
            piVar10 = (int *)*piVar33;
          }
        }
      }
    }
code_r0x0c895906:
    pbVar41 = pbRam2cc95984;
    unaff_r8 = pbRam2cc95988;
    if (((uint)(pbRam2cc95988 + -1) & (uint)pbRam2cc95988) == 0) {
      pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbRam2cc95988 + -1));
code_r0x0c895926:
      iVar6 = (int)pbVar9 << 2;
      puVar11[-0x1ea] = iVar6;
    }
    else {
      if (pbVar9 < pbRam2cc95988) goto code_r0x0c895926;
      iVar6 = ((int)pbVar9 - (int)pbRam2cc95988 * ((uint)pbVar9 / (uint)pbRam2cc95988)) * 4;
      puVar11[-0x1ea] = iVar6;
    }
code_r0x0c89530e:
    piVar7 = *(int **)(pbVar41 + iVar6);
    if (piVar7 == (int *)0x0) {
      piVar7 = extraout_r1;
      *extraout_r1 = (int)piRam2cc9598c;
      piRam2cc9598c = piVar7;
      pbVar41 = pbVar41 + puVar11[-0x1ea];
      pbVar41[0] = 0x8c;
      pbVar41[1] = 0x59;
      pbVar41[2] = 0xc9;
      pbVar41[3] = 0x2c;
      if (*extraout_r1 != 0) {
        pbVar9 = *(byte **)(*extraout_r1 + 4);
        if (((uint)unaff_r8 & (uint)(unaff_r8 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(unaff_r8 + -1));
        }
        else if (unaff_r8 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)unaff_r8 * ((uint)pbVar9 / (uint)unaff_r8));
        }
        *(int **)(pbRam2cc95984 + (int)pbVar9 * 4) = extraout_r1;
      }
    }
    else {
      *extraout_r1 = *piVar7;
      *piVar7 = (int)extraout_r1;
    }
    uRam2cc95990 = uRam2cc95990 + 1;
    if (puVar11[-0x1de] != 0) {
      func_0x0c894f20();
    }
    if ((int)((uint)*(byte *)(puVar11 + -0x1e2) << 0x1f) < 0) {
      func_0x0c688864(puVar11[-0x1e0],puVar11[-0x1e2] & 0xfffffffe);
    }
    if (puVar11[-0x1e4] != 0) {
      func_0x0c894f20();
    }
    pbVar9 = pbRam2cc95988;
    if ((*(byte *)puVar11[-0x1e7] & 1) == 0) {
      pbVar34 = (byte *)puVar11[-0x1e7] + 1;
      uVar40 = (uint)(*(byte *)puVar11[-0x1e7] >> 1);
      uVar19 = uVar40;
      pbVar41 = pbVar34;
      if (3 < uVar40) goto code_r0x0c89535c;
code_r0x0c895558:
      uVar20 = uVar40;
      uVar19 = uVar40;
      pbVar41 = pbVar34;
      if (uVar40 != 2) goto code_r0x0c895394;
code_r0x0c895564:
      uVar40 = uVar40 ^ (uint)pbVar34[1] << 8;
code_r0x0c89539e:
      uVar40 = (*pbVar34 ^ uVar40) * 0x5bd1e995;
    }
    else {
      uVar40 = *(uint *)(puVar11[-0x1e7] + 4);
      pbVar34 = *(byte **)(puVar11[-0x1e7] + 8);
      uVar19 = uVar40;
      pbVar41 = pbVar34;
      if (uVar40 < 4) goto code_r0x0c895558;
code_r0x0c89535c:
      pbVar34 = pbVar41 + (uVar19 - 4 & 0xfffffffc) + 4;
      pbVar31 = pbVar41;
      uVar40 = uVar19;
      do {
        pbVar13 = pbVar31 + 4;
        uVar40 = uVar40 * 0x5bd1e995 ^
                 (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar31 = pbVar13;
      } while (pbVar13 != pbVar34);
      uVar20 = uVar19 & 3;
      if ((uVar19 & 3) == 2) goto code_r0x0c895564;
code_r0x0c895394:
      if (uVar20 == 3) {
        uVar40 = uVar40 ^ (uint)pbVar34[2] << 0x10 ^ (uint)pbVar34[1] << 8;
        goto code_r0x0c89539e;
      }
      if (uVar20 == 1) goto code_r0x0c89539e;
    }
    if (pbRam2cc95988 == (byte *)0x0) {
      return;
    }
    uVar40 = (uVar40 ^ uVar40 >> 0xd) * 0x5bd1e995;
    pbVar34 = pbRam2cc95988 + -1;
    pbVar31 = (byte *)(uVar40 ^ uVar40 >> 0xf);
    puVar11[-0x1e7] = (uint)pbVar34 & (uint)pbRam2cc95988;
    if (((uint)pbVar34 & (uint)pbRam2cc95988) == 0) {
      pbVar13 = (byte *)((uint)pbVar31 & (uint)pbVar34);
    }
    else {
      pbVar13 = pbVar31;
      if (pbRam2cc95988 <= pbVar31) {
        pbVar13 = pbVar31 + -((int)pbRam2cc95988 * ((uint)pbVar31 / (uint)pbRam2cc95988));
      }
    }
    if (*(int **)(pbRam2cc95984 + (int)pbVar13 * 4) == (int *)0x0) {
      return;
    }
    piVar7 = (int *)**(int **)(pbRam2cc95984 + (int)pbVar13 * 4);
    break;
  case 0xb:
    goto code_r0x0c895076;
  case 0xd:
    goto code_r0x0c89505c;
  case 0xe:
  case 0x11:
    unaff_r8 = (byte *)*extraout_r1;
    if (unaff_r8 != (byte *)0x0) {
      if (*(int *)unaff_r8 != 0) {
        func_0x0c894f20();
      }
code_r0x0c89505c:
      if (*(int *)(unaff_r8 + 4) != 0) {
        func_0x0c894f20();
      }
code_r0x0c895066:
      func_0x0c688864(unaff_r8,0x14);
    }
    unaff_r8 = (byte *)extraout_r1[1];
    bVar45 = unaff_r8 == (byte *)0x0;
code_r0x0c895076:
    if (!bVar45) {
      if (*(int *)unaff_r8 != 0) {
        func_0x0c894f20();
      }
      if (*(int *)(unaff_r8 + 4) != 0) {
        func_0x0c894f20();
      }
      func_0x0c688864(unaff_r8,0x14);
    }
    func_0x0c688864(extraout_r1,0x14);
    func_0x0c688864(0x2cc95984,0x14);
    func_0x0c688864(pbVar9,0x14);
    return;
  case 0x16:
    func_0x0c688864(&UNK_0c7d4e4c,(uint)((ulonglong)uVar50 >> 0x20) & 0xfffffffe);
    func_0x0c688864(1,0x1c);
    if ((int)((uint)*(byte *)(extraout_r1 + 4) << 0x1f) < 0) {
      func_0x0c688864(extraout_r1[6],extraout_r1[4] & 0xfffffffe);
    }
    func_0x0c688864(extraout_r1,0x1c);
    if ((int)fRam2cc95994 << 0x1f < 0) {
      func_0x0c688864(uRam2cc9599c,(uint)fRam2cc95994 & 0xfffffffe);
    }
    func_0x0c688864(0x2cc95984,0x1c);
    puVar35 = *(undefined4 **)(pbVar9 + 4);
    if (puVar35 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar35;
      if (puVar11 != (undefined4 *)0x0) {
        piVar7 = (int *)*puVar11;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            func_0x0c894c18();
          }
          if (piVar7[1] != 0) {
            func_0x0c894c18();
          }
          if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
            func_0x0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
          }
          func_0x0c688864(piVar7,0x1c);
        }
        piVar7 = (int *)puVar11[1];
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            func_0x0c894c18();
          }
          if (piVar7[1] != 0) {
            func_0x0c894c18();
          }
          if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
            func_0x0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
          }
          func_0x0c688864(piVar7,0x1c);
        }
        if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
          func_0x0c688864(puVar11[6],puVar11[4] & 0xfffffffe);
        }
        func_0x0c688864(puVar11,0x1c);
      }
      puVar11 = (undefined4 *)puVar35[1];
      if (puVar11 != (undefined4 *)0x0) {
        piVar7 = (int *)*puVar11;
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            func_0x0c894c18();
          }
          if (piVar7[1] != 0) {
            func_0x0c894c18();
          }
          if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
            func_0x0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
          }
          func_0x0c688864(piVar7,0x1c);
        }
        piVar7 = (int *)puVar11[1];
        if (piVar7 != (int *)0x0) {
          if (*piVar7 != 0) {
            func_0x0c894c18();
          }
          if (piVar7[1] != 0) {
            func_0x0c894c18();
          }
          if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
            func_0x0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
          }
          func_0x0c688864(piVar7,0x1c);
        }
        if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
          func_0x0c688864(puVar11[6],puVar11[4] & 0xfffffffe);
        }
        func_0x0c688864(puVar11,0x1c);
      }
      if ((int)((uint)*(byte *)(puVar35 + 4) << 0x1f) < 0) {
        func_0x0c688864(puVar35[6],puVar35[4] & 0xfffffffe);
      }
      func_0x0c688864(puVar35,0x1c);
    }
    if (-1 < (int)((uint)pbVar9[0x10] << 0x1f)) {
      func_0x0c688864(pbVar9,0x1c);
      return;
    }
    func_0x0c688864(*(undefined4 *)(pbVar9 + 0x18),*(uint *)(pbVar9 + 0x10) & 0xfffffffe);
code_r0x0c894e30:
    func_0x0c688864(pbVar9,0x1c);
    return;
  default:
    goto LAB_0c7d4e30;
  }
  do {
    if (piVar7 == (int *)0x0) {
      return;
    }
    pbVar25 = (byte *)piVar7[1];
    if (pbVar31 == pbVar25) {
code_r0x0c89540a:
      uVar40 = (uint)*(byte *)(piVar7 + 2);
      pbVar25 = (byte *)(piVar7 + 2);
      if ((int)(uVar40 << 0x1f) < 0) goto code_r0x0c895416;
code_r0x0c895596:
      if (uVar19 == uVar40 >> 1) {
        if (uVar19 != 0) {
          pbVar17 = pbVar41 + -1;
          pbVar28 = pbVar25;
          do {
            pbVar28 = pbVar28 + 1;
            pbVar17 = pbVar17 + 1;
            if (*pbVar28 != *pbVar17) goto code_r0x0c89542e;
          } while (pbVar25 + ((uVar40 >> 1) - (int)pbVar28) != (byte *)0x0);
        }
        goto code_r0x0c8955c2;
      }
    }
    else {
      if (puVar11[-0x1e7] != 0) {
        do {
          if (pbVar9 <= pbVar25) {
            pbVar25 = pbVar25 + -((int)pbVar9 * ((uint)pbVar25 / (uint)pbVar9));
          }
          if (pbVar13 != pbVar25) {
            return;
          }
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) {
            return;
          }
          pbVar25 = (byte *)piVar7[1];
        } while (pbVar31 != pbVar25);
        goto code_r0x0c89540a;
      }
      do {
        if (pbVar13 != (byte *)((uint)pbVar25 & (uint)pbVar34)) {
          return;
        }
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          return;
        }
        pbVar25 = (byte *)piVar7[1];
      } while (pbVar25 != pbVar31);
      uVar40 = (uint)*(byte *)(piVar7 + 2);
      pbVar25 = (byte *)(piVar7 + 2);
      if (-1 < (int)(uVar40 << 0x1f)) goto code_r0x0c895596;
code_r0x0c895416:
      if (*(uint *)(pbVar25 + 4) == uVar19) {
        uVar43 = *(undefined4 *)(pbVar25 + 8);
        puVar11[-0x1e8] = pbVar41;
        iVar6 = func_0x0c130b48(uVar43,pbVar41,uVar19);
        pbVar41 = (byte *)puVar11[-0x1e8];
        if (iVar6 == 0) {
code_r0x0c8955c2:
          piVar10 = *(int **)(puVar11[-0x1e9] + 8);
          if (piVar10 == (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
            return;
          }
          piVar7 = piVar7 + 6;
          do {
            piVar32 = *(int **)(pbVar25 + 0x10);
            piVar18 = piVar7;
            piVar33 = piVar7;
            if (piVar32 == (int *)0x0) {
code_r0x0c895604:
              piVar32 = (int *)func_0x0c689664(0x14);
              iVar6 = piVar10[2];
              *piVar32 = 0;
              piVar32[1] = 0;
              piVar32[4] = iVar6;
              piVar32[2] = (int)piVar18;
              *piVar33 = (int)piVar32;
              iVar6 = **(int **)(pbVar25 + 0xc);
              if (iVar6 != 0) {
                *(int *)(pbVar25 + 0xc) = iVar6;
                piVar32 = (int *)*piVar33;
              }
              piVar33 = *(int **)(pbVar25 + 0x10);
              bVar45 = piVar33 == piVar32;
              if (bVar45) {
                iVar6 = 1;
              }
              uVar22 = (undefined1)iVar6;
              if (!bVar45) {
                uVar22 = 0;
              }
              *(undefined1 *)(piVar32 + 3) = uVar22;
              if (!bVar45) {
                while (piVar18 = (int *)piVar32[2], (char)piVar18[3] == '\0') {
                  piVar27 = (int *)piVar18[2];
                  piVar26 = (int *)*piVar27;
                  if (piVar18 == piVar26) {
                    piVar26 = (int *)piVar27[1];
                    if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                      if ((int *)*piVar18 != piVar32) {
                        piVar33 = (int *)piVar18[1];
                        iVar6 = *piVar33;
                        piVar18[1] = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar18;
                          piVar27 = (int *)piVar18[2];
                        }
                        piVar33[2] = (int)piVar27;
                        piVar32 = (int *)*piVar27;
                        if (piVar18 == piVar32) {
                          *piVar27 = (int)piVar33;
                        }
                        if (piVar18 != piVar32) {
                          piVar27[1] = (int)piVar33;
                        }
                        *piVar33 = (int)piVar18;
                        piVar18[2] = (int)piVar33;
                        piVar27 = (int *)piVar33[2];
                        piVar18 = piVar33;
                      }
                      *(undefined1 *)(piVar18 + 3) = 1;
                      iVar29 = *piVar27;
                      *(undefined1 *)(piVar27 + 3) = 0;
                      iVar6 = *(int *)(iVar29 + 4);
                      *piVar27 = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar27;
                      }
                      piVar32 = (int *)piVar27[2];
                      *(int **)(iVar29 + 8) = piVar32;
                      piVar33 = (int *)*piVar32;
                      if (piVar33 == piVar27) {
                        *piVar32 = iVar29;
                      }
                      if (piVar33 != piVar27) {
                        piVar32[1] = iVar29;
                      }
                      *(int **)(iVar29 + 4) = piVar27;
                      piVar27[2] = iVar29;
                      break;
                    }
                  }
                  else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                    if ((int *)*piVar18 == piVar32) {
                      iVar6 = piVar32[1];
                      *piVar18 = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar18;
                        piVar27 = (int *)piVar18[2];
                      }
                      piVar32[2] = (int)piVar27;
                      piVar33 = (int *)*piVar27;
                      if (piVar18 == piVar33) {
                        *piVar27 = (int)piVar32;
                      }
                      if (piVar18 != piVar33) {
                        piVar27[1] = (int)piVar32;
                      }
                      piVar32[1] = (int)piVar18;
                      piVar18[2] = (int)piVar32;
                      piVar27 = (int *)piVar32[2];
                      piVar18 = piVar32;
                    }
                    *(undefined1 *)(piVar18 + 3) = 1;
                    piVar33 = (int *)piVar27[1];
                    *(undefined1 *)(piVar27 + 3) = 0;
                    iVar6 = *piVar33;
                    piVar27[1] = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar27;
                    }
                    puVar35 = (undefined4 *)piVar27[2];
                    piVar33[2] = (int)puVar35;
                    piVar32 = (int *)*puVar35;
                    if (piVar32 == piVar27) {
                      *puVar35 = piVar33;
                    }
                    if (piVar32 != piVar27) {
                      puVar35[1] = piVar33;
                    }
                    *piVar33 = (int)piVar27;
                    piVar27[2] = (int)piVar33;
                    *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
                    goto code_r0x0c8956e0;
                  }
                  *(undefined1 *)(piVar18 + 3) = 1;
                  *(bool *)(piVar27 + 3) = piVar33 == piVar27;
                  *(undefined1 *)(piVar26 + 3) = 1;
                  piVar32 = piVar27;
                  if (piVar33 == piVar27) break;
                }
              }
              *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
            }
            else {
              iVar6 = piVar32[4];
              while (piVar18 = piVar32, piVar10[2] < iVar6) {
                piVar26 = (int *)*piVar32;
                piVar33 = piVar32;
                if (piVar26 == (int *)0x0) goto code_r0x0c895604;
code_r0x0c8955f0:
                piVar32 = piVar26;
                iVar6 = piVar26[4];
              }
              if (iVar6 < piVar10[2]) {
                piVar26 = (int *)piVar32[1];
                piVar33 = piVar32 + 1;
                if (piVar26 != (int *)0x0) goto code_r0x0c8955f0;
                goto code_r0x0c895604;
              }
              if (*piVar33 == 0) goto code_r0x0c895604;
            }
code_r0x0c8956e0:
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return;
            }
          } while( true );
        }
      }
    }
code_r0x0c89542e:
    piVar7 = (int *)*piVar7;
  } while( true );
LAB_0c7d4eba:
  piVar7 = (int *)func_0x0c135bfc();
  if (*piVar7 < (int)pbVar9) {
    piVar7 = (int *)func_0x0c135bfc();
    if ((byte *)(*piVar7 + 1) != pbVar9) {
LAB_0c7d4ed8:
      unaff_r8 = (byte *)(puVar11 + -0x16c);
      func_0x0c4c7f10(unaff_r8,0x2cc9597c);
      iVar6 = func_0x0c12adcc(unaff_r8,0x2cb2cb7c);
      if (iVar6 == 0) goto LAB_0c7d54b8;
      puVar35 = puVar11 + -0x1ac;
      func_0x0c7d6498(puVar35);
      func_0x0c7d6a08(*puVar35,0,&UNK_0c894c51);
      func_0x0c12b54c(0x2cc959b8,1,0x33,iVar6);
      if (cRam2013ce64 == '\0') {
        puVar8 = (undefined4 *)func_0x0c135bfc();
        pbVar41 = (byte *)*puVar8;
        if ((int)pbVar41 < (int)pbVar9) {
          piVar7 = extraout_r1 + (int)(pbVar41 + 0x3fffffff);
          uVar43 = puVar11[-0x1ea];
          do {
            piVar7 = piVar7 + 1;
            iVar29 = *piVar7;
            puVar11[-0x1ee] = 0;
            puVar11[-0x1ed] = uVar43;
            pbVar41 = pbVar41 + 1;
            puVar11[-0x1ef] = puVar11[-0x1e8];
            puVar11[-0x1f0] = puVar11[-0x1e9];
            func_0x0c7d4578(puVar11[-0x1ab],iVar6,iVar29,puVar11[-0x1e7]);
          } while (pbVar9 != pbVar41);
        }
        goto LAB_0c7d50f2;
      }
      uVar43 = puVar11[-0x1ab];
      piVar7 = (int *)func_0x0c135bfc();
      iVar29 = func_0x0c7d6d7c(uVar43,(int)pbVar9 * 8 - *piVar7);
      puVar8 = (undefined4 *)func_0x0c135bfc();
      unaff_r8 = (byte *)*puVar8;
      if ((int)unaff_r8 < (int)pbVar9) {
        piVar7 = extraout_r1 + (int)(unaff_r8 + 0x3fffffff);
        puVar11[-0x1eb] = puVar35;
        do {
          puVar11[-0x1ed] = puVar11[-0x1ea];
          puVar11[-0x1ee] = 0;
          puVar11[-0x1ef] = puVar11[-0x1e8];
          puVar11[-0x1f0] = puVar11[-0x1e9];
          piVar7 = piVar7 + 1;
          uVar50 = func_0x0c7d4578(*(undefined4 *)(puVar11[-0x1eb] + 4),iVar6,*piVar7,
                                   puVar11[-0x1e7]);
          piVar10 = (int *)func_0x0c135bfc();
          iVar24 = (int)unaff_r8 - *piVar10;
          unaff_r8 = unaff_r8 + 1;
          *(undefined8 *)(iVar29 + iVar24 * 8) = uVar50;
        } while (pbVar9 != unaff_r8);
        puVar35 = (undefined4 *)puVar11[-0x1eb];
      }
      uVar43 = *puVar35;
      puVar11[-0x1e8] = uVar43;
      iVar24 = func_0x0c7d6480(uVar43,puVar11 + -0x1c6);
      puVar11[-0x1e7] = iVar24;
      if (iVar24 == 0) {
LAB_0c7d54ac:
        func_0x0c12ab30(0x2cc959ec);
        func_0x0c12bd08(1);
LAB_0c7d54b8:
        func_0x0c12aaf0(unaff_r8);
        func_0x0c12bd08(1);
LAB_0c7d54c4:
        puVar35 = (undefined4 *)func_0x0c1245bc();
        uVar30 = *puVar35;
        puVar35 = (undefined4 *)func_0x0c1245bc();
        uVar43 = func_0x0c1306fc(*puVar35);
        func_0x0c12a810(0x2cc959a0,0x2cc95990,uVar30,uVar43);
        func_0x0c12bd08(1);
LAB_0c7d54e6:
        func_0x0c12a810(0x2cc95730,0x2cb81714,unaff_r8);
      }
      else {
        func_0x0c12b9ac(iVar6,0x2cc956c8,0x2cc95a08,puVar11[-0x1c6]);
        func_0x0c12b9ac(iVar6,0x2cc956ec,0x2cc95a08,puVar11[-0x1c6]);
        if (puVar11[-0x1c6] != 0) {
          iVar24 = 0;
          puVar39 = (undefined1 *)(puVar11[-0x1c6] + -1 + puVar11[-0x1e7]);
          puVar42 = (undefined1 *)(puVar11[-0x1e7] + -1);
          do {
            while( true ) {
              puVar42 = puVar42 + 1;
              iVar24 = iVar24 + 1;
              func_0x0c12b9ac(iVar6,0x2cc9570c,*puVar42);
              if (iVar24 != 8) break;
              func_0x0c12b8a4(10,iVar6);
              if (puVar39 == puVar42) goto LAB_0c7d4ffe;
              iVar24 = 0;
            }
          } while (puVar39 != puVar42);
          if (iVar24 != 0) {
            func_0x0c12b8a4(10,iVar6);
          }
        }
LAB_0c7d4ffe:
        func_0x0c12b54c(0x2cc95718,1,4,iVar6);
        func_0x0c7d648c(puVar11[-0x1e8],puVar11[-0x1e7]);
        puVar11 = (undefined4 *)func_0x0c135bfc();
        pbVar41 = (byte *)*puVar11;
        if ((int)pbVar41 < (int)pbVar9) {
          do {
            uVar43 = puVar35[1];
            uVar50 = func_0x0c135bfc();
            puVar11 = (undefined4 *)(iVar29 + ((int)pbVar41 - *(int *)uVar50) * 8);
            pbVar41 = pbVar41 + 1;
            func_0x0c7d63f8(uVar43,(int)((ulonglong)uVar50 >> 0x20),*puVar11,puVar11[1]);
          } while (pbVar9 != pbVar41);
        }
        func_0x0c7d6de4(puVar35[1],iVar29);
LAB_0c7d50f2:
        func_0x0c7d64d4(puVar35);
        func_0x0c12aea0(iVar6);
      }
joined_r0x0c7d5104:
      while (0 < iRam2013ce84) {
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
        iRam2013ce84 = iRam2013ce84 + -1;
        iVar6 = iRam2013ce80 + iRam2013ce84 * 0xc;
        func_0x0c138ff8(*(undefined4 *)(iRam2013ce80 + iRam2013ce84 * 0xc));
        func_0x0c138ff8(*(undefined4 *)(iVar6 + 4));
      }
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
      func_0x0c138ff8(iRam2013ce80);
      iRam2013ce80 = 0;
      uRam2013ce88 = 0;
      while (0 < iRam2013ce78) {
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
        iRam2013ce78 = iRam2013ce78 + -1;
        iVar6 = iRam2013ce74 + iRam2013ce78 * 0xc;
        func_0x0c138ff8(*(undefined4 *)(iRam2013ce74 + iRam2013ce78 * 0xc));
        func_0x0c138ff8(*(undefined4 *)(iVar6 + 4));
      }
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
      func_0x0c138ff8(iRam2013ce74);
      iRam2013ce74 = 0;
      uRam2013ce7c = 0;
      while (0 < iRam2013ce6c) {
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
        iRam2013ce6c = iRam2013ce6c + -1;
        iVar6 = iRam2013ce68 + iRam2013ce6c * 0xc;
        func_0x0c138ff8(*(undefined4 *)(iRam2013ce68 + iRam2013ce6c * 0xc));
        func_0x0c138ff8(*(undefined4 *)(iVar6 + 4));
      }
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
      func_0x0c138ff8(iRam2013ce68);
      iRam2013ce68 = 0;
      uRam2013ce70 = 0;
      return;
    }
    piVar7 = (int *)func_0x0c135bfc();
    unaff_r8 = (byte *)(puVar11 + -0x16c);
    iVar6 = func_0x0c111e9c(extraout_r1[*piVar7],unaff_r8);
    if (iVar6 != 0) goto LAB_0c7d54c4;
    if ((puVar11[-0x16a] & 0xf000) != 0x4000) goto LAB_0c7d4ed8;
    puVar11[-0x1e4] = puVar11[-0x1e9];
    puVar11[-0x1e3] = puVar11[-0x1e7];
    *(char *)(puVar11 + -0x1e2) = (char)puVar11[-0x1e8];
    puVar11[-0x1e1] = puVar11[-0x1ea];
    piVar7 = (int *)func_0x0c135bfc();
    pbVar9 = (byte *)extraout_r1[*piVar7];
    iVar6 = func_0x0c111e9c(pbVar9,puVar11 + -0x1e0);
    if (iVar6 != 0) goto LAB_0c7d5486;
    if ((puVar11[-0x1de] & 0xf000) != 0x4000) {
      if ((puVar11[-0x1de] & 0xf000) != 0x8000) goto joined_r0x0c7d5104;
      pbVar41 = (byte *)func_0x0c13083c(pbVar9,0x2cc95728);
      iVar6 = func_0x0c4c85b0(pbVar9);
      if (pbVar41 != pbVar9 + iVar6 + -3) goto joined_r0x0c7d5104;
      func_0x0c12a8bc(unaff_r8,0x101,0x2cc9572c,pbVar9);
      iVar6 = func_0x0c12adcc(unaff_r8,0x2cb2cb7c);
      if (iVar6 == 0) goto LAB_0c7d54e6;
      func_0x0c7d6498(puVar11 + -0x1ac);
      func_0x0c7d6a08(puVar11[-0x1ac],0,&UNK_0c894c51);
      puVar11[-0x1ed] = puVar11[-0x1e1];
      puVar11[-0x1ef] = (uint)*(byte *)(puVar11 + -0x1e2);
      puVar11[-0x1ee] = 1;
      puVar11[-0x1f0] = puVar11[-0x1e4];
      func_0x0c7d4578(puVar11[-0x1ab],iVar6,pbVar9,puVar11[-0x1e3]);
      func_0x0c12aea0(iVar6);
      func_0x0c7d64d4(puVar11 + -0x1ac);
      goto joined_r0x0c7d5104;
    }
  }
  else {
    FUN_0c7d4ce8();
  }
  unaff_r6 = (int *)func_0x0c124528(pbVar9);
  if (unaff_r6 != (int *)0x0) {
LAB_0c7d52c0:
    do {
      iVar6 = func_0x0c124590(unaff_r6);
      if (iVar6 == 0) {
        func_0x0c124564(unaff_r6);
        goto joined_r0x0c7d5104;
      }
    } while (((*(char *)(iVar6 + 1) == '.') && (*(char *)(iVar6 + 2) == '\0')) ||
            ((*(char *)(iVar6 + 1) == '.' &&
             ((*(char *)(iVar6 + 2) == '.' && (*(char *)(iVar6 + 3) == '\0'))))));
    unaff_r5 = (code *)(puVar11 + -0x1ac);
    puVar11[-0x1f0] = (char *)(iVar6 + 1);
    func_0x0c12a8bc(unaff_r5,0x100,0x2cb5c644,pbVar9);
    iVar6 = func_0x0c111e9c(unaff_r5,puVar11 + -0x1c6);
    if (iVar6 == 0) {
      if ((puVar11[-0x1c4] & 0xf000) == 0x4000) {
        unaff_r9 = func_0x0c124528(unaff_r5);
        if (unaff_r9 == 0) goto LAB_0c7d5464;
        while (iVar6 = func_0x0c124590(unaff_r9), iVar6 != 0) {
          if (((*(char *)(iVar6 + 1) != '.') || (*(char *)(iVar6 + 2) != '\0')) &&
             ((*(char *)(iVar6 + 1) != '.' ||
              ((*(char *)(iVar6 + 2) != '.' || (*(char *)(iVar6 + 3) != '\0')))))) {
            puVar11[-0x1f0] = (char *)(iVar6 + 1);
            func_0x0c12a8bc(unaff_r8,0x100,0x2cb5c644,unaff_r5);
            uVar50 = CONCAT44(&UNK_0c894bcd,unaff_r8);
            param_3 = puVar11 + -0x1e4;
            uVar43 = 0xc7d5413;
            unaff_r10 = 0;
            puVar11 = puVar11 + -0x1f0;
            goto SUB_0c7d4cfc;
          }
        }
        func_0x0c124564(unaff_r9);
        goto LAB_0c7d52c0;
      }
      if ((puVar11[-0x1c4] & 0xf000) != 0x8000) goto LAB_0c7d52c0;
      pcVar12 = (code *)func_0x0c13083c(unaff_r5,0x2cc95728);
      iVar6 = func_0x0c4c85b0(unaff_r5);
      if (pcVar12 != unaff_r5 + iVar6 + -3) goto LAB_0c7d52c0;
      func_0x0c12a8bc(unaff_r8,0x101,0x2cc9572c,unaff_r5);
      iVar6 = func_0x0c12adcc(unaff_r8,0x2cb2cb7c);
      if (iVar6 != 0) {
        func_0x0c7d6498(puVar11 + -0x1e6);
        func_0x0c7d6a08(puVar11[-0x1e6],0,&UNK_0c894c51,0);
        puVar11[-0x1ee] = 1;
        puVar11[-0x1ed] = puVar11[-0x1e1];
        puVar11[-0x1ef] = (uint)*(byte *)(puVar11 + -0x1e2);
        puVar11[-0x1f0] = puVar11[-0x1e4];
        func_0x0c7d4578(puVar11[-0x1e5],iVar6,unaff_r5,puVar11[-0x1e3]);
        func_0x0c12aea0(iVar6);
        func_0x0c7d64d4(puVar11 + -0x1e6);
        goto LAB_0c7d52c0;
      }
    }
    else {
      piVar7 = (int *)func_0x0c1245bc();
      unaff_r6 = (int *)*piVar7;
      puVar8 = (undefined4 *)func_0x0c1245bc();
      pbVar9 = (byte *)func_0x0c1306fc(*puVar8);
      puVar11[-0x1f0] = pbVar9;
      func_0x0c12a810(0x2cc95944,0x2cc95938,unaff_r5,unaff_r6);
      func_0x0c12bd08(1);
    }
    func_0x0c12a810(0x2cc95730,0x2cb81714,unaff_r8);
    goto LAB_0c7d52c0;
  }
LAB_0c7d5464:
  puVar35 = (undefined4 *)func_0x0c1245bc();
  pbVar9 = (byte *)*puVar35;
  puVar35 = (undefined4 *)func_0x0c1245bc();
  uVar43 = func_0x0c1306fc(*puVar35);
  func_0x0c12a810(0x2cc95960,0x2cc95938,pbVar9,uVar43);
  func_0x0c12bd08(1);
LAB_0c7d5486:
  puVar35 = (undefined4 *)func_0x0c1245bc();
  uVar30 = *puVar35;
  puVar35 = (undefined4 *)func_0x0c1245bc();
  uVar43 = func_0x0c1306fc(*puVar35);
  puVar11[-0x1f0] = uVar43;
  func_0x0c12a810(0x2cc95944,0x2cc95938,pbVar9,uVar30);
  func_0x0c12bd08(1);
  goto LAB_0c7d54ac;
code_r0x0c895c90:
  pbVar25 = (byte *)uVar50;
  *(undefined **)((int)puVar11 + -4) = puVar44;
  *(byte **)((int)puVar11 + -8) = unaff_r11;
  *(byte **)((int)puVar11 + -0xc) = pbVar41;
  *(byte **)((int)puVar11 + -0x10) = pbVar31;
  *(byte **)((int)puVar11 + -0x14) = pbVar13;
  *(undefined4 **)((int)puVar11 + -0x18) = puVar35;
  *(int **)((int)puVar11 + -0x1c) = piVar10;
  *(byte **)((int)puVar11 + -0x20) = pbVar34;
  *(byte **)((int)puVar11 + -0x24) = pbVar9;
  bVar23 = *pbVar25;
  *(int *)((int)puVar11 + -0x5c) = (int)((ulonglong)uVar50 >> 0x20);
  uVar40 = bVar23 & 1;
  if ((bVar23 & 1) == 0) {
    pbVar34 = (byte *)(uint)(bVar23 >> 1);
    pbVar9 = pbVar25 + 1;
  }
  else {
    pbVar34 = *(byte **)(pbVar25 + 4);
    pbVar9 = *(byte **)(pbVar25 + 8);
  }
  *(byte **)((int)puVar11 + -0x54) = pbVar25;
  pbVar31 = pbVar34;
  pbVar13 = pbVar34;
  pbVar25 = pbVar9;
  if ((byte *)0x3 < pbVar34) {
    pbVar13 = pbVar9;
    do {
      pbVar25 = pbVar13 + 4;
      pbVar31 = (byte *)((int)pbVar31 * 0x5bd1e995 ^
                        (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar13 = pbVar25;
    } while (pbVar25 != pbVar9 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4);
    pbVar13 = (byte *)((uint)pbVar34 & 3);
    pbVar25 = pbVar9 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar13 == (byte *)0x2) {
code_r0x0c896006:
    pbVar31 = (byte *)((uint)pbVar31 ^ (uint)pbVar25[1] << 8);
code_r0x0c89600c:
    pbVar13 = (byte *)piVar7[1];
    pbVar31 = (byte *)(((uint)*pbVar25 ^ (uint)pbVar31) * 0x5bd1e995);
  }
  else {
    if (pbVar13 == (byte *)0x3) {
      pbVar31 = (byte *)((uint)pbVar31 ^ (uint)pbVar25[2] << 0x10);
      goto code_r0x0c896006;
    }
    if (pbVar13 == (byte *)0x1) goto code_r0x0c89600c;
    pbVar13 = (byte *)piVar7[1];
  }
  if (pbVar13 != (byte *)0x0) {
    pbVar31 = (byte *)((uint)pbVar31 ^ (uint)pbVar31 >> 0xd);
    pbVar17 = pbVar13 + -1;
    pbVar28 = (byte *)((int)pbVar31 * 0x5bd1e995 ^ (uint)((int)pbVar31 * 0x5bd1e995) >> 0xf);
    *(uint *)((int)puVar11 + -0x58) = (uint)pbVar13 & (uint)pbVar17;
    if (((uint)pbVar13 & (uint)pbVar17) == 0) {
      pbVar41 = (byte *)((uint)pbVar28 & (uint)pbVar17);
    }
    else {
      pbVar41 = pbVar28;
      if (pbVar13 <= pbVar28) {
        pbVar41 = pbVar28 + -((int)pbVar13 * ((uint)pbVar28 / (uint)pbVar13));
      }
    }
    puVar35 = *(undefined4 **)(*piVar7 + (int)pbVar41 * 4);
    if ((puVar35 != (undefined4 *)0x0) && (pbVar25 = (byte *)*puVar35, pbVar25 != (byte *)0x0)) {
      *(int **)((int)puVar11 + -100) = piVar7;
      *(uint *)((int)puVar11 + -0x60) = uVar40;
      do {
        pbVar36 = *(byte **)(pbVar25 + 4);
        if (pbVar28 == pbVar36) {
code_r0x0c89608a:
          uVar40 = (uint)pbVar25[8];
          pbVar36 = pbVar25 + 8;
          pbVar31 = (byte *)(uVar40 << 0x1f);
          if ((int)pbVar31 < 0) goto code_r0x0c896094;
code_r0x0c8960d4:
          if (pbVar34 == (byte *)(uVar40 >> 1)) {
            if (pbVar34 != (byte *)0x0) {
              pbVar15 = pbVar9 + -1;
              pbVar14 = pbVar36;
              while( true ) {
                pbVar14 = pbVar14 + 1;
                pbVar15 = pbVar15 + 1;
                pbVar31 = (byte *)(uint)*pbVar15;
                if ((byte *)(uint)*pbVar14 != pbVar31) break;
                if (pbVar36 + ((uVar40 >> 1) - (int)pbVar14) == (byte *)0x0) goto code_r0x0c8960fe;
              }
              goto code_r0x0c8960aa;
            }
            goto code_r0x0c8960fe;
          }
        }
        else {
          pbVar31 = *(byte **)((int)puVar11 + -0x58);
          if (pbVar31 != (byte *)0x0) {
            do {
              if (pbVar13 <= pbVar36) {
                pbVar31 = (byte *)((uint)pbVar36 / (uint)pbVar13);
                pbVar36 = pbVar36 + -((int)pbVar13 * (int)pbVar31);
              }
              if ((pbVar41 != pbVar36) || (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0))
              goto code_r0x0c8960b0;
              pbVar36 = *(byte **)(pbVar25 + 4);
            } while (pbVar28 != pbVar36);
            goto code_r0x0c89608a;
          }
          do {
            if ((pbVar41 != (byte *)((uint)pbVar17 & (uint)pbVar36)) ||
               (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0)) goto code_r0x0c8960b0;
            pbVar36 = *(byte **)(pbVar25 + 4);
          } while (pbVar28 != pbVar36);
          uVar40 = (uint)pbVar25[8];
          pbVar36 = pbVar25 + 8;
          pbVar31 = (byte *)(uVar40 << 0x1f);
          if (-1 < (int)pbVar31) goto code_r0x0c8960d4;
code_r0x0c896094:
          if ((*(byte **)(pbVar36 + 4) == pbVar34) &&
             (pbVar31 = pbVar34, iVar6 = func_0x0c130b48(*(undefined4 *)(pbVar36 + 8),pbVar9),
             iVar6 == 0)) {
code_r0x0c8960fe:
            piVar7 = *(int **)((int)puVar11 + -100);
            if (*(int *)((int)puVar11 + -0x60) != 0) goto code_r0x0c895f12;
            goto code_r0x0c896108;
          }
        }
code_r0x0c8960aa:
        pbVar25 = *(byte **)pbVar25;
      } while (pbVar25 != (byte *)0x0);
code_r0x0c8960b0:
      piVar7 = *(int **)((int)puVar11 + -100);
      uVar40 = *(uint *)((int)puVar11 + -0x60);
      pbVar9 = pbVar17;
    }
  }
  pbVar13 = (byte *)((int)puVar11 + -0x48);
  *(byte **)((int)puVar11 + -0x4c) = pbVar13;
  *(undefined4 *)((int)puVar11 + -0x48) = 0;
  *(undefined4 *)((int)puVar11 + -0x44) = 0;
  pbVar34 = pbVar13;
  if (uVar40 == 0) {
    puVar35 = *(undefined4 **)((int)puVar11 + -0x54);
    uVar43 = puVar35[1];
    uVar30 = puVar35[2];
    *(undefined4 *)((int)puVar11 + -0x40) = *puVar35;
    *(undefined4 *)((int)puVar11 + -0x3c) = uVar43;
    *(undefined4 *)((int)puVar11 + -0x38) = uVar30;
code_r0x0c895d2c:
    *(byte **)((int)puVar11 + -0x34) = pbVar34;
    *(int *)((int)puVar11 + -0x30) = *(int *)((int)puVar11 + -0x48);
    *(int *)((int)puVar11 + -0x2c) = *(int *)((int)puVar11 + -0x44);
    if (*(int *)((int)puVar11 + -0x44) == 0) {
      *(undefined1 **)((int)puVar11 + -0x68) = (undefined1 *)((int)puVar11 + -0x30);
      *(undefined1 **)((int)puVar11 + -0x34) = (undefined1 *)((int)puVar11 + -0x30);
    }
    else {
      *(undefined1 **)(*(int *)((int)puVar11 + -0x48) + 8) = (undefined1 *)((int)puVar11 + -0x30);
      *(undefined1 **)((int)puVar11 + -0x68) = (undefined1 *)((int)puVar11 + -0x30);
      *(byte **)((int)puVar11 + -0x4c) = pbVar13;
      *(undefined4 *)((int)puVar11 + -0x48) = 0;
      *(undefined4 *)((int)puVar11 + -0x44) = 0;
    }
    bVar23 = *(byte *)((int)puVar11 + -0x40);
    bVar45 = (bVar23 & 1) == 0;
    if (bVar45) {
      bVar23 = bVar23 >> 1;
    }
    pbVar34 = (byte *)(uint)bVar23;
    if (bVar45) {
      pbVar9 = (byte *)((int)puVar11 + -0x3f);
    }
    else {
      pbVar34 = *(byte **)((int)puVar11 + -0x3c);
      pbVar9 = *(byte **)((int)puVar11 + -0x38);
    }
    pbVar31 = pbVar34;
    pbVar13 = pbVar34;
    pbVar25 = pbVar9;
    if ((byte *)0x3 < pbVar34) {
      pbVar31 = pbVar9;
      do {
        pbVar25 = pbVar31 + 4;
        pbVar13 = (byte *)((*(int *)pbVar31 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                          (int)pbVar13 * 0x5bd1e995);
        pbVar31 = pbVar25;
      } while (pbVar25 != pbVar9 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4);
      pbVar31 = (byte *)((uint)pbVar34 & 3);
      pbVar25 = pbVar9 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4;
    }
    if (pbVar31 == (byte *)0x2) {
code_r0x0c8963b8:
      pbVar13 = (byte *)((uint)pbVar13 ^ (uint)pbVar25[1] << 8);
code_r0x0c895dac:
      pbVar31 = (byte *)((uint)*pbVar25 ^ (uint)pbVar13);
      pbVar13 = (byte *)((int)pbVar31 * 0x5bd1e995);
    }
    else {
      if (pbVar31 == (byte *)0x3) {
        pbVar13 = (byte *)((uint)pbVar13 ^ (uint)pbVar25[2] << 0x10);
        goto code_r0x0c8963b8;
      }
      if (pbVar31 == (byte *)0x1) goto code_r0x0c895dac;
    }
    pbVar17 = (byte *)piVar7[1];
    uVar40 = ((uint)pbVar13 ^ (uint)pbVar13 >> 0xd) * 0x5bd1e995;
    pbVar13 = (byte *)(uVar40 ^ uVar40 >> 0xf);
    if (pbVar17 == (byte *)0x0) {
      *(undefined4 *)((int)puVar11 + -0x60) = 0;
    }
    else {
      pbVar25 = pbVar17 + -1;
      *(uint *)((int)puVar11 + -100) = (uint)pbVar17 & (uint)pbVar25;
      if (((uint)pbVar17 & (uint)pbVar25) == 0) {
        pbVar41 = (byte *)((uint)pbVar13 & (uint)pbVar25);
      }
      else {
        pbVar41 = pbVar13;
        if (pbVar17 <= pbVar13) {
          pbVar41 = pbVar13 + -((int)pbVar17 * ((uint)pbVar13 / (uint)pbVar17));
        }
      }
      pbVar31 = (byte *)((int)pbVar41 << 2);
      piVar10 = *(int **)(*piVar7 + (int)pbVar41 * 4);
      *(byte **)((int)puVar11 + -0x60) = pbVar31;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        *(int **)((int)puVar11 + -0x58) = piVar7;
        do {
          pbVar28 = (byte *)piVar10[1];
          if (pbVar13 == pbVar28) {
code_r0x0c895e22:
            uVar40 = (uint)*(byte *)(piVar10 + 2);
            pbVar28 = (byte *)(piVar10 + 2);
            if ((int)(uVar40 << 0x1f) < 0) goto code_r0x0c895e2e;
code_r0x0c896338:
            if (pbVar34 == (byte *)(uVar40 >> 1)) {
              if (pbVar34 != (byte *)0x0) {
                pbVar14 = pbVar9 + -1;
                pbVar36 = pbVar28;
                while( true ) {
                  pbVar36 = pbVar36 + 1;
                  pbVar14 = pbVar14 + 1;
                  pbVar31 = (byte *)(uint)*pbVar14;
                  if ((byte *)(uint)*pbVar36 != pbVar31) break;
                  if (pbVar28 + ((uVar40 >> 1) - (int)pbVar36) == (byte *)0x0)
                  goto code_r0x0c896368;
                }
                goto code_r0x0c895e48;
              }
              goto code_r0x0c896368;
            }
          }
          else {
            pbVar31 = *(byte **)((int)puVar11 + -100);
            if (pbVar31 != (byte *)0x0) {
              do {
                if (pbVar17 <= pbVar28) {
                  pbVar31 = (byte *)((uint)pbVar28 / (uint)pbVar17);
                  pbVar28 = pbVar28 + -((int)pbVar17 * (int)pbVar31);
                }
                if ((pbVar41 != pbVar28) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto code_r0x0c895e4e;
                pbVar28 = (byte *)piVar10[1];
              } while (pbVar13 != pbVar28);
              goto code_r0x0c895e22;
            }
            do {
              if ((pbVar41 != (byte *)((uint)pbVar28 & (uint)pbVar25)) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto code_r0x0c895e4e;
              pbVar28 = (byte *)piVar10[1];
            } while (pbVar13 != pbVar28);
            uVar40 = (uint)*(byte *)(piVar10 + 2);
            pbVar28 = (byte *)(piVar10 + 2);
            if (-1 < (int)(uVar40 << 0x1f)) goto code_r0x0c896338;
code_r0x0c895e2e:
            if ((*(byte **)(pbVar28 + 4) == pbVar34) &&
               (pbVar31 = pbVar34, iVar6 = func_0x0c130b48(*(undefined4 *)(pbVar28 + 8),pbVar9),
               iVar6 == 0)) {
code_r0x0c896368:
              piVar7 = *(int **)((int)puVar11 + -0x58);
              goto code_r0x0c895ee6;
            }
          }
code_r0x0c895e48:
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
code_r0x0c895e4e:
        piVar7 = *(int **)((int)puVar11 + -0x58);
      }
    }
    pbVar25 = (byte *)func_0x0c689664(0x20);
    if (pbVar25 + 8 != (byte *)0x0) {
      pbVar41 = *(byte **)((int)puVar11 + -0x30);
      iVar6 = *(int *)((int)puVar11 + -0x2c);
      *(undefined4 *)(pbVar25 + 0x14) = *(undefined4 *)((int)puVar11 + -0x34);
      *(byte **)(pbVar25 + 0x18) = pbVar41;
      uVar43 = *(undefined4 *)((int)puVar11 + -0x40);
      uVar30 = *(undefined4 *)((int)puVar11 + -0x3c);
      pbVar31 = *(byte **)((int)puVar11 + -0x38);
      *(int *)(pbVar25 + 0x1c) = iVar6;
      *(undefined4 *)((int)puVar11 + -0x40) = 0;
      *(undefined4 *)(pbVar25 + 8) = uVar43;
      *(undefined4 *)(pbVar25 + 0xc) = uVar30;
      *(byte **)(pbVar25 + 0x10) = pbVar31;
      *(undefined4 *)((int)puVar11 + -0x3c) = 0;
      *(undefined4 *)((int)puVar11 + -0x38) = 0;
      if (iVar6 == 0) {
        pbVar31 = pbVar25 + 0x18;
        *(byte **)(pbVar25 + 0x14) = pbVar31;
      }
      else {
        *(byte **)(pbVar41 + 8) = pbVar25 + 0x18;
        *(undefined4 *)((int)puVar11 + -0x2c) = 0;
        *(undefined4 *)((int)puVar11 + -0x34) = *(undefined4 *)((int)puVar11 + -0x68);
        *(undefined4 *)((int)puVar11 + -0x30) = 0;
      }
    }
    fVar49 = (float)piVar7[4];
    fVar48 = (float)(piVar7[3] + 1);
    fVar47 = (float)pbVar17 * fVar49;
    *(byte **)(pbVar25 + 4) = pbVar13;
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
      if (pbVar17 != (byte *)0x0) {
        iVar6 = *piVar7;
        iVar29 = *(int *)((int)puVar11 + -0x60);
        goto code_r0x0c895ed2;
      }
      pbVar34 = (byte *)0x1;
    }
    else {
      pbVar34 = (byte *)((int)pbVar17 * 2);
      if (pbVar17 < (byte *)0x3) {
        pbVar34 = pbVar34 + 1;
      }
      else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
        pbVar34 = pbVar34 + 1;
      }
    }
    fVar49 = (float)FPRoundInt(fVar48 / fVar49,0x20,1,0);
    pbVar28 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
    if (pbVar28 < pbVar34) {
      pbVar28 = pbVar34;
    }
    if (pbVar28 == (byte *)0x1) {
      pbVar17 = (byte *)piVar7[1];
      if ((byte *)0x1 < pbVar17) {
        pbVar28 = (byte *)0x2;
        goto code_r0x0c896500;
      }
      puVar35 = (undefined4 *)func_0x0c689664(8);
      iVar6 = *piVar7;
      *piVar7 = (int)puVar35;
      if (iVar6 != 0) {
        pbVar28 = (byte *)0x2;
code_r0x0c896418:
        func_0x0c688864(iVar6,piVar7[1] << 2);
        puVar35 = (undefined4 *)*piVar7;
        goto code_r0x0c896422;
      }
      pbVar28 = (byte *)0x2;
      *puVar35 = 0;
      piVar7[1] = 2;
code_r0x0c896434:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar35 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if ((int)pbVar28 * 4 == iVar6) break;
        puVar35 = (undefined4 *)*piVar7;
      }
      piVar10 = (int *)piVar7[2];
      if (piVar10 != (int *)0x0) {
        pbVar9 = pbVar28 + -1;
        pbVar41 = (byte *)piVar10[1];
        if (((uint)pbVar9 & (uint)pbVar28) == 0) {
code_r0x0c896714:
          *(int **)(*piVar7 + ((uint)pbVar41 & (uint)pbVar9) * 4) = piVar7 + 2;
          uVar40 = (uint)pbVar41 & (uint)pbVar9;
          piVar33 = (int *)*piVar10;
          while (piVar32 = piVar33, piVar32 != (int *)0x0) {
            uVar19 = piVar32[1] & (uint)pbVar9;
            if (uVar19 != uVar40) {
              if (*(int *)(*piVar7 + uVar19 * 4) == 0) {
                *(int **)(*piVar7 + uVar19 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar32;
                *piVar32 = **(int **)(*piVar7 + uVar19 * 4);
                **(undefined4 **)(*piVar7 + uVar19 * 4) = piVar32;
                uVar19 = uVar40;
                piVar32 = piVar10;
              }
            }
            uVar40 = uVar19;
            piVar10 = piVar32;
            piVar33 = (int *)*piVar32;
          }
        }
        else {
          if (pbVar28 <= pbVar41) {
            pbVar41 = pbVar41 + -((int)pbVar28 * ((uint)pbVar41 / (uint)pbVar28));
          }
          *(int **)(*piVar7 + (int)pbVar41 * 4) = piVar7 + 2;
          for (piVar33 = (int *)*piVar10; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
            pbVar9 = (byte *)piVar33[1];
            if (pbVar28 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar28 * ((uint)pbVar9 / (uint)pbVar28));
            }
            if (pbVar9 != pbVar41) {
              if (*(int *)(*piVar7 + (int)pbVar9 * 4) == 0) {
                *(int **)(*piVar7 + (int)pbVar9 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar33;
                *piVar33 = **(undefined4 **)(*piVar7 + (int)pbVar9 * 4);
                **(int **)(*piVar7 + (int)pbVar9 * 4) = (int)piVar33;
                pbVar9 = pbVar41;
                piVar33 = piVar10;
              }
            }
            piVar10 = piVar33;
            pbVar41 = pbVar9;
          }
        }
      }
    }
    else {
      if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
        pbVar28 = (byte *)func_0x0c14b6ec(pbVar28);
      }
      pbVar17 = (byte *)piVar7[1];
      if (pbVar17 < pbVar28) {
        if ((byte *)0x3fffffff < pbVar28) goto code_r0x0c896850;
        puVar35 = (undefined4 *)func_0x0c689664((int)pbVar28 << 2);
        iVar6 = *piVar7;
        *piVar7 = (int)puVar35;
        if (iVar6 != 0) goto code_r0x0c896418;
code_r0x0c896422:
        pbVar9 = (byte *)0x0;
        piVar7[1] = (int)pbVar28;
        *puVar35 = 0;
        if (pbVar28 != (byte *)0x1) {
          puVar35 = (undefined4 *)*piVar7;
          goto code_r0x0c896434;
        }
        piVar10 = (int *)piVar7[2];
        if (piVar10 == (int *)0x0) goto code_r0x0c8964c6;
        pbVar41 = (byte *)piVar10[1];
        goto code_r0x0c896714;
      }
code_r0x0c896500:
      if (pbVar17 <= pbVar28) goto code_r0x0c8964ca;
      fVar49 = (float)FPRoundInt((float)(uint)piVar7[3] / (float)piVar7[4],0x20,1,0);
      pbVar34 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
      pbVar41 = pbVar28;
      if ((pbVar17 < (byte *)0x3) || (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0)) {
        pbVar34 = (byte *)func_0x0c14b6ec();
        if (pbVar28 < pbVar34) {
code_r0x0c896534:
          pbVar41 = pbVar34;
          if (pbVar17 <= pbVar34) goto code_r0x0c8964c6;
        }
        else {
code_r0x0c896792:
          if (pbVar28 == (byte *)0x0) {
            iVar6 = *piVar7;
            *piVar7 = 0;
            if (iVar6 == 0) {
              piVar7[1] = 0;
              iVar6 = 0;
            }
            else {
              func_0x0c688864(iVar6,piVar7[1] << 2);
              iVar6 = *piVar7;
              piVar7[1] = 0;
            }
            pbVar17 = (byte *)0x0;
            goto code_r0x0c8964ea;
          }
        }
code_r0x0c896538:
        if ((byte *)0x3fffffff < pbVar41) goto code_r0x0c896850;
      }
      else {
        if ((byte *)0x1 < pbVar34) {
          pbVar34 = (byte *)(1 << (0x20U - LZCOUNT(pbVar34 + -1) & 0xff));
          if (pbVar28 < pbVar34) goto code_r0x0c896534;
          goto code_r0x0c896538;
        }
        if (pbVar34 <= pbVar28) goto code_r0x0c896792;
        pbVar41 = (byte *)0x1;
      }
      puVar35 = (undefined4 *)func_0x0c689664((int)pbVar41 * 4);
      iVar6 = *piVar7;
      *piVar7 = (int)puVar35;
      if (iVar6 == 0) {
        piVar7[1] = (int)pbVar41;
      }
      else {
        func_0x0c688864(iVar6,piVar7[1] << 2);
        puVar35 = (undefined4 *)*piVar7;
        piVar7[1] = (int)pbVar41;
      }
      *puVar35 = 0;
      if (pbVar41 == (byte *)0x1) {
        piVar10 = (int *)piVar7[2];
        if (piVar10 == (int *)0x0) goto code_r0x0c8964c6;
        pbVar34 = (byte *)0x0;
        pbVar9 = (byte *)piVar10[1];
        goto code_r0x0c8967e0;
      }
      iVar6 = 4;
      do {
        *(undefined4 *)(*piVar7 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)pbVar41 * 4 != iVar6);
      piVar10 = (int *)piVar7[2];
      if (piVar10 != (int *)0x0) {
        pbVar34 = pbVar41 + -1;
        pbVar9 = (byte *)piVar10[1];
        if (((uint)pbVar34 & (uint)pbVar41) == 0) {
code_r0x0c8967e0:
          *(int **)(*piVar7 + ((uint)pbVar9 & (uint)pbVar34) * 4) = piVar7 + 2;
          uVar40 = (uint)pbVar9 & (uint)pbVar34;
          piVar33 = (int *)*piVar10;
          while (piVar32 = piVar33, piVar32 != (int *)0x0) {
            uVar19 = piVar32[1] & (uint)pbVar34;
            if (uVar19 != uVar40) {
              if (*(int *)(*piVar7 + uVar19 * 4) == 0) {
                *(int **)(*piVar7 + uVar19 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar32;
                *piVar32 = **(undefined4 **)(*piVar7 + uVar19 * 4);
                **(int **)(*piVar7 + uVar19 * 4) = (int)piVar32;
                uVar19 = uVar40;
                piVar32 = piVar10;
              }
            }
            uVar40 = uVar19;
            piVar10 = piVar32;
            piVar33 = (int *)*piVar32;
          }
        }
        else {
          if (pbVar41 <= pbVar9) {
            pbVar9 = pbVar9 + -((int)pbVar41 * ((uint)pbVar9 / (uint)pbVar41));
          }
          *(int **)(*piVar7 + (int)pbVar9 * 4) = piVar7 + 2;
          for (piVar33 = (int *)*piVar10; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
            pbVar34 = (byte *)piVar33[1];
            if (pbVar41 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar41 * ((uint)pbVar34 / (uint)pbVar41));
            }
            if (pbVar34 != pbVar9) {
              if (*(int *)(*piVar7 + (int)pbVar34 * 4) == 0) {
                *(int **)(*piVar7 + (int)pbVar34 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar33;
                *piVar33 = **(int **)(*piVar7 + (int)pbVar34 * 4);
                **(undefined4 **)(*piVar7 + (int)pbVar34 * 4) = piVar33;
                pbVar34 = pbVar9;
                piVar33 = piVar10;
              }
            }
            piVar10 = piVar33;
            pbVar9 = pbVar34;
          }
        }
      }
    }
code_r0x0c8964c6:
    pbVar17 = (byte *)piVar7[1];
code_r0x0c8964ca:
    iVar6 = *piVar7;
    if (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0) {
      pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar17 + -1));
code_r0x0c8964ea:
      iVar29 = (int)pbVar13 << 2;
      *(int *)((int)puVar11 + -0x60) = iVar29;
    }
    else {
      if (pbVar13 < pbVar17) goto code_r0x0c8964ea;
      iVar29 = ((int)pbVar13 - (int)pbVar17 * ((uint)pbVar13 / (uint)pbVar17)) * 4;
      *(int *)((int)puVar11 + -0x60) = iVar29;
    }
code_r0x0c895ed2:
    puVar35 = *(undefined4 **)(iVar6 + iVar29);
    if (puVar35 == (undefined4 *)0x0) {
      iVar29 = piVar7[2];
      piVar7[2] = (int)pbVar25;
      *(int *)pbVar25 = iVar29;
      *(int **)(iVar6 + *(int *)((int)puVar11 + -0x60)) = piVar7 + 2;
      if (*(int *)pbVar25 != 0) {
        pbVar9 = *(byte **)(*(int *)pbVar25 + 4);
        if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbVar17 + -1));
        }
        else if (pbVar17 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
        }
        *(byte **)(*piVar7 + (int)pbVar9 * 4) = pbVar25;
      }
    }
    else {
      *(undefined4 *)pbVar25 = *puVar35;
      *puVar35 = pbVar25;
    }
    piVar7[3] = piVar7[3] + 1;
code_r0x0c895ee6:
    if (*(int *)((int)puVar11 + -0x30) != 0) {
      func_0x0c894f20();
    }
    if ((int)((uint)*(byte *)((int)puVar11 + -0x40) << 0x1f) < 0) {
      func_0x0c688864(*(undefined4 *)((int)puVar11 + -0x38),
                      *(uint *)((int)puVar11 + -0x40) & 0xfffffffe);
    }
    if (*(int *)((int)puVar11 + -0x48) != 0) {
      func_0x0c894f20();
    }
    pbVar13 = (byte *)piVar7[1];
    if ((**(byte **)((int)puVar11 + -0x54) & 1) == 0) {
code_r0x0c896108:
      pbVar41 = *(byte **)((int)puVar11 + -0x54) + 1;
      uVar40 = (uint)(**(byte **)((int)puVar11 + -0x54) >> 1);
      uVar19 = uVar40;
      pbVar9 = pbVar41;
      if (3 < uVar40) goto code_r0x0c895f20;
code_r0x0c89611c:
      uVar20 = uVar40;
      uVar19 = uVar40;
      pbVar9 = pbVar41;
      if (uVar40 != 2) goto code_r0x0c895f58;
code_r0x0c896128:
      uVar40 = uVar40 ^ (uint)pbVar41[1] << 8;
code_r0x0c895f62:
      uVar40 = (*pbVar41 ^ uVar40) * 0x5bd1e995;
    }
    else {
code_r0x0c895f12:
      uVar40 = *(uint *)(*(int *)((int)puVar11 + -0x54) + 4);
      pbVar41 = *(byte **)(*(int *)((int)puVar11 + -0x54) + 8);
      uVar19 = uVar40;
      pbVar9 = pbVar41;
      if (uVar40 < 4) goto code_r0x0c89611c;
code_r0x0c895f20:
      pbVar41 = pbVar9 + (uVar19 - 4 & 0xfffffffc) + 4;
      pbVar34 = pbVar9;
      uVar40 = uVar19;
      do {
        pbVar31 = pbVar34 + 4;
        uVar40 = uVar40 * 0x5bd1e995 ^
                 (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar34 = pbVar31;
      } while (pbVar31 != pbVar41);
      uVar20 = uVar19 & 3;
      if ((uVar19 & 3) == 2) goto code_r0x0c896128;
code_r0x0c895f58:
      if (uVar20 == 3) {
        uVar40 = uVar40 ^ (uint)pbVar41[2] << 0x10 ^ (uint)pbVar41[1] << 8;
        goto code_r0x0c895f62;
      }
      if (uVar20 == 1) goto code_r0x0c895f62;
    }
    if (pbVar13 == (byte *)0x0) {
      return;
    }
    uVar40 = (uVar40 ^ uVar40 >> 0xd) * 0x5bd1e995;
    pbVar41 = pbVar13 + -1;
    pbVar34 = (byte *)(uVar40 ^ uVar40 >> 0xf);
    *(uint *)((int)puVar11 + -0x54) = (uint)pbVar41 & (uint)pbVar13;
    if (((uint)pbVar41 & (uint)pbVar13) == 0) {
      pbVar31 = (byte *)((uint)pbVar34 & (uint)pbVar41);
    }
    else {
      pbVar31 = pbVar34;
      if (pbVar13 <= pbVar34) {
        pbVar31 = pbVar34 + -((int)pbVar13 * ((uint)pbVar34 / (uint)pbVar13));
      }
    }
    piVar7 = *(int **)(*piVar7 + (int)pbVar31 * 4);
    if (piVar7 == (int *)0x0) {
      return;
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) {
      return;
    }
    do {
      pbVar25 = (byte *)piVar7[1];
      if (pbVar34 == pbVar25) {
code_r0x0c895fce:
        uVar40 = (uint)*(byte *)(piVar7 + 2);
        pbVar25 = (byte *)(piVar7 + 2);
        if ((int)(uVar40 << 0x1f) < 0) goto code_r0x0c895fda;
code_r0x0c89615a:
        if (uVar19 == uVar40 >> 1) {
          if (uVar19 == 0) goto code_r0x0c896186;
          pbVar17 = pbVar9 + -1;
          pbVar28 = pbVar25;
          while( true ) {
            pbVar28 = pbVar28 + 1;
            pbVar17 = pbVar17 + 1;
            if (*pbVar28 != *pbVar17) break;
            if (pbVar25 + ((uVar40 >> 1) - (int)pbVar28) == (byte *)0x0) goto code_r0x0c896186;
          }
        }
      }
      else {
        if (*(int *)((int)puVar11 + -0x54) != 0) {
          do {
            if (pbVar13 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar13 * ((uint)pbVar25 / (uint)pbVar13));
            }
            if (pbVar31 != pbVar25) {
              return;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) {
              return;
            }
            pbVar25 = (byte *)piVar7[1];
          } while (pbVar34 != pbVar25);
          goto code_r0x0c895fce;
        }
        do {
          if (pbVar31 != (byte *)((uint)pbVar25 & (uint)pbVar41)) {
            return;
          }
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) {
            return;
          }
          pbVar25 = (byte *)piVar7[1];
        } while (pbVar25 != pbVar34);
        uVar40 = (uint)*(byte *)(piVar7 + 2);
        pbVar25 = (byte *)(piVar7 + 2);
        if (-1 < (int)(uVar40 << 0x1f)) goto code_r0x0c89615a;
code_r0x0c895fda:
        if (*(uint *)(pbVar25 + 4) == uVar19) {
          uVar43 = *(undefined4 *)(pbVar25 + 8);
          *(byte **)((int)puVar11 + -0x58) = pbVar9;
          iVar6 = func_0x0c130b48(uVar43,pbVar9,uVar19);
          pbVar9 = *(byte **)((int)puVar11 + -0x58);
          if (iVar6 == 0) {
code_r0x0c896186:
            piVar10 = *(int **)(*(int *)((int)puVar11 + -0x5c) + 8);
            if (piVar10 == (int *)0x0) {
              return;
            }
            piVar7 = piVar7 + 6;
            do {
              piVar32 = *(int **)(pbVar25 + 0x10);
              piVar18 = piVar7;
              piVar33 = piVar7;
              if (piVar32 != (int *)0x0) {
                iVar6 = piVar32[4];
                do {
                  piVar18 = piVar32;
                  if (piVar10[2] < iVar6) {
                    piVar26 = (int *)*piVar32;
                    piVar33 = piVar32;
                  }
                  else {
                    if (piVar10[2] <= iVar6) {
                      if (*piVar33 != 0) goto code_r0x0c8962a4;
                      break;
                    }
                    piVar26 = (int *)piVar32[1];
                    piVar33 = piVar32 + 1;
                  }
                  if (piVar26 == (int *)0x0) break;
                  iVar6 = piVar26[4];
                  piVar32 = piVar26;
                } while( true );
              }
              piVar32 = (int *)func_0x0c689664(0x14);
              iVar6 = piVar10[2];
              *piVar32 = 0;
              piVar32[1] = 0;
              piVar32[4] = iVar6;
              piVar32[2] = (int)piVar18;
              *piVar33 = (int)piVar32;
              iVar6 = **(int **)(pbVar25 + 0xc);
              if (iVar6 != 0) {
                *(int *)(pbVar25 + 0xc) = iVar6;
                piVar32 = (int *)*piVar33;
              }
              piVar33 = *(int **)(pbVar25 + 0x10);
              bVar45 = piVar33 == piVar32;
              if (bVar45) {
                iVar6 = 1;
              }
              uVar22 = (undefined1)iVar6;
              if (!bVar45) {
                uVar22 = 0;
              }
              *(undefined1 *)(piVar32 + 3) = uVar22;
              if (!bVar45) {
                do {
                  piVar18 = (int *)piVar32[2];
                  if ((char)piVar18[3] != '\0') break;
                  piVar27 = (int *)piVar18[2];
                  piVar26 = (int *)*piVar27;
                  if (piVar18 == piVar26) {
                    piVar26 = (int *)piVar27[1];
                    if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                      if ((int *)*piVar18 != piVar32) {
                        piVar33 = (int *)piVar18[1];
                        iVar6 = *piVar33;
                        piVar18[1] = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar18;
                          piVar27 = (int *)piVar18[2];
                        }
                        piVar33[2] = (int)piVar27;
                        piVar32 = (int *)*piVar27;
                        if (piVar18 == piVar32) {
                          *piVar27 = (int)piVar33;
                        }
                        if (piVar18 != piVar32) {
                          piVar27[1] = (int)piVar33;
                        }
                        *piVar33 = (int)piVar18;
                        piVar18[2] = (int)piVar33;
                        piVar27 = (int *)piVar33[2];
                        piVar18 = piVar33;
                      }
                      *(undefined1 *)(piVar18 + 3) = 1;
                      iVar29 = *piVar27;
                      *(undefined1 *)(piVar27 + 3) = 0;
                      iVar6 = *(int *)(iVar29 + 4);
                      *piVar27 = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar27;
                      }
                      piVar32 = (int *)piVar27[2];
                      *(int **)(iVar29 + 8) = piVar32;
                      piVar33 = (int *)*piVar32;
                      if (piVar33 == piVar27) {
                        *piVar32 = iVar29;
                      }
                      if (piVar33 != piVar27) {
                        piVar32[1] = iVar29;
                      }
                      *(int **)(iVar29 + 4) = piVar27;
                      piVar27[2] = iVar29;
                      break;
                    }
                  }
                  else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                    if ((int *)*piVar18 == piVar32) {
                      iVar6 = piVar32[1];
                      *piVar18 = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar18;
                        piVar27 = (int *)piVar18[2];
                      }
                      piVar32[2] = (int)piVar27;
                      piVar33 = (int *)*piVar27;
                      if (piVar18 == piVar33) {
                        *piVar27 = (int)piVar32;
                      }
                      if (piVar18 != piVar33) {
                        piVar27[1] = (int)piVar32;
                      }
                      piVar32[1] = (int)piVar18;
                      piVar18[2] = (int)piVar32;
                      piVar27 = (int *)piVar32[2];
                      piVar18 = piVar32;
                    }
                    *(undefined1 *)(piVar18 + 3) = 1;
                    piVar33 = (int *)piVar27[1];
                    *(undefined1 *)(piVar27 + 3) = 0;
                    iVar6 = *piVar33;
                    piVar27[1] = iVar6;
                    if (iVar6 != 0) {
                      *(int **)(iVar6 + 8) = piVar27;
                    }
                    puVar35 = (undefined4 *)piVar27[2];
                    piVar33[2] = (int)puVar35;
                    piVar32 = (int *)*puVar35;
                    if (piVar32 == piVar27) {
                      *puVar35 = piVar33;
                    }
                    if (piVar32 != piVar27) {
                      puVar35[1] = piVar33;
                    }
                    *piVar33 = (int)piVar27;
                    piVar27[2] = (int)piVar33;
                    *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
                    goto code_r0x0c8962a4;
                  }
                  *(undefined1 *)(piVar18 + 3) = 1;
                  *(bool *)(piVar27 + 3) = piVar33 == piVar27;
                  *(undefined1 *)(piVar26 + 3) = 1;
                  piVar32 = piVar27;
                } while (piVar33 != piVar27);
              }
              *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
code_r0x0c8962a4:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
        return;
      }
    } while( true );
  }
  pbVar17 = *(byte **)(*(int *)((int)puVar11 + -0x54) + 4);
  pbVar28 = *(byte **)(*(int *)((int)puVar11 + -0x54) + 8);
  if (pbVar17 < (byte *)0xb) {
    *(char *)((int)puVar11 + -0x40) = (char)((int)pbVar17 << 1);
    puVar42 = (undefined1 *)((int)puVar11 + -0x3f);
code_r0x0c8963a6:
    func_0x0c4c7d80(puVar42,pbVar28,pbVar17 + 1);
    goto code_r0x0c895d2c;
  }
  if (pbVar17 < (byte *)0xfffffff0) {
    puVar42 = (undefined1 *)func_0x0c689664((uint)(pbVar17 + 0x10) & 0xfffffff0);
    *(uint *)((int)puVar11 + -0x40) = (uint)(pbVar17 + 0x10) & 0xfffffff0 | 1;
    *(byte **)((int)puVar11 + -0x3c) = pbVar17;
    *(undefined1 **)((int)puVar11 + -0x38) = puVar42;
    pbVar34 = *(byte **)((int)puVar11 + -0x4c);
    goto code_r0x0c8963a6;
  }
code_r0x0c896850:
  puVar44 = &UNK_0c896855;
  uVar50 = func_0x0c12bcb8();
  unaff_r11 = (byte *)uVar50;
  *(undefined **)((int)puVar11 + -0x6c) = puVar44;
  *(byte **)((int)puVar11 + -0x70) = pbVar9;
  *(byte **)((int)puVar11 + -0x74) = pbVar41;
  *(byte **)((int)puVar11 + -0x78) = pbVar28;
  *(byte **)((int)puVar11 + -0x7c) = pbVar17;
  *(undefined1 **)((int)puVar11 + -0x80) = (undefined1 *)((int)puVar11 + -0x68);
  *(byte **)((int)puVar11 + -0x84) = pbVar25;
  *(int **)((int)puVar11 + -0x88) = piVar7;
  *(byte **)((int)puVar11 + -0x8c) = pbVar13;
  bVar23 = *unaff_r11;
  pbVar41 = (byte *)(bVar23 & 1);
  if ((bVar23 & 1) == 0) {
    uVar40 = (uint)(bVar23 >> 1);
    pbVar9 = unaff_r11 + 1;
  }
  else {
    uVar40 = *(uint *)(unaff_r11 + 4);
    pbVar9 = *(byte **)(unaff_r11 + 8);
  }
  *(int *)((int)puVar11 + -0xc0) = (int)((ulonglong)uVar50 >> 0x20);
  uVar19 = uVar40;
  uVar20 = uVar40;
  pbVar34 = pbVar9;
  if (3 < uVar40) {
    do {
      pbVar13 = pbVar34 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar34 = pbVar13;
    } while (pbVar13 != pbVar9 + (uVar40 - 4 & 0xfffffffc) + 4);
    uVar20 = uVar40 & 3;
    pbVar34 = pbVar9 + (uVar40 - 4 & 0xfffffffc) + 4;
  }
  if (uVar20 == 2) {
code_r0x0c896976:
    uVar19 = uVar19 ^ (uint)pbVar34[1] << 8;
code_r0x0c89697c:
    pbVar13 = *(byte **)(pbVar31 + 4);
    uVar19 = (*pbVar34 ^ uVar19) * 0x5bd1e995;
  }
  else {
    if (uVar20 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar34[2] << 0x10;
      goto code_r0x0c896976;
    }
    if (uVar20 == 1) goto code_r0x0c89697c;
    pbVar13 = *(byte **)(pbVar31 + 4);
  }
  if (pbVar13 != (byte *)0x0) {
    uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    pbVar34 = pbVar13 + -1;
    pbVar25 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    *(uint *)((int)puVar11 + -0xbc) = (uint)pbVar13 & (uint)pbVar34;
    if (((uint)pbVar13 & (uint)pbVar34) == 0) {
      pbVar28 = (byte *)((uint)pbVar25 & (uint)pbVar34);
    }
    else {
      pbVar28 = pbVar25;
      if (pbVar13 <= pbVar25) {
        pbVar28 = pbVar25 + -((int)pbVar13 * ((uint)pbVar25 / (uint)pbVar13));
      }
    }
    piVar7 = *(int **)(*(int *)pbVar31 + (int)pbVar28 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      *(byte **)((int)puVar11 + -0xc4) = pbVar41;
      *(byte **)((int)puVar11 + -200) = unaff_r11;
      *(byte **)((int)puVar11 + -0xcc) = pbVar31;
      do {
        pbVar41 = (byte *)piVar7[1];
        if (pbVar25 == pbVar41) {
code_r0x0c896938:
          uVar19 = (uint)*(byte *)(piVar7 + 2);
          pbVar41 = (byte *)(piVar7 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto code_r0x0c896944;
code_r0x0c896c9c:
          if (uVar40 == uVar19 >> 1) {
            if (uVar40 != 0) {
              pbVar17 = pbVar9 + -1;
              pbVar31 = pbVar41;
              while( true ) {
                pbVar31 = pbVar31 + 1;
                pbVar17 = pbVar17 + 1;
                if (*pbVar31 != *pbVar17) break;
                if (pbVar41 + ((uVar19 >> 1) - (int)pbVar31) == (byte *)0x0) goto code_r0x0c896cca;
              }
              goto code_r0x0c89695e;
            }
            goto code_r0x0c896cca;
          }
        }
        else {
          if (*(int *)((int)puVar11 + -0xbc) != 0) {
            do {
              if (pbVar13 <= pbVar41) {
                pbVar41 = pbVar41 + -((int)pbVar13 * ((uint)pbVar41 / (uint)pbVar13));
              }
              if ((pbVar28 != pbVar41) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto code_r0x0c896964;
              pbVar41 = (byte *)piVar7[1];
            } while (pbVar25 != pbVar41);
            goto code_r0x0c896938;
          }
          do {
            if ((pbVar28 != (byte *)((uint)pbVar34 & (uint)pbVar41)) ||
               (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto code_r0x0c896964;
            pbVar41 = (byte *)piVar7[1];
          } while (pbVar25 != pbVar41);
          uVar19 = (uint)*(byte *)(piVar7 + 2);
          pbVar41 = (byte *)(piVar7 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto code_r0x0c896c9c;
code_r0x0c896944:
          if ((*(uint *)(pbVar41 + 4) == uVar40) &&
             (iVar6 = func_0x0c130b48(*(undefined4 *)(pbVar41 + 8),pbVar9,uVar40), iVar6 == 0)) {
code_r0x0c896cca:
            pbVar31 = *(byte **)((int)puVar11 + -0xcc);
            unaff_r11 = *(byte **)((int)puVar11 + -200);
            if (*(int *)((int)puVar11 + -0xc4) != 0) goto code_r0x0c896b94;
            goto code_r0x0c896cd8;
          }
        }
code_r0x0c89695e:
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
code_r0x0c896964:
      pbVar31 = *(byte **)((int)puVar11 + -0xcc);
      unaff_r11 = *(byte **)((int)puVar11 + -200);
      pbVar41 = *(byte **)((int)puVar11 + -0xc4);
    }
  }
  pbVar34 = (byte *)((int)puVar11 + -0xb0);
  *(byte **)((int)puVar11 + -0xb4) = pbVar34;
  *(undefined4 *)((int)puVar11 + -0xb0) = 0;
  *(undefined4 *)((int)puVar11 + -0xac) = 0;
  pbVar9 = pbVar34;
  if (pbVar41 == (byte *)0x0) {
    uVar43 = *(undefined4 *)(unaff_r11 + 4);
    uVar30 = *(undefined4 *)(unaff_r11 + 8);
    *(undefined4 *)((int)puVar11 + -0xa8) = *(undefined4 *)unaff_r11;
    *(undefined4 *)((int)puVar11 + -0xa4) = uVar43;
    *(undefined4 *)((int)puVar11 + -0xa0) = uVar30;
code_r0x0c8969ae:
    *(byte **)((int)puVar11 + -0x9c) = pbVar9;
    *(int *)((int)puVar11 + -0x98) = *(int *)((int)puVar11 + -0xb0);
    *(int *)((int)puVar11 + -0x94) = *(int *)((int)puVar11 + -0xac);
    if (*(int *)((int)puVar11 + -0xac) == 0) {
      bVar23 = *(byte *)((int)puVar11 + -0xa8);
      *(undefined1 **)((int)puVar11 + -0xd0) = (undefined1 *)((int)puVar11 + -0x98);
      *(undefined1 **)((int)puVar11 + -0x9c) = (undefined1 *)((int)puVar11 + -0x98);
      if ((bVar23 & 1) != 0) goto code_r0x0c8969da;
code_r0x0c897054:
      uVar40 = (uint)(bVar23 >> 1);
      *(undefined1 **)((int)puVar11 + -0xbc) = (undefined1 *)((int)puVar11 + -0xa7);
    }
    else {
      *(undefined1 **)(*(int *)((int)puVar11 + -0xb0) + 8) = (undefined1 *)((int)puVar11 + -0x98);
      *(undefined1 **)((int)puVar11 + -0xd0) = (undefined1 *)((int)puVar11 + -0x98);
      bVar23 = *(byte *)((int)puVar11 + -0xa8);
      *(byte **)((int)puVar11 + -0xb4) = pbVar34;
      *(undefined4 *)((int)puVar11 + -0xb0) = 0;
      *(undefined4 *)((int)puVar11 + -0xac) = 0;
      if ((bVar23 & 1) == 0) goto code_r0x0c897054;
code_r0x0c8969da:
      uVar40 = *(uint *)((int)puVar11 + -0xa4);
      *(undefined4 *)((int)puVar11 + -0xbc) = *(undefined4 *)((int)puVar11 + -0xa0);
    }
    uVar19 = uVar40;
    if (uVar40 < 4) {
      pbVar9 = *(byte **)((int)puVar11 + -0xbc);
      uVar20 = uVar40;
    }
    else {
      pbVar9 = *(byte **)((int)puVar11 + -0xbc) + (uVar40 - 4 & 0xfffffffc) + 4;
      pbVar34 = *(byte **)((int)puVar11 + -0xbc);
      do {
        pbVar13 = pbVar34 + 4;
        uVar19 = (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar19 * 0x5bd1e995;
        pbVar34 = pbVar13;
      } while (pbVar13 != pbVar9);
      uVar20 = uVar40 & 3;
    }
    if (uVar20 == 2) {
code_r0x0c8970a0:
      uVar19 = uVar19 ^ (uint)pbVar9[1] << 8;
code_r0x0c896a2e:
      uVar19 = (*pbVar9 ^ uVar19) * 0x5bd1e995;
    }
    else {
      if (uVar20 == 3) {
        uVar19 = uVar19 ^ (uint)pbVar9[2] << 0x10;
        goto code_r0x0c8970a0;
      }
      if (uVar20 == 1) goto code_r0x0c896a2e;
    }
    pbVar28 = *(byte **)(pbVar31 + 4);
    uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    pbVar34 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    if (pbVar28 == (byte *)0x0) {
      *(undefined4 *)((int)puVar11 + -200) = 0;
    }
    else {
      pbVar9 = pbVar28 + -1;
      *(uint *)((int)puVar11 + -0xcc) = (uint)pbVar28 & (uint)pbVar9;
      if (((uint)pbVar28 & (uint)pbVar9) == 0) {
        pbVar41 = (byte *)((uint)pbVar34 & (uint)pbVar9);
      }
      else {
        pbVar41 = pbVar34;
        if (pbVar28 <= pbVar34) {
          pbVar41 = pbVar34 + -((int)pbVar28 * ((uint)pbVar34 / (uint)pbVar28));
        }
      }
      piVar7 = *(int **)(*(int *)pbVar31 + (int)pbVar41 * 4);
      *(int *)((int)puVar11 + -200) = (int)pbVar41 << 2;
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        *(byte **)((int)puVar11 + -0xc4) = pbVar31;
        do {
          pbVar31 = (byte *)piVar7[1];
          if (pbVar34 == pbVar31) {
code_r0x0c896aa4:
            uVar19 = (uint)*(byte *)(piVar7 + 2);
            piVar10 = piVar7 + 2;
            if ((int)(uVar19 << 0x1f) < 0) goto code_r0x0c896ab0;
code_r0x0c89700c:
            if (uVar40 == uVar19 >> 1) {
              if (uVar40 != 0) {
                pcVar16 = (char *)(*(int *)((int)puVar11 + -0xbc) + -1);
                piVar33 = piVar10;
                while( true ) {
                  piVar33 = (int *)((int)piVar33 + 1);
                  pcVar16 = pcVar16 + 1;
                  if (*(char *)piVar33 != *pcVar16) break;
                  if ((char *)((int)piVar10 + ((uVar19 >> 1) - (int)piVar33)) == (char *)0x0)
                  goto code_r0x0c89703c;
                }
                goto code_r0x0c896aca;
              }
              goto code_r0x0c89703c;
            }
          }
          else {
            if (*(int *)((int)puVar11 + -0xcc) != 0) {
              do {
                if (pbVar28 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar28 * ((uint)pbVar31 / (uint)pbVar28));
                }
                if ((pbVar41 != pbVar31) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                goto code_r0x0c896ad0;
                pbVar31 = (byte *)piVar7[1];
              } while (pbVar34 != pbVar31);
              goto code_r0x0c896aa4;
            }
            do {
              if ((pbVar41 != (byte *)((uint)pbVar31 & (uint)pbVar9)) ||
                 (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto code_r0x0c896ad0;
              pbVar31 = (byte *)piVar7[1];
            } while (pbVar34 != pbVar31);
            uVar19 = (uint)*(byte *)(piVar7 + 2);
            piVar10 = piVar7 + 2;
            if (-1 < (int)(uVar19 << 0x1f)) goto code_r0x0c89700c;
code_r0x0c896ab0:
            if ((piVar10[1] == uVar40) &&
               (iVar6 = func_0x0c130b48(piVar10[2],*(undefined4 *)((int)puVar11 + -0xbc),uVar40),
               iVar6 == 0)) {
code_r0x0c89703c:
              pbVar31 = *(byte **)((int)puVar11 + -0xc4);
              goto code_r0x0c896b68;
            }
          }
code_r0x0c896aca:
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
code_r0x0c896ad0:
        pbVar31 = *(byte **)((int)puVar11 + -0xc4);
      }
    }
    pbVar13 = (byte *)func_0x0c689664(0x20);
    if (pbVar13 + 8 != (byte *)0x0) {
      pbVar41 = *(byte **)((int)puVar11 + -0x98);
      iVar6 = *(int *)((int)puVar11 + -0x94);
      *(undefined4 *)(pbVar13 + 0x14) = *(undefined4 *)((int)puVar11 + -0x9c);
      *(byte **)(pbVar13 + 0x18) = pbVar41;
      uVar43 = *(undefined4 *)((int)puVar11 + -0xa8);
      uVar30 = *(undefined4 *)((int)puVar11 + -0xa4);
      uVar21 = *(undefined4 *)((int)puVar11 + -0xa0);
      *(int *)(pbVar13 + 0x1c) = iVar6;
      *(undefined4 *)((int)puVar11 + -0xa8) = 0;
      *(undefined4 *)(pbVar13 + 8) = uVar43;
      *(undefined4 *)(pbVar13 + 0xc) = uVar30;
      *(undefined4 *)(pbVar13 + 0x10) = uVar21;
      *(undefined4 *)((int)puVar11 + -0xa4) = 0;
      *(undefined4 *)((int)puVar11 + -0xa0) = 0;
      if (iVar6 == 0) {
        *(byte **)(pbVar13 + 0x14) = pbVar13 + 0x18;
      }
      else {
        *(byte **)(pbVar41 + 8) = pbVar13 + 0x18;
        *(undefined4 *)((int)puVar11 + -0x94) = 0;
        *(undefined4 *)((int)puVar11 + -0x9c) = *(undefined4 *)((int)puVar11 + -0xd0);
        *(undefined4 *)((int)puVar11 + -0x98) = 0;
      }
    }
    fVar49 = *(float *)(pbVar31 + 0x10);
    fVar48 = (float)(*(int *)(pbVar31 + 0xc) + 1);
    fVar47 = (float)pbVar28 * fVar49;
    *(byte **)(pbVar13 + 4) = pbVar34;
    pbVar13[0] = 0;
    pbVar13[1] = 0;
    pbVar13[2] = 0;
    pbVar13[3] = 0;
    if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
      if (pbVar28 == (byte *)0x0) {
        pbVar9 = (byte *)0x1;
        goto code_r0x0c8970b8;
      }
      iVar6 = *(int *)pbVar31;
      iVar29 = *(int *)((int)puVar11 + -200);
    }
    else {
      pbVar9 = (byte *)((int)pbVar28 * 2);
      if (pbVar28 < (byte *)0x3) {
        pbVar9 = pbVar9 + 1;
      }
      else if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
        pbVar9 = pbVar9 + 1;
      }
code_r0x0c8970b8:
      fVar49 = (float)FPRoundInt(fVar48 / fVar49,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
      if (pbVar25 < pbVar9) {
        pbVar25 = pbVar9;
      }
      if (pbVar25 == (byte *)0x1) {
        pbVar28 = *(byte **)(pbVar31 + 4);
        if ((byte *)0x1 < pbVar28) {
          pbVar25 = (byte *)0x2;
          goto code_r0x0c8971e8;
        }
        puVar35 = (undefined4 *)func_0x0c689664(8);
        iVar6 = *(int *)pbVar31;
        *(undefined4 **)pbVar31 = puVar35;
        if (iVar6 != 0) {
          pbVar25 = (byte *)0x2;
code_r0x0c897100:
          func_0x0c688864(iVar6,*(int *)(pbVar31 + 4) << 2);
          puVar35 = *(undefined4 **)pbVar31;
          goto code_r0x0c89710a;
        }
        pbVar25 = (byte *)0x2;
        *puVar35 = 0;
        pbVar31[4] = 2;
        pbVar31[5] = 0;
        pbVar31[6] = 0;
        pbVar31[7] = 0;
code_r0x0c89711c:
        iVar6 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar35 + iVar6) = 0;
          iVar6 = iVar6 + 4;
          if ((int)pbVar25 * 4 == iVar6) break;
          puVar35 = *(undefined4 **)pbVar31;
        }
        piVar7 = *(int **)(pbVar31 + 8);
        if (piVar7 != (int *)0x0) {
          pbVar9 = pbVar25 + -1;
          pbVar41 = (byte *)piVar7[1];
          if (((uint)pbVar9 & (uint)pbVar25) == 0) {
code_r0x0c897400:
            *(byte **)(*(int *)pbVar31 + ((uint)pbVar41 & (uint)pbVar9) * 4) = pbVar31 + 8;
            uVar40 = (uint)pbVar41 & (uint)pbVar9;
            piVar10 = (int *)*piVar7;
            while (piVar33 = piVar10, piVar33 != (int *)0x0) {
              uVar19 = piVar33[1] & (uint)pbVar9;
              if (uVar19 != uVar40) {
                if (*(int *)(*(int *)pbVar31 + uVar19 * 4) == 0) {
                  *(int **)(*(int *)pbVar31 + uVar19 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar33;
                  *piVar33 = **(undefined4 **)(*(int *)pbVar31 + uVar19 * 4);
                  **(int **)(*(int *)pbVar31 + uVar19 * 4) = (int)piVar33;
                  uVar19 = uVar40;
                  piVar33 = piVar7;
                }
              }
              uVar40 = uVar19;
              piVar7 = piVar33;
              piVar10 = (int *)*piVar33;
            }
          }
          else {
            if (pbVar25 <= pbVar41) {
              pbVar41 = pbVar41 + -((int)pbVar25 * ((uint)pbVar41 / (uint)pbVar25));
            }
            *(byte **)(*(int *)pbVar31 + (int)pbVar41 * 4) = pbVar31 + 8;
            for (piVar10 = (int *)*piVar7; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
              pbVar9 = (byte *)piVar10[1];
              if (pbVar25 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar25 * ((uint)pbVar9 / (uint)pbVar25));
              }
              if (pbVar9 != pbVar41) {
                if (*(int *)(*(int *)pbVar31 + (int)pbVar9 * 4) == 0) {
                  *(int **)(*(int *)pbVar31 + (int)pbVar9 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar10;
                  *piVar10 = **(int **)(*(int *)pbVar31 + (int)pbVar9 * 4);
                  **(undefined4 **)(*(int *)pbVar31 + (int)pbVar9 * 4) = piVar10;
                  pbVar9 = pbVar41;
                  piVar10 = piVar7;
                }
              }
              piVar7 = piVar10;
              pbVar41 = pbVar9;
            }
          }
        }
code_r0x0c8971ae:
        pbVar28 = *(byte **)(pbVar31 + 4);
code_r0x0c8971b2:
        iVar6 = *(int *)pbVar31;
        if (((uint)(pbVar28 + -1) & (uint)pbVar28) == 0) {
          pbVar34 = (byte *)((uint)pbVar34 & (uint)(pbVar28 + -1));
        }
        else if (pbVar28 <= pbVar34) {
          iVar29 = ((int)pbVar34 - (int)pbVar28 * ((uint)pbVar34 / (uint)pbVar28)) * 4;
          *(int *)((int)puVar11 + -200) = iVar29;
          goto code_r0x0c896b54;
        }
      }
      else {
        if (((uint)(pbVar25 + -1) & (uint)pbVar25) != 0) {
          pbVar25 = (byte *)func_0x0c14b6ec(pbVar25);
        }
        pbVar28 = *(byte **)(pbVar31 + 4);
        if (pbVar28 < pbVar25) {
          if ((byte *)0x3fffffff < pbVar25) goto code_r0x0c89753a;
          puVar35 = (undefined4 *)func_0x0c689664((int)pbVar25 << 2);
          iVar6 = *(int *)pbVar31;
          *(undefined4 **)pbVar31 = puVar35;
          if (iVar6 != 0) goto code_r0x0c897100;
code_r0x0c89710a:
          pbVar9 = (byte *)0x0;
          *(byte **)(pbVar31 + 4) = pbVar25;
          *puVar35 = 0;
          if (pbVar25 != (byte *)0x1) {
            puVar35 = *(undefined4 **)pbVar31;
            goto code_r0x0c89711c;
          }
          piVar7 = *(int **)(pbVar31 + 8);
          if (piVar7 != (int *)0x0) {
            pbVar41 = (byte *)piVar7[1];
            goto code_r0x0c897400;
          }
          goto code_r0x0c8971ae;
        }
code_r0x0c8971e8:
        if (pbVar28 <= pbVar25) goto code_r0x0c8971b2;
        fVar49 = (float)FPRoundInt((float)*(uint *)(pbVar31 + 0xc) / *(float *)(pbVar31 + 0x10),0x20
                                   ,1,0);
        pbVar9 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
        pbVar41 = pbVar25;
        if (((byte *)0x2 < pbVar28) && (((uint)(pbVar28 + -1) & (uint)pbVar28) == 0)) {
          if ((byte *)0x1 < pbVar9) {
            pbVar9 = (byte *)(1 << (0x20U - LZCOUNT(pbVar9 + -1) & 0xff));
            if (pbVar25 < pbVar9) goto code_r0x0c89721c;
            goto code_r0x0c897220;
          }
          if (pbVar9 <= pbVar25) goto code_r0x0c89747e;
          pbVar41 = (byte *)0x1;
code_r0x0c897228:
          puVar35 = (undefined4 *)func_0x0c689664((int)pbVar41 * 4);
          iVar6 = *(int *)pbVar31;
          *(undefined4 **)pbVar31 = puVar35;
          if (iVar6 == 0) {
            *(byte **)(pbVar31 + 4) = pbVar41;
          }
          else {
            func_0x0c688864(iVar6,*(int *)(pbVar31 + 4) << 2);
            puVar35 = *(undefined4 **)pbVar31;
            *(byte **)(pbVar31 + 4) = pbVar41;
          }
          *puVar35 = 0;
          if (pbVar41 == (byte *)0x1) {
            piVar7 = *(int **)(pbVar31 + 8);
            if (piVar7 != (int *)0x0) {
              pbVar25 = (byte *)0x0;
              pbVar9 = (byte *)piVar7[1];
code_r0x0c8974d6:
              *(byte **)(*(int *)pbVar31 + ((uint)pbVar9 & (uint)pbVar25) * 4) = pbVar31 + 8;
              uVar40 = (uint)pbVar9 & (uint)pbVar25;
              piVar10 = (int *)*piVar7;
              while (piVar33 = piVar10, piVar33 != (int *)0x0) {
                uVar19 = piVar33[1] & (uint)pbVar25;
                if (uVar19 != uVar40) {
                  if (*(int *)(*(int *)pbVar31 + uVar19 * 4) == 0) {
                    *(int **)(*(int *)pbVar31 + uVar19 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar33;
                    *piVar33 = **(undefined4 **)(*(int *)pbVar31 + uVar19 * 4);
                    **(int **)(*(int *)pbVar31 + uVar19 * 4) = (int)piVar33;
                    uVar19 = uVar40;
                    piVar33 = piVar7;
                  }
                }
                uVar40 = uVar19;
                piVar7 = piVar33;
                piVar10 = (int *)*piVar33;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*(int *)pbVar31 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)pbVar41 * 4 != iVar6);
            piVar7 = *(int **)(pbVar31 + 8);
            if (piVar7 != (int *)0x0) {
              pbVar25 = pbVar41 + -1;
              pbVar9 = (byte *)piVar7[1];
              if (((uint)pbVar41 & (uint)pbVar25) == 0) goto code_r0x0c8974d6;
              if (pbVar41 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar41 * ((uint)pbVar9 / (uint)pbVar41));
              }
              *(byte **)(*(int *)pbVar31 + (int)pbVar9 * 4) = pbVar31 + 8;
              for (piVar10 = (int *)*piVar7; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                pbVar25 = (byte *)piVar10[1];
                if (pbVar41 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar41 * ((uint)pbVar25 / (uint)pbVar41));
                }
                if (pbVar25 != pbVar9) {
                  if (*(int *)(*(int *)pbVar31 + (int)pbVar25 * 4) == 0) {
                    *(int **)(*(int *)pbVar31 + (int)pbVar25 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar10;
                    *piVar10 = **(int **)(*(int *)pbVar31 + (int)pbVar25 * 4);
                    **(undefined4 **)(*(int *)pbVar31 + (int)pbVar25 * 4) = piVar10;
                    pbVar25 = pbVar9;
                    piVar10 = piVar7;
                  }
                }
                piVar7 = piVar10;
                pbVar9 = pbVar25;
              }
            }
          }
          goto code_r0x0c8971ae;
        }
        pbVar9 = (byte *)func_0x0c14b6ec();
        if (pbVar25 < pbVar9) {
code_r0x0c89721c:
          pbVar41 = pbVar9;
          if (pbVar28 <= pbVar9) goto code_r0x0c8971ae;
code_r0x0c897220:
          if ((byte *)0x3fffffff < pbVar41) goto code_r0x0c89753a;
          goto code_r0x0c897228;
        }
code_r0x0c89747e:
        if (pbVar25 != (byte *)0x0) goto code_r0x0c897220;
        pbVar31[0] = 0;
        pbVar31[1] = 0;
        pbVar31[2] = 0;
        pbVar31[3] = 0;
        if (*(int *)pbVar31 == 0) {
          pbVar31[4] = 0;
          pbVar31[5] = 0;
          pbVar31[6] = 0;
          pbVar31[7] = 0;
          iVar6 = 0;
        }
        else {
          func_0x0c688864(*(int *)pbVar31,*(int *)(pbVar31 + 4) << 2);
          iVar6 = *(int *)pbVar31;
          pbVar31[4] = 0;
          pbVar31[5] = 0;
          pbVar31[6] = 0;
          pbVar31[7] = 0;
        }
        pbVar28 = (byte *)0x0;
      }
      iVar29 = (int)pbVar34 << 2;
      *(int *)((int)puVar11 + -200) = iVar29;
    }
code_r0x0c896b54:
    puVar35 = *(undefined4 **)(iVar6 + iVar29);
    if (puVar35 == (undefined4 *)0x0) {
      uVar43 = *(undefined4 *)(pbVar31 + 8);
      *(byte **)(pbVar31 + 8) = pbVar13;
      *(undefined4 *)pbVar13 = uVar43;
      *(byte **)(iVar6 + *(int *)((int)puVar11 + -200)) = pbVar31 + 8;
      if (*(int *)pbVar13 != 0) {
        pbVar9 = *(byte **)(*(int *)pbVar13 + 4);
        if (((uint)pbVar28 & (uint)(pbVar28 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbVar28 + -1));
        }
        else if (pbVar28 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar28 * ((uint)pbVar9 / (uint)pbVar28));
        }
        *(byte **)(*(int *)pbVar31 + (int)pbVar9 * 4) = pbVar13;
      }
    }
    else {
      *(undefined4 *)pbVar13 = *puVar35;
      *puVar35 = pbVar13;
    }
    *(int *)(pbVar31 + 0xc) = *(int *)(pbVar31 + 0xc) + 1;
code_r0x0c896b68:
    if (*(int *)((int)puVar11 + -0x98) != 0) {
      func_0x0c894c18();
    }
    if ((int)((uint)*(byte *)((int)puVar11 + -0xa8) << 0x1f) < 0) {
      func_0x0c688864(*(undefined4 *)((int)puVar11 + -0xa0),
                      *(uint *)((int)puVar11 + -0xa8) & 0xfffffffe);
    }
    if (*(int *)((int)puVar11 + -0xb0) != 0) {
      func_0x0c894c18();
    }
    pbVar13 = *(byte **)(pbVar31 + 4);
    if ((*unaff_r11 & 1) == 0) {
code_r0x0c896cd8:
      pbVar41 = unaff_r11 + 1;
      uVar40 = (uint)(*unaff_r11 >> 1);
      uVar19 = uVar40;
      pbVar9 = pbVar41;
      if (3 < uVar40) goto code_r0x0c896ba0;
code_r0x0c896cea:
      uVar20 = uVar40;
      uVar19 = uVar40;
      pbVar9 = pbVar41;
      if (uVar40 != 2) goto code_r0x0c896bd8;
code_r0x0c896cf6:
      uVar40 = uVar40 ^ (uint)pbVar41[1] << 8;
    }
    else {
code_r0x0c896b94:
      uVar40 = *(uint *)(unaff_r11 + 4);
      pbVar41 = *(byte **)(unaff_r11 + 8);
      uVar19 = uVar40;
      pbVar9 = pbVar41;
      if (uVar40 < 4) goto code_r0x0c896cea;
code_r0x0c896ba0:
      pbVar41 = pbVar9 + (uVar19 - 4 & 0xfffffffc) + 4;
      pbVar34 = pbVar9;
      uVar40 = uVar19;
      do {
        pbVar25 = pbVar34 + 4;
        uVar40 = uVar40 * 0x5bd1e995 ^
                 (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar34 = pbVar25;
      } while (pbVar25 != pbVar41);
      uVar20 = uVar19 & 3;
      if ((uVar19 & 3) == 2) goto code_r0x0c896cf6;
code_r0x0c896bd8:
      if (uVar20 == 3) {
        uVar40 = uVar40 ^ (uint)pbVar41[2] << 0x10 ^ (uint)pbVar41[1] << 8;
      }
      else if (uVar20 != 1) goto code_r0x0c896bec;
    }
    uVar40 = (*pbVar41 ^ uVar40) * 0x5bd1e995;
code_r0x0c896bec:
    if (pbVar13 == (byte *)0x0) {
      return;
    }
    uVar40 = (uVar40 ^ uVar40 >> 0xd) * 0x5bd1e995;
    pbVar25 = pbVar13 + -1;
    pbVar34 = (byte *)(uVar40 ^ uVar40 >> 0xf);
    *(uint *)((int)puVar11 + -0xbc) = (uint)pbVar25 & (uint)pbVar13;
    if (((uint)pbVar25 & (uint)pbVar13) == 0) {
      pbVar28 = (byte *)((uint)pbVar34 & (uint)pbVar25);
    }
    else {
      pbVar28 = pbVar34;
      if (pbVar13 <= pbVar34) {
        pbVar28 = pbVar34 + -((int)pbVar13 * ((uint)pbVar34 / (uint)pbVar13));
      }
    }
    piVar7 = *(int **)(*(int *)pbVar31 + (int)pbVar28 * 4);
    if (piVar7 == (int *)0x0) {
      return;
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) {
      return;
    }
    do {
      pbVar41 = (byte *)piVar7[1];
      if (pbVar34 == pbVar41) {
code_r0x0c896c3e:
        uVar40 = (uint)*(byte *)(piVar7 + 2);
        pbVar41 = (byte *)(piVar7 + 2);
        if ((int)(uVar40 << 0x1f) < 0) goto code_r0x0c896c50;
code_r0x0c896d22:
        if (uVar19 == uVar40 >> 1) {
          if (uVar19 == 0) goto code_r0x0c896d4c;
          pbVar17 = pbVar9 + -1;
          pbVar31 = pbVar41;
          while( true ) {
            pbVar31 = pbVar31 + 1;
            pbVar17 = pbVar17 + 1;
            if (*pbVar31 != *pbVar17) break;
            if (pbVar41 + ((uVar40 >> 1) - (int)pbVar31) == (byte *)0x0) goto code_r0x0c896d4c;
          }
        }
      }
      else {
        if (*(int *)((int)puVar11 + -0xbc) != 0) {
          do {
            while (pbVar13 <= pbVar41) {
              if (pbVar28 != pbVar41 + -((int)pbVar13 * ((uint)pbVar41 / (uint)pbVar13))) {
                return;
              }
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) {
                return;
              }
              pbVar41 = (byte *)piVar7[1];
              if (pbVar41 == pbVar34) goto code_r0x0c896c3e;
            }
            if (pbVar41 != pbVar28) {
              return;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) {
              return;
            }
            pbVar41 = (byte *)piVar7[1];
          } while (pbVar34 != pbVar41);
          goto code_r0x0c896c3e;
        }
        do {
          if (pbVar28 != (byte *)((uint)pbVar41 & (uint)pbVar25)) {
            return;
          }
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) {
            return;
          }
          pbVar41 = (byte *)piVar7[1];
        } while (pbVar34 != pbVar41);
        uVar40 = (uint)*(byte *)(piVar7 + 2);
        pbVar41 = (byte *)(piVar7 + 2);
        if (-1 < (int)(uVar40 << 0x1f)) goto code_r0x0c896d22;
code_r0x0c896c50:
        if (*(uint *)(pbVar41 + 4) == uVar19) {
          uVar43 = *(undefined4 *)(pbVar41 + 8);
          *(byte **)((int)puVar11 + -0xc4) = pbVar9;
          iVar6 = func_0x0c130b48(uVar43,pbVar9,uVar19);
          pbVar9 = *(byte **)((int)puVar11 + -0xc4);
          if (iVar6 == 0) goto code_r0x0c896d4c;
        }
      }
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) {
        return;
      }
    } while( true );
  }
  pbVar28 = *(byte **)(unaff_r11 + 4);
  pbVar25 = *(byte **)(unaff_r11 + 8);
  if (pbVar28 < (byte *)0xb) {
    *(char *)((int)puVar11 + -0xa8) = (char)((int)pbVar28 << 1);
    puVar42 = (undefined1 *)((int)puVar11 + -0xa7);
code_r0x0c89708e:
    func_0x0c4c7d80(puVar42,pbVar25,pbVar28 + 1);
    goto code_r0x0c8969ae;
  }
  if (pbVar28 < (byte *)0xfffffff0) {
    puVar42 = (undefined1 *)func_0x0c689664((uint)(pbVar28 + 0x10) & 0xfffffff0);
    *(uint *)((int)puVar11 + -0xa8) = (uint)(pbVar28 + 0x10) & 0xfffffff0 | 1;
    *(byte **)((int)puVar11 + -0xa4) = pbVar28;
    *(undefined1 **)((int)puVar11 + -0xa0) = puVar42;
    pbVar9 = *(byte **)((int)puVar11 + -0xb4);
    goto code_r0x0c89708e;
  }
code_r0x0c89753a:
  puVar44 = &UNK_0c89753f;
  func_0x0c12bcb8();
  iVar6 = iRam2013d20c;
  *(undefined **)((int)puVar11 + -0xd4) = puVar44;
  *(byte **)((int)puVar11 + -0xd8) = unaff_r11;
  *(byte **)((int)puVar11 + -0xdc) = pbVar41;
  *(byte **)((int)puVar11 + -0xe0) = pbVar25;
  *(byte **)((int)puVar11 + -0xe4) = pbVar28;
  *(undefined1 **)((int)puVar11 + -0xe8) = (undefined1 *)((int)puVar11 + -0xd0);
  *(byte **)((int)puVar11 + -0xec) = pbVar13;
  *(byte **)((int)puVar11 + -0xf0) = pbVar31;
  *(byte **)((int)puVar11 + -0xf4) = pbVar34;
  puVar35 = (undefined4 *)((int)puVar11 + -0x130);
  if (iRam2013d20c != 0) {
    iVar29 = 0;
    do {
      *(undefined4 *)(iRam2013d208 + iVar29 * 4) = 0;
      piVar7 = piRam2013d210;
      iVar29 = iVar29 + 1;
    } while (iVar6 != iVar29);
    piRam2013d210 = (int *)0x0;
    uRam2013d214 = 0;
    if (piVar7 != (int *)0x0) {
      bVar23 = *(byte *)(piVar7 + 7);
      piVar10 = (int *)*piVar7;
      while( true ) {
        piVar33 = piVar10;
        if ((int)((uint)bVar23 << 0x1f) < 0) {
          func_0x0c688864(piVar7[9],piVar7[7] & 0xfffffffe);
          func_0x0c688864(piVar7,0x2c);
        }
        else {
          func_0x0c688864(piVar7,0x2c);
        }
        if (piVar33 == (int *)0x0) break;
        bVar23 = *(byte *)(piVar33 + 7);
        piVar10 = (int *)*piVar33;
        piVar7 = piVar33;
      }
    }
  }
  iVar6 = iRam2013d220;
  if (iRam2013d220 != 0) {
    iVar29 = 0;
    do {
      *(undefined4 *)(iRam2013d21c + iVar29 * 4) = 0;
      piVar7 = piRam2013d224;
      iVar29 = iVar29 + 1;
    } while (iVar6 != iVar29);
    piRam2013d224 = (int *)0x0;
    uRam2013d228 = 0;
    if (piVar7 != (int *)0x0) {
      bVar23 = *(byte *)(piVar7 + 7);
      piVar10 = (int *)*piVar7;
      while( true ) {
        piVar33 = piVar10;
        if ((int)((uint)bVar23 << 0x1f) < 0) {
          func_0x0c688864(piVar7[9],piVar7[7] & 0xfffffffe);
          func_0x0c688864(piVar7,0x2c);
        }
        else {
          func_0x0c688864(piVar7,0x2c);
        }
        if (piVar33 == (int *)0x0) break;
        bVar23 = *(byte *)(piVar33 + 7);
        piVar10 = (int *)*piVar33;
        piVar7 = piVar33;
      }
    }
  }
  pbVar9 = pbRam2013d1f8;
  pbVar34 = (byte *)0x0;
  piVar10 = (int *)0x2013d1f4;
  *(undefined4 *)((int)puVar11 + -0x11c) = 0x14;
  *(undefined4 *)((int)puVar11 + -0x117) = uRam2cc99be8;
  *(undefined2 *)((int)puVar11 + -0x113) = uRam2cc99bec;
  *(undefined1 *)((int)puVar11 + -0x111) = 0;
  *(undefined4 *)((int)puVar11 + -0x11b) = uRam2cc99be4;
  *(undefined **)((int)puVar11 + -0x104) = &UNK_0c954b19;
  *(undefined4 *)((int)puVar11 + -0x100) = 0;
  *(undefined1 *)((int)puVar11 + -0xfc) = 0;
  *(undefined4 *)((int)puVar11 + -0x110) = *(undefined4 *)((int)puVar11 + -0x11c);
  *(undefined4 *)((int)puVar11 + -0x10c) = *(undefined4 *)((int)puVar11 + -0x118);
  *(undefined4 *)((int)puVar11 + -0x108) = *(undefined4 *)((int)puVar11 + -0x114);
  if (pbRam2013d1f8 == (byte *)0x0) {
code_r0x0c89785c:
    pbVar34 = pbRam2013d1f8;
    if ((*(byte *)((int)puVar11 + -0x110) & 1) == 0) {
      pbVar25 = (byte *)(uint)(*(byte *)((int)puVar11 + -0x110) >> 1);
      pbVar9 = (byte *)((int)puVar11 + -0x10f);
      pbVar31 = pbVar25;
      pbVar13 = pbVar9;
      if (pbVar25 < (byte *)0x4) goto code_r0x0c897ae0;
code_r0x0c897878:
      pbVar9 = pbVar13 + ((uint)(pbVar31 + -4) & 0xfffffffc) + 4;
      pbVar25 = pbVar13;
      pbVar28 = pbVar31;
      do {
        pbVar17 = pbVar25 + 4;
        pbVar28 = (byte *)((int)pbVar28 * 0x5bd1e995 ^
                          (*(int *)pbVar25 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar25 = pbVar17;
      } while (pbVar17 != pbVar9);
      pbVar25 = (byte *)((uint)pbVar31 & 3);
      if (pbVar25 == (byte *)0x2) goto code_r0x0c897aec;
code_r0x0c8978b0:
      if (pbVar25 == (byte *)0x3) {
        pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
        goto code_r0x0c8978ba;
      }
      if (pbVar25 == (byte *)0x1) goto code_r0x0c8978ba;
    }
    else {
      pbVar25 = *(byte **)((int)puVar11 + -0x10c);
      pbVar9 = *(byte **)((int)puVar11 + -0x108);
      pbVar31 = pbVar25;
      pbVar13 = pbVar9;
      if ((byte *)0x3 < pbVar25) goto code_r0x0c897878;
code_r0x0c897ae0:
      pbVar28 = pbVar25;
      pbVar31 = pbVar25;
      pbVar13 = pbVar9;
      if (pbVar25 != (byte *)0x2) goto code_r0x0c8978b0;
code_r0x0c897aec:
      pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar9[1] << 8);
code_r0x0c8978ba:
      pbVar28 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar28) * 0x5bd1e995);
    }
    uVar40 = ((uint)pbVar28 ^ (uint)pbVar28 >> 0xd) * 0x5bd1e995;
    pbVar9 = (byte *)(uVar40 ^ uVar40 >> 0xf);
    if (pbRam2013d1f8 == (byte *)0x0) {
      *(undefined4 *)((int)puVar11 + -0x124) = 0;
    }
    else {
      unaff_r11 = pbRam2013d1f8 + -1;
      *(uint *)((int)puVar11 + -0x128) = (uint)pbRam2013d1f8 & (uint)unaff_r11;
      if (((uint)pbRam2013d1f8 & (uint)unaff_r11) == 0) {
        pbVar41 = (byte *)((uint)pbVar9 & (uint)unaff_r11);
      }
      else {
        pbVar41 = pbVar9;
        if (pbRam2013d1f8 <= pbVar9) {
          pbVar41 = pbVar9 + -((int)pbRam2013d1f8 * ((uint)pbVar9 / (uint)pbRam2013d1f8));
        }
      }
      piVar7 = *(int **)(pbRam2013d1f4 + (int)pbVar41 * 4);
      *(int *)((int)puVar11 + -0x124) = (int)pbVar41 << 2;
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        *(byte **)((int)puVar11 + -300) = pbVar13;
        do {
          pbVar13 = (byte *)piVar7[1];
          if (pbVar9 == pbVar13) {
code_r0x0c89792e:
            uVar40 = (uint)*(byte *)(piVar7 + 2);
            piVar33 = piVar7 + 2;
            if ((int)(uVar40 << 0x1f) < 0) goto code_r0x0c89793a;
code_r0x0c897aa2:
            if (pbVar31 == (byte *)(uVar40 >> 1)) {
              if (pbVar31 == (byte *)0x0) goto code_r0x0c8979e0;
              pcVar16 = (char *)(*(int *)((int)puVar11 + -300) + -1);
              piVar32 = piVar33;
              while( true ) {
                piVar32 = (int *)((int)piVar32 + 1);
                pcVar16 = pcVar16 + 1;
                if (*(char *)piVar32 != *pcVar16) break;
                if ((char *)((int)piVar33 + ((uVar40 >> 1) - (int)piVar32)) == (char *)0x0)
                goto code_r0x0c8979e0;
              }
            }
          }
          else {
            if (*(int *)((int)puVar11 + -0x128) != 0) {
              do {
                if (pbVar34 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar34 * ((uint)pbVar13 / (uint)pbVar34));
                }
                if ((pbVar41 != pbVar13) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                goto code_r0x0c897958;
                pbVar13 = (byte *)piVar7[1];
              } while (pbVar9 != pbVar13);
              goto code_r0x0c89792e;
            }
            do {
              if ((pbVar41 != (byte *)((uint)unaff_r11 & (uint)pbVar13)) ||
                 (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto code_r0x0c897958;
              pbVar13 = (byte *)piVar7[1];
            } while (pbVar9 != pbVar13);
            uVar40 = (uint)*(byte *)(piVar7 + 2);
            piVar33 = piVar7 + 2;
            if (-1 < (int)(uVar40 << 0x1f)) goto code_r0x0c897aa2;
code_r0x0c89793a:
            if (((byte *)piVar33[1] == pbVar31) &&
               (iVar6 = func_0x0c130b48(piVar33[2],*(undefined4 *)((int)puVar11 + -300),pbVar31),
               iVar6 == 0)) goto code_r0x0c8979e0;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
code_r0x0c897958:
    pbVar31 = (byte *)func_0x0c689664(0x20);
    pbVar25 = pbVar31 + 8;
    if (pbVar25 != (byte *)0x0) {
      if ((int)((uint)*(byte *)((int)puVar11 + -0x110) << 0x1f) < 0) {
        pbVar41 = *(byte **)((int)puVar11 + -0x10c);
        unaff_r11 = *(byte **)((int)puVar11 + -0x108);
        if (pbVar41 < (byte *)0xb) {
          pbVar31[8] = (byte)((int)pbVar41 << 1);
          pbVar13 = pbVar31 + 9;
        }
        else {
          cVar46 = pbVar41 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < pbVar41) {
code_r0x0c898532:
            puVar44 = &UNK_0c898537;
            iVar24 = func_0x0c12bcb8();
            iVar29 = iRam0000001f;
            piVar7 = piRam0000001b;
            uVar40 = uRam00000017;
            iVar6 = iRam00000013;
            if (cVar46 != '\0') {
              *(undefined **)((int)puVar11 + -0x134) = puVar44;
              *(undefined1 **)((int)puVar11 + -0x138) = (undefined1 *)((int)puVar11 + -0x130);
              *(byte **)((int)puVar11 + -0x13c) = pbVar25;
              *(byte **)((int)puVar11 + -0x140) = pbVar9;
              *(undefined4 *)((int)puVar11 + -0x144) = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              *(int *)((int)puVar11 + -0x154) = iVar6;
              *(uint *)((int)puVar11 + -0x150) = uRam00000017;
              uRam00000017 = 0;
              *(int **)((int)puVar11 + -0x14c) = piRam0000001b;
              piRam0000001b = (int *)0x0;
              *(int *)((int)puVar11 + -0x148) = iVar29;
              if (iVar29 != 0) {
                uVar19 = piVar7[1];
                if ((uVar40 & uVar40 - 1) == 0) {
                  uVar19 = uVar19 & uVar40 - 1;
                }
                else if (uVar40 <= uVar19) {
                  uVar19 = uVar19 - uVar40 * (uVar19 / uVar40);
                }
                *(undefined1 **)(iVar6 + uVar19 * 4) = (undefined1 *)((int)puVar11 + -0x14c);
                if (iRam0000001f != 0) {
                  uVar40 = *(uint *)((int)piRam0000001b + 4);
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar40 = uVar40 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar40) {
                    uVar40 = uVar40 - uRam00000017 * (uVar40 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar40 * 4) = 0x1b;
                }
                piVar7 = *(int **)((int)puVar11 + -0x14c);
              }
              if (piVar7 != (int *)0x0) {
                bVar23 = *(byte *)(piVar7 + 7);
                piVar10 = (int *)*piVar7;
                while( true ) {
                  piVar33 = piVar10;
                  if ((int)((uint)bVar23 << 0x1f) < 0) {
                    func_0x0c688864(piVar7[9],piVar7[7] & 0xfffffffe);
                    func_0x0c688864(piVar7,0x2c);
                  }
                  else {
                    func_0x0c688864(piVar7,0x2c);
                  }
                  if (piVar33 == (int *)0x0) break;
                  bVar23 = *(byte *)(piVar33 + 7);
                  piVar10 = (int *)*piVar33;
                  piVar7 = piVar33;
                }
              }
              iVar6 = *(int *)((int)puVar11 + -0x154);
              *(undefined4 *)((int)puVar11 + -0x154) = 0;
              if (iVar6 != 0) {
                func_0x0c688864(iVar6,*(int *)((int)puVar11 + -0x150) << 2);
              }
              return;
            }
            puVar42 = (undefined1 *)((int)puVar11 + 0x32);
            piVar10[0x19] = (int)puVar42;
            *(undefined1 **)(iVar24 + 0x41) = puVar42;
            *(char *)(iVar24 + 0x7f) = (char)(piVar10 + 0x30);
            *(undefined1 **)(iVar24 + 0x11) = puVar42;
            *(int **)(iVar24 + 0xd2) = piVar10 + 0x30;
            uVar22 = (undefined1)((int)piVar10 + -99);
            *(undefined1 *)(iVar24 + 0x83) = uVar22;
            uVar4 = (undefined1)(iVar24 + 0x6e);
            *(undefined1 *)((int)piVar10 + 0xd1) = uVar4;
            uVar5 = SUB41(puVar42,0);
            *(undefined1 *)(iVar24 + -0x26) = uVar5;
            *(char *)((int)piVar10 + 0xd5) = (char)iVar24 + -0x33;
            *(undefined1 *)(iVar24 + -0x16) = uVar5;
            *(undefined1 *)(iVar24 + 0x7f) = uVar22;
            iVar6 = *(int *)(iVar24 + 0x72);
            *(int **)(iVar24 + 0x82) = piVar10;
            *(int *)(iVar24 + 0xc2) = iVar6;
            piVar10[0x19] = (int)puVar42;
            *(undefined1 *)((int)piVar10 + 9) = uVar4;
            *(undefined1 *)(iVar24 + 0x87) = uVar22;
            iVar29 = *(int *)(iVar24 + 0xb2);
            *(undefined1 **)(iVar6 + 0x44) = puVar42;
            *(undefined1 *)(iVar29 + 9) = uVar22;
            piVar10[0x19] = (int)puVar42;
            iVar29 = (int)*(short *)(iVar29 * 2);
            piVar10[0x15] = (int)piVar10 + 0x62;
            *(int *)(iVar24 + 0xb2) = (int)piVar10 + -99;
            *(undefined1 **)(iVar6 + 100) = puVar42;
            uVar43 = *(undefined4 *)(iVar29 + 0x44);
            iVar37 = (int)*(short *)(iVar24 + 0x6e + iVar29);
            puVar42 = (undefined1 *)(uint)*(byte *)(iVar24 + 0x73);
            *(undefined1 *)(iVar6 + 0xd) = uVar5;
            *(int *)(iVar24 + 0xa2) = iVar37;
            iVar29 = piVar10[5];
            iVar38 = *(int *)(iVar37 + 100);
            piVar10[0x19] = iVar38;
            sVar1 = *(short *)(iVar37 * 2);
            piVar10[0x15] = (int)puVar42;
            *(undefined4 *)(iVar29 + 0x44) = uVar43;
            *(int *)(iVar6 + 100) = iVar38;
            uVar43 = *(undefined4 *)(sVar1 + 0x44);
            piVar10[0x19] = iVar38;
            sVar1 = *(short *)(iVar29 * 4);
            *(char *)((int)piVar10 + 9) = (char)iVar38;
            *(char *)(sVar1 + 0x11) = (char)uVar43;
            sVar1 = *(short *)(iVar29 + sVar1);
            iVar24 = *(int *)(iVar29 + 0x14);
            *(int *)(sVar1 + 0x54) = iVar29;
            *(char *)(iVar29 + 0x19) = (char)sVar1;
            iVar29 = *(int *)(iVar29 + 100);
            iVar6 = (int)*(short *)(iVar24 + iVar29);
            *(char *)(iVar24 + 9) = (char)*(short *)(iVar24 + iVar29);
            *(undefined4 *)(iVar6 + 0x34) = uVar43;
            uVar2 = *(undefined2 *)(iVar29 * 2);
            *(char *)(iVar6 + 1) = (char)uVar43;
            *(char *)(iVar6 + 0x19) = (char)iVar29;
            iVar6 = *(int *)(iVar6 + 100);
            sVar1 = *(short *)(iVar24 + iVar6);
            *(char *)(iVar24 + 0x11) = (char)uVar2;
            *(char *)(iVar6 + 1) = (char)iVar38;
            *(char *)(sVar1 + 0x19) = (char)iVar6;
            iVar6 = *(int *)(sVar1 + 100);
            do {
              iVar29 = (int)*(short *)(iVar24 + iVar6);
              *(char *)(iVar24 + 9) = (char)*(short *)(iVar24 + iVar6);
              *(undefined4 *)(iVar29 + 0x34) = uVar43;
              uVar2 = *(undefined2 *)(iVar6 * 2);
              *(char *)(iVar29 + 1) = (char)uVar43;
              *(char *)(iVar29 + 0x19) = (char)iVar6;
              iVar6 = *(int *)(iVar29 + 100);
              sVar1 = *(short *)(iVar24 + iVar6);
              *(char *)(iVar24 + 0x11) = (char)uVar2;
              *(char *)(sVar1 + 9) = (char)uVar43;
              *(char *)(iVar24 * 2 + 0x19) = (char)iVar6;
              iVar29 = *(int *)(iVar24 * 2 + 100);
              sVar1 = *(short *)(iVar24 + iVar29);
              *(char *)(iVar24 + 9) = (char)sVar1;
              *(undefined4 *)(sVar1 + 0x34) = uVar43;
              sVar3 = *(short *)(iVar29 * 2);
              *(undefined4 *)(sVar1 + 0x34) = uVar43;
              *(int *)(iVar24 + 0x54) = iVar24;
              uVar22 = (undefined1)iVar38;
              *(undefined1 *)(sVar3 + 0xd) = uVar22;
              iVar6 = *(int *)(iVar24 + 0x74);
              *(char *)(iVar6 + 0x19) = (char)iVar29;
              iVar29 = *(int *)(iVar6 + 100);
              sVar1 = *(short *)(iVar24 + iVar29);
              *(char *)(iVar24 + 9) = (char)sVar1;
              *(undefined4 *)(sVar1 + 0x34) = uVar43;
              sVar3 = *(short *)(iVar29 * 2);
              *(undefined4 *)(sVar1 + 0x34) = uVar43;
              iVar6 = *(int *)(iVar24 + 0x14);
              *(int *)(iVar24 + 0x54) = iVar24;
              *(undefined1 *)(sVar3 + 0xd) = uVar22;
              *(int *)(iVar24 + 0x14) = iVar6;
              *(char *)(iVar24 + 0x11) = (char)puVar42;
              *(char *)(iVar6 + 0x19) = (char)iVar29;
              iVar37 = *(int *)(iVar6 + 100);
              sVar1 = *(short *)(iVar24 + iVar37);
              *(char *)(iVar24 + 9) = (char)sVar1;
              *(undefined4 *)(sVar1 + 0x34) = uVar43;
              sVar1 = *(short *)(iVar37 * 2);
              iVar6 = (int)sVar1;
              *(int *)(iVar24 + 0x34) = iVar6;
              iVar29 = *(int *)(iVar37 + 0x44);
              *(undefined1 *)(iVar6 + 0xd) = uVar22;
              sVar3 = *(short *)(iVar24 + iVar37);
              iVar38 = (int)sVar3;
              *(int *)(iVar29 + 0x54) = iVar29;
              *(char *)(iVar24 + 0x11) = (char)sVar1;
              *(char *)(iVar37 + 0x19) = (char)iVar29;
              *(int *)(iVar6 + 0x54) = iVar38;
              *(int *)(iVar24 + 0x54) = iVar24;
              *(char *)(iVar37 + 0x11) = (char)iVar24;
              *(int *)(iVar6 + 0x34) = iVar38;
              *(char *)(iVar29 + 0x19) = (char)iVar37;
              iVar29 = *(int *)(iVar29 + 100);
              sVar1 = *(short *)(iVar24 + iVar29);
              *(char *)(iVar24 + 9) = (char)sVar1;
              *(int *)(sVar1 + 0x34) = iVar38 << 1;
              sVar1 = *(short *)(iVar29 * 2);
              *(int *)(iVar24 + 0x34) = (int)sVar1;
              iVar6 = *(int *)(iVar29 + 0x44);
              *(char *)(sVar1 + 0xd) = (char)sVar3;
              *(char *)(iVar6 + 9) = (char)sVar1;
              *(int *)(iVar6 + 0x14) = iVar29;
              *(int *)(iVar24 + 0x54) = iVar6;
              iVar38 = *(int *)((int)puVar11 + 0x280);
              uVar43 = 0xcc5a9e4;
              puVar42 = (undefined1 *)((int)puVar11 + -0xa0);
              coprocessor_load(0xc,in_cr2,0xcc5a7bc);
              iVar6 = 0xcc5a8bc;
            } while( true );
          }
          *(uint *)((int)puVar11 + -0x128) = (uint)(pbVar41 + 0x10) & 0xfffffff0;
          pbVar13 = (byte *)func_0x0c689664((uint)(pbVar41 + 0x10) & 0xfffffff0);
          uVar40 = *(uint *)((int)puVar11 + -0x128);
          *(byte **)(pbVar31 + 0x10) = pbVar13;
          *(uint *)(pbVar31 + 8) = uVar40 | 1;
          *(byte **)(pbVar31 + 0xc) = pbVar41;
        }
        func_0x0c4c7d80(pbVar13,unaff_r11,pbVar41 + 1);
      }
      else {
        uVar43 = *(undefined4 *)((int)puVar11 + -0x10c);
        uVar30 = *(undefined4 *)((int)puVar11 + -0x108);
        *(undefined4 *)pbVar25 = *(undefined4 *)((int)puVar11 + -0x110);
        *(undefined4 *)(pbVar31 + 0xc) = uVar43;
        *(undefined4 *)(pbVar31 + 0x10) = uVar30;
      }
      uVar30 = *(undefined4 *)((int)puVar11 + -0xfc);
      uVar43 = *(undefined4 *)((int)puVar11 + -0x100);
      *(undefined4 *)(pbVar31 + 0x14) = *(undefined4 *)((int)puVar11 + -0x104);
      *(undefined4 *)(pbVar31 + 0x18) = uVar43;
      *(undefined4 *)(pbVar31 + 0x1c) = uVar30;
    }
    fVar49 = fRam2013d204;
    fVar48 = (float)(uRam2013d200 + 1);
    fVar47 = (float)pbVar34 * fRam2013d204;
    *(byte **)(pbVar31 + 4) = pbVar9;
    pbVar31[0] = 0;
    pbVar31[1] = 0;
    pbVar31[2] = 0;
    pbVar31[3] = 0;
    if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
      if (pbVar34 == (byte *)0x0) {
        pbVar13 = (byte *)0x1;
        goto code_r0x0c897b16;
      }
      iVar6 = *(int *)((int)puVar11 + -0x124);
      pbVar13 = pbRam2013d1f4;
code_r0x0c8979c8:
      puVar8 = *(undefined4 **)(pbVar13 + iVar6);
      if (puVar8 == (undefined4 *)0x0) goto code_r0x0c897c26;
code_r0x0c8979d0:
      *(undefined4 *)pbVar31 = *puVar8;
      *puVar8 = pbVar31;
    }
    else {
      pbVar13 = (byte *)((int)pbVar34 * 2);
      if (pbVar34 < (byte *)0x3) {
        pbVar13 = pbVar13 + 1;
      }
      else if (((uint)(pbVar34 + -1) & (uint)pbVar34) != 0) {
        pbVar13 = pbVar13 + 1;
      }
code_r0x0c897b16:
      fVar49 = (float)FPRoundInt(fVar48 / fVar49,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
      if (pbVar25 < pbVar13) {
        pbVar25 = pbVar13;
      }
      if (pbVar25 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d1f8) {
          pbVar25 = (byte *)0x2;
          goto code_r0x0c897c6e;
        }
        pbVar34 = (byte *)func_0x0c689664(8);
        if (pbRam2013d1f4 != (byte *)0x0) {
          pbVar25 = (byte *)0x2;
          pbVar13 = pbRam2013d1f4;
          pbRam2013d1f4 = pbVar34;
          goto code_r0x0c897b5c;
        }
        pbRam2013d1f4 = pbVar34;
        pbVar34[0] = 0;
        pbVar34[1] = 0;
        pbVar34[2] = 0;
        pbVar34[3] = 0;
        pbVar25 = (byte *)0x2;
        pbRam2013d1f8 = (byte *)0x2;
code_r0x0c897b72:
        iVar6 = 4;
        do {
          pbVar34 = pbRam2013d1f4 + iVar6;
          pbVar34[0] = 0;
          pbVar28 = pbRam2013d1fc;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)pbVar25 * 4);
        if (pbRam2013d1fc != (byte *)0x0) {
          pbVar13 = pbVar25 + -1;
          pbVar34 = *(byte **)(pbRam2013d1fc + 4);
          if (((uint)pbVar13 & (uint)pbVar25) != 0) {
            if (pbVar25 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar25 * ((uint)pbVar34 / (uint)pbVar25));
            }
            pbVar13 = pbRam2013d1f4 + (int)pbVar34 * 4;
            pbVar13[0] = 0xfc;
            pbVar13[1] = 0xd1;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            pbVar13 = *(byte **)pbVar28;
joined_r0x0c897bae:
            if (pbVar13 != (byte *)0x0) {
              do {
                pbVar17 = *(byte **)(pbVar13 + 4);
                if (pbVar25 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar25 * ((uint)pbVar17 / (uint)pbVar25));
                }
                if (pbVar17 != pbVar34) {
                  if (*(int *)(pbRam2013d1f4 + (int)pbVar17 * 4) != 0) goto code_r0x0c897bc4;
                  *(byte **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar28;
                }
                pbVar36 = *(byte **)pbVar13;
                pbVar34 = pbVar17;
                pbVar28 = pbVar13;
                pbVar13 = pbVar36;
                if (pbVar36 == (byte *)0x0) break;
              } while( true );
            }
            goto code_r0x0c897c02;
          }
code_r0x0c897dfe:
          pbVar28 = pbRam2013d1fc;
          pbVar25 = pbRam2013d1f4 + ((uint)pbVar34 & (uint)pbVar13) * 4;
          pbVar25[0] = 0xfc;
          pbVar25[1] = 0xd1;
          pbVar25[2] = 0x13;
          pbVar25[3] = 0x20;
          uVar40 = (uint)pbVar34 & (uint)pbVar13;
          pbVar34 = *(byte **)pbVar28;
          while (pbVar25 = pbVar34, pbVar25 != (byte *)0x0) {
            uVar19 = *(uint *)(pbVar25 + 4) & (uint)pbVar13;
            if (uVar19 != uVar40) {
              if (*(int *)(pbRam2013d1f4 + uVar19 * 4) == 0) {
                *(byte **)(pbRam2013d1f4 + uVar19 * 4) = pbVar28;
              }
              else {
                *(undefined4 *)pbVar28 = *(undefined4 *)pbVar25;
                *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4);
                **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4) = pbVar25;
                uVar19 = uVar40;
                pbVar25 = pbVar28;
              }
            }
            uVar40 = uVar19;
            pbVar28 = pbVar25;
            pbVar34 = *(byte **)pbVar25;
          }
        }
      }
      else {
        if (((uint)(pbVar25 + -1) & (uint)pbVar25) != 0) {
          pbVar25 = (byte *)func_0x0c14b6ec(pbVar25);
        }
        if (pbRam2013d1f8 < pbVar25) {
          cVar46 = pbVar25 == (byte *)0x40000000;
          if ((byte *)0x3fffffff < pbVar25) goto code_r0x0c898532;
          pbVar34 = (byte *)func_0x0c689664((int)pbVar25 << 2);
          bVar45 = pbRam2013d1f4 != (byte *)0x0;
          pbVar13 = pbRam2013d1f4;
          pbRam2013d1f4 = pbVar34;
          if (bVar45) {
code_r0x0c897b5c:
            func_0x0c688864(pbVar13,(int)pbRam2013d1f8 << 2);
          }
          pbVar13 = (byte *)0x0;
          pbVar34 = pbRam2013d1f4;
          pbRam2013d1f8 = pbVar25;
          pbVar34[0] = 0;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          if (pbVar25 != (byte *)0x1) goto code_r0x0c897b72;
          if (pbRam2013d1fc != (byte *)0x0) {
            pbVar34 = *(byte **)(pbRam2013d1fc + 4);
            goto code_r0x0c897dfe;
          }
        }
        else {
code_r0x0c897c6e:
          pbVar34 = pbRam2013d1f8;
          if (pbVar25 < pbRam2013d1f8) {
            fVar49 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
            pbVar28 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
            pbVar13 = pbVar25;
            if ((pbRam2013d1f8 < (byte *)0x3) ||
               (((uint)(pbRam2013d1f8 + -1) & (uint)pbRam2013d1f8) != 0)) {
              pbVar41 = (byte *)func_0x0c14b6ec();
              if (pbVar25 < pbVar41) {
code_r0x0c897d84:
                pbVar13 = pbVar41;
                if (pbVar34 <= pbVar41) goto code_r0x0c897c02;
              }
              else {
code_r0x0c897eb0:
                pbVar34 = pbRam2013d1f4;
                if (pbVar25 == (byte *)0x0) {
                  bVar45 = pbRam2013d1f4 != (byte *)0x0;
                  pbVar13 = pbRam2013d1f4;
                  pbRam2013d1f4 = pbVar25;
                  if (bVar45) {
                    func_0x0c688864(pbVar34,(int)pbRam2013d1f8 << 2);
                    pbVar13 = pbRam2013d1f4;
                  }
                  iVar6 = (int)pbVar9 << 2;
                  pbVar34 = (byte *)0x0;
                  *(int *)((int)puVar11 + -0x124) = iVar6;
                  pbRam2013d1f8 = pbVar25;
                  goto code_r0x0c8979c8;
                }
              }
code_r0x0c897cbc:
              cVar46 = pbVar13 == (byte *)0x40000000;
              if ((byte *)0x3fffffff < pbVar13) goto code_r0x0c898532;
            }
            else {
              if ((byte *)0x1 < pbVar28) {
                pbVar41 = (byte *)(1 << (0x20U - LZCOUNT(pbVar28 + -1) & 0xff));
                if (pbVar25 < pbVar41) goto code_r0x0c897d84;
                goto code_r0x0c897cbc;
              }
              if (pbVar28 <= pbVar25) goto code_r0x0c897eb0;
              pbVar13 = (byte *)0x1;
            }
            pbVar34 = (byte *)func_0x0c689664((int)pbVar13 * 4);
            pbVar41 = pbRam2013d1f4;
            bVar45 = pbRam2013d1f4 != (byte *)0x0;
            pbRam2013d1f4 = pbVar34;
            if (bVar45) {
              func_0x0c688864(pbVar41,(int)pbRam2013d1f8 << 2);
            }
            pbVar34 = (byte *)0x0;
            pbVar41 = pbRam2013d1f4;
            pbRam2013d1f8 = pbVar13;
            pbVar41[0] = 0;
            pbVar41[1] = 0;
            pbVar41[2] = 0;
            pbVar41[3] = 0;
            pbVar41 = pbVar13;
            if (pbVar13 == (byte *)0x1) {
              if (pbRam2013d1fc != (byte *)0x0) {
                pbVar25 = *(byte **)(pbRam2013d1fc + 4);
                goto code_r0x0c89845c;
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar34 = pbRam2013d1f4 + iVar6;
                pbVar34[0] = 0;
                pbVar28 = pbRam2013d1fc;
                pbVar34[1] = 0;
                pbVar34[2] = 0;
                pbVar34[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar13 * 4 != iVar6);
              if (pbRam2013d1fc != (byte *)0x0) {
                pbVar34 = pbVar13 + -1;
                pbVar25 = *(byte **)(pbRam2013d1fc + 4);
                if (((uint)pbVar34 & (uint)pbVar13) != 0) {
                  if (pbVar13 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)pbVar13 * ((uint)pbVar25 / (uint)pbVar13));
                  }
                  pbVar34 = pbRam2013d1f4 + (int)pbVar25 * 4;
                  pbVar34[0] = 0xfc;
                  pbVar34[1] = 0xd1;
                  pbVar34[2] = 0x13;
                  pbVar34[3] = 0x20;
                  pbVar34 = *(byte **)pbVar28;
joined_r0x0c897d2e:
                  if (pbVar34 != (byte *)0x0) {
                    do {
                      pbVar17 = *(byte **)(pbVar34 + 4);
                      if (pbVar13 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)pbVar13 * ((uint)pbVar17 / (uint)pbVar13));
                      }
                      if (pbVar17 != pbVar25) {
                        if (*(int *)(pbRam2013d1f4 + (int)pbVar17 * 4) != 0) goto code_r0x0c897d3e;
                        *(byte **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar28;
                      }
                      pbVar36 = *(byte **)pbVar34;
                      pbVar25 = pbVar17;
                      pbVar28 = pbVar34;
                      pbVar34 = pbVar36;
                      if (pbVar36 == (byte *)0x0) break;
                    } while( true );
                  }
                  goto code_r0x0c897c02;
                }
code_r0x0c89845c:
                pbVar28 = pbRam2013d1fc;
                pbVar13 = pbRam2013d1f4 + ((uint)pbVar25 & (uint)pbVar34) * 4;
                pbVar13[0] = 0xfc;
                pbVar13[1] = 0xd1;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                uVar40 = (uint)pbVar25 & (uint)pbVar34;
                pbVar13 = *(byte **)pbVar28;
                while (pbVar25 = pbVar13, pbVar25 != (byte *)0x0) {
                  uVar19 = *(uint *)(pbVar25 + 4) & (uint)pbVar34;
                  if (uVar19 != uVar40) {
                    if (*(int *)(pbRam2013d1f4 + uVar19 * 4) == 0) {
                      *(byte **)(pbRam2013d1f4 + uVar19 * 4) = pbVar28;
                    }
                    else {
                      *(undefined4 *)pbVar28 = *(undefined4 *)pbVar25;
                      *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4);
                      **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4) = pbVar25;
                      uVar19 = uVar40;
                      pbVar25 = pbVar28;
                    }
                  }
                  uVar40 = uVar19;
                  pbVar28 = pbVar25;
                  pbVar13 = *(byte **)pbVar25;
                }
              }
            }
          }
        }
      }
code_r0x0c897c02:
      pbVar34 = pbRam2013d1f8;
      pbVar13 = pbRam2013d1f4;
      if (((uint)(pbRam2013d1f8 + -1) & (uint)pbRam2013d1f8) == 0) {
        pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbRam2013d1f8 + -1));
code_r0x0c897c5a:
        iVar6 = (int)pbVar9 << 2;
        *(int *)((int)puVar11 + -0x124) = iVar6;
        goto code_r0x0c8979c8;
      }
      if (pbVar9 < pbRam2013d1f8) goto code_r0x0c897c5a;
      iVar6 = ((int)pbVar9 - (int)pbRam2013d1f8 * ((uint)pbVar9 / (uint)pbRam2013d1f8)) * 4;
      *(int *)((int)puVar11 + -0x124) = iVar6;
      puVar8 = *(undefined4 **)(pbRam2013d1f4 + iVar6);
      if (puVar8 != (undefined4 *)0x0) goto code_r0x0c8979d0;
code_r0x0c897c26:
      *(byte **)pbVar31 = pbRam2013d1fc;
      pbVar13 = pbVar13 + *(int *)((int)puVar11 + -0x124);
      pbRam2013d1fc = pbVar31;
      pbVar13[0] = 0xfc;
      pbVar13[1] = 0xd1;
      pbVar13[2] = 0x13;
      pbVar13[3] = 0x20;
      if (*(int *)pbVar31 != 0) {
        pbVar9 = *(byte **)(*(int *)pbVar31 + 4);
        if (((uint)pbVar34 & (uint)(pbVar34 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbVar34 + -1));
        }
        else if (pbVar34 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar34 * ((uint)pbVar9 / (uint)pbVar34));
        }
        *(byte **)(pbRam2013d1f4 + (int)pbVar9 * 4) = pbVar31;
      }
    }
    uRam2013d200 = uRam2013d200 + 1;
  }
  else {
    do {
      pbVar31 = pbRam2013d1f4 + (int)pbVar34 * 4;
      pbVar31[0] = 0;
      pbVar13 = pbRam2013d1fc;
      pbVar31[1] = 0;
      pbVar31[2] = 0;
      pbVar31[3] = 0;
      pbVar34 = pbVar34 + 1;
    } while (pbVar9 != pbVar34);
    pbRam2013d1fc = (byte *)0x0;
    uRam2013d200 = 0;
    if (pbVar13 == (byte *)0x0) goto code_r0x0c89785c;
    pbVar41 = pbVar13 + 8;
    func_0x0c15daf8(pbVar41,(undefined1 *)((int)puVar11 + -0x110));
    uVar43 = *(undefined4 *)((int)puVar11 + -0x100);
    *(undefined4 *)(pbVar13 + 0x14) = *(undefined4 *)((int)puVar11 + -0x104);
    *(undefined4 *)(pbVar13 + 0x18) = uVar43;
    pbVar13[0x1c] = *(byte *)((int)puVar11 + -0xfc);
    if ((int)((uint)pbVar13[8] << 0x1f) < 0) {
      pbVar34 = *(byte **)(pbVar13 + 0xc);
      pbVar9 = *(byte **)(pbVar13 + 0x10);
    }
    else {
      pbVar34 = (byte *)(uint)(pbVar13[8] >> 1);
      pbVar9 = pbVar13 + 9;
    }
    unaff_r11 = *(byte **)pbVar13;
    pbVar25 = pbVar34;
    if ((byte *)0x3 < pbVar34) {
      pbVar31 = pbVar9;
      pbVar28 = pbVar34;
      do {
        pbVar25 = pbVar31 + 4;
        pbVar28 = (byte *)((int)pbVar28 * 0x5bd1e995 ^
                          (*(int *)pbVar31 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar31 = pbVar25;
      } while (pbVar25 != pbVar9 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4);
      pbVar25 = (byte *)((uint)pbVar34 & 3);
      pbVar9 = pbVar9 + ((uint)(pbVar34 + -4) & 0xfffffffc) + 4;
      pbVar34 = pbVar28;
    }
    if (pbVar25 == (byte *)0x2) {
code_r0x0c89806e:
      pbVar34 = (byte *)((uint)pbVar34 ^ (uint)pbVar9[1] << 8);
code_r0x0c8976d0:
      pbVar34 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar34) * 0x5bd1e995);
    }
    else {
      if (pbVar25 == (byte *)0x3) {
        pbVar34 = (byte *)((uint)pbVar34 ^ (uint)pbVar9[2] << 0x10);
        goto code_r0x0c89806e;
      }
      if (pbVar25 == (byte *)0x1) goto code_r0x0c8976d0;
    }
    uVar40 = ((uint)pbVar34 ^ (uint)pbVar34 >> 0xd) * 0x5bd1e995;
    pbVar28 = (byte *)(uVar40 ^ uVar40 >> 0xf);
    *(byte **)(pbVar13 + 4) = pbVar28;
    pbVar34 = pbRam2013d1f8;
    if (pbRam2013d1f8 == (byte *)0x0) {
      fVar49 = (float)FPRoundInt((float)(uRam2013d200 + 1) / fRam2013d204,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
      if (pbVar9 < (byte *)0x2) {
        pbVar34 = (byte *)func_0x0c689664(8);
        if (pbRam2013d1f4 != (byte *)0x0) {
          pbVar9 = (byte *)0x2;
          pbVar31 = pbRam2013d1f4;
          pbRam2013d1f4 = pbVar34;
          goto code_r0x0c897f78;
        }
        pbRam2013d1f4 = pbVar34;
        pbVar34[0] = 0;
        pbVar34[1] = 0;
        pbVar34[2] = 0;
        pbVar34[3] = 0;
        pbVar9 = (byte *)0x2;
        pbRam2013d1f8 = (byte *)0x2;
code_r0x0c897f8e:
        iVar6 = 4;
        do {
          pbVar34 = pbRam2013d1f4 + iVar6;
          pbVar34[0] = 0;
          pbVar25 = pbRam2013d1fc;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar9 * 4 - iVar6 != 0);
        pbVar34 = pbRam2013d1f8;
        if (pbRam2013d1fc != (byte *)0x0) {
          pbVar31 = pbVar9 + -1;
          pbVar28 = *(byte **)(pbRam2013d1fc + 4);
          if (((uint)pbVar31 & (uint)pbVar9) != 0) {
            if (pbVar9 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar9 * ((uint)pbVar28 / (uint)pbVar9));
            }
            pbVar34 = pbRam2013d1f4 + (int)pbVar28 * 4;
            pbVar34[0] = 0xfc;
            pbVar34[1] = 0xd1;
            pbVar34[2] = 0x13;
            pbVar34[3] = 0x20;
            pbVar31 = *(byte **)pbVar25;
joined_r0x0c897fc6:
            pbVar34 = pbRam2013d1f8;
            if (pbVar31 != (byte *)0x0) {
              do {
                pbVar17 = *(byte **)(pbVar31 + 4);
                if (pbVar9 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar9 * ((uint)pbVar17 / (uint)pbVar9));
                }
                if (pbVar17 != pbVar28) {
                  if (*(int *)(pbRam2013d1f4 + (int)pbVar17 * 4) != 0) goto code_r0x0c897fd6;
                  *(byte **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar25;
                }
                pbVar36 = *(byte **)pbVar31;
                pbVar25 = pbVar31;
                pbVar31 = pbVar36;
                pbVar34 = pbRam2013d1f8;
                pbVar28 = pbVar17;
                if (pbVar36 == (byte *)0x0) break;
              } while( true );
            }
            goto code_r0x0c898010;
          }
          goto code_r0x0c898264;
        }
      }
      else {
        if (pbVar9 == (byte *)0x0) {
          pbVar9 = (byte *)0x1;
        }
        if (((uint)(pbVar9 + -1) & (uint)pbVar9) != 0) goto code_r0x0c898238;
code_r0x0c897f62:
        cVar46 = pbVar9 == (byte *)0x40000000;
        if ((byte *)0x3fffffff < pbVar9) goto code_r0x0c898532;
        pbVar34 = (byte *)func_0x0c689664((int)pbVar9 << 2);
        bVar45 = pbRam2013d1f4 != (byte *)0x0;
        pbVar31 = pbRam2013d1f4;
        pbRam2013d1f4 = pbVar34;
        if (bVar45) {
code_r0x0c897f78:
          func_0x0c688864(pbVar31,(int)pbRam2013d1f8 << 2);
        }
        pbVar31 = (byte *)0x0;
        pbVar34 = pbRam2013d1f4;
        pbRam2013d1f8 = pbVar9;
        pbVar34[0] = 0;
        pbVar34[1] = 0;
        pbVar34[2] = 0;
        pbVar34[3] = 0;
        if (pbVar9 != (byte *)0x1) goto code_r0x0c897f8e;
        pbVar34 = pbRam2013d1f8;
        if (pbRam2013d1fc == (byte *)0x0) goto code_r0x0c898010;
        pbVar28 = *(byte **)(pbRam2013d1fc + 4);
code_r0x0c898264:
        pbVar25 = pbRam2013d1fc;
        pbVar9 = pbRam2013d1f4 + ((uint)pbVar28 & (uint)pbVar31) * 4;
        pbVar9[0] = 0xfc;
        pbVar9[1] = 0xd1;
        pbVar9[2] = 0x13;
        pbVar9[3] = 0x20;
        uVar40 = (uint)pbVar28 & (uint)pbVar31;
        pbVar9 = *(byte **)pbVar25;
        while (pbVar28 = pbVar9, pbVar34 = pbRam2013d1f8, pbVar28 != (byte *)0x0) {
          uVar19 = *(uint *)(pbVar28 + 4) & (uint)pbVar31;
          if (uVar19 != uVar40) {
            if (*(int *)(pbRam2013d1f4 + uVar19 * 4) == 0) {
              *(byte **)(pbRam2013d1f4 + uVar19 * 4) = pbVar25;
            }
            else {
              *(undefined4 *)pbVar25 = *(undefined4 *)pbVar28;
              *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4);
              **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4) = pbVar28;
              uVar19 = uVar40;
              pbVar28 = pbVar25;
            }
          }
          uVar40 = uVar19;
          pbVar25 = pbVar28;
          pbVar9 = *(byte **)pbVar28;
        }
      }
code_r0x0c898010:
      pbVar17 = pbVar34 + -1;
      uVar40 = (uint)pbVar34 & (uint)pbVar17;
      pbVar28 = *(byte **)(pbVar13 + 4);
      if (uVar40 != 0) goto code_r0x0c8977c8;
code_r0x0c898026:
      pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar17);
      pbVar31 = pbRam2013d1f4;
code_r0x0c89802c:
      uVar40 = 0;
      puVar8 = *(undefined4 **)(pbVar31 + (int)pbVar28 * 4);
      if (puVar8 != (undefined4 *)0x0) goto code_r0x0c8977de;
code_r0x0c898036:
      *(byte **)pbVar13 = pbRam2013d1fc;
      pbVar9 = pbRam2013d1f4 + (int)pbVar28 * 4;
      pbRam2013d1fc = pbVar13;
      pbVar9[0] = 0xfc;
      pbVar9[1] = 0xd1;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      pbVar31 = pbVar13;
      if (*(int *)pbVar13 != 0) {
        pbVar9 = *(byte **)(*(int *)pbVar13 + 4);
        if (uVar40 == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)pbVar17);
        }
        else if (pbVar34 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar34 * ((uint)pbVar9 / (uint)pbVar34));
        }
        *(byte **)(pbRam2013d1f4 + (int)pbVar9 * 4) = pbVar13;
      }
    }
    else {
      pbVar17 = pbRam2013d1f8 + -1;
      uVar40 = (uint)pbRam2013d1f8 & (uint)pbVar17;
      *(byte **)((int)puVar11 + -0x124) = pbVar17;
      if (uVar40 != 0) {
        pbVar31 = pbVar28;
        if (pbRam2013d1f8 <= pbVar28) {
          pbVar31 = pbVar28 + -((int)pbRam2013d1f8 * ((uint)pbVar28 / (uint)pbRam2013d1f8));
        }
        puVar8 = *(undefined4 **)(pbRam2013d1f4 + (int)pbVar31 * 4);
        if (puVar8 != (undefined4 *)0x0) goto code_r0x0c897718;
code_r0x0c8980b6:
        fVar47 = (float)(uRam2013d200 + 1);
        fVar49 = (float)pbRam2013d1f8 * fRam2013d204;
        if (fVar47 == fVar49 || fVar47 < fVar49 != (NAN(fVar47) || NAN(fVar49)))
        goto code_r0x0c8977c0;
code_r0x0c8980de:
        pbVar31 = (byte *)((int)pbVar34 * 2);
        if (pbVar34 < (byte *)0x3) {
          fVar49 = (float)FPRoundInt(fVar47 / fRam2013d204,0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
          if (pbVar9 < pbVar31 + 1) {
            pbVar9 = pbVar31 + 1;
          }
          if (((uint)(pbVar9 + -1) & (uint)pbVar9) == 0) goto code_r0x0c897f62;
code_r0x0c898238:
          pbVar9 = (byte *)func_0x0c14b6ec(pbVar9);
          pbVar34 = pbRam2013d1f8;
code_r0x0c898116:
          if (pbVar34 < pbVar9) goto code_r0x0c897f62;
          if (pbVar9 < pbVar34) goto code_r0x0c898120;
          goto code_r0x0c898010;
        }
        fVar49 = (float)FPRoundInt(fVar47 / fRam2013d204,0x20,1,0);
        pbVar28 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
        if (uVar40 != 0) {
          pbVar31 = pbVar31 + 1;
        }
        pbVar9 = pbVar31;
        if (pbVar31 < pbVar28) {
          pbVar9 = pbVar28;
        }
        if (pbVar9 != (byte *)0x1) {
          if (((uint)(pbVar9 + -1) & (uint)pbVar9) != 0) goto code_r0x0c898238;
          goto code_r0x0c898116;
        }
        pbVar9 = (byte *)0x2;
code_r0x0c898120:
        fVar49 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
        pbVar31 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
        pbVar25 = pbVar9;
        if ((pbVar34 < (byte *)0x3) || (((uint)(pbVar34 + -1) & (uint)pbVar34) != 0)) {
          pbVar31 = (byte *)func_0x0c14b6ec(pbVar31);
          if (pbVar9 < pbVar31) {
code_r0x0c898254:
            bVar45 = pbVar31 < pbVar34;
            pbVar25 = pbVar31;
            pbVar34 = pbRam2013d1f8;
            if (bVar45) goto code_r0x0c898168;
            goto code_r0x0c898010;
          }
code_r0x0c8982f8:
          pbVar34 = pbRam2013d1f4;
          if (pbVar9 != (byte *)0x0) goto code_r0x0c898168;
          bVar45 = pbRam2013d1f4 != (byte *)0x0;
          pbVar31 = pbRam2013d1f4;
          pbRam2013d1f4 = pbVar9;
          if (bVar45) {
            func_0x0c688864(pbVar34,(int)pbRam2013d1f8 << 2);
            pbVar31 = pbRam2013d1f4;
          }
          pbVar17 = (byte *)0xffffffff;
          pbVar28 = *(byte **)(pbVar13 + 4);
          pbVar34 = (byte *)0x0;
          pbRam2013d1f8 = pbVar9;
          goto code_r0x0c89802c;
        }
        if (pbVar31 < (byte *)0x2) {
          if (pbVar31 <= pbVar9) goto code_r0x0c8982f8;
          pbVar25 = (byte *)0x1;
        }
        else {
          pbVar31 = (byte *)(1 << (0x20U - LZCOUNT(pbVar31 + -1) & 0xff));
          if (pbVar9 < pbVar31) goto code_r0x0c898254;
code_r0x0c898168:
          cVar46 = pbVar25 == (byte *)0x40000000;
          if ((byte *)0x3fffffff < pbVar25) goto code_r0x0c898532;
        }
        pbVar34 = (byte *)func_0x0c689664((int)pbVar25 * 4);
        pbVar9 = pbRam2013d1f4;
        bVar45 = pbRam2013d1f4 != (byte *)0x0;
        pbRam2013d1f4 = pbVar34;
        if (bVar45) {
          func_0x0c688864(pbVar9,(int)pbRam2013d1f8 << 2);
        }
        pbVar31 = (byte *)0x0;
        pbVar9 = pbRam2013d1f4;
        pbRam2013d1f8 = pbVar25;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        if (pbVar25 == (byte *)0x1) {
          pbVar34 = pbRam2013d1f8;
          if (pbRam2013d1fc != (byte *)0x0) {
            pbVar9 = *(byte **)(pbRam2013d1fc + 4);
code_r0x0c8984d2:
            pbVar25 = pbRam2013d1fc;
            pbVar34 = pbRam2013d1f4 + ((uint)pbVar9 & (uint)pbVar31) * 4;
            pbVar34[0] = 0xfc;
            pbVar34[1] = 0xd1;
            pbVar34[2] = 0x13;
            pbVar34[3] = 0x20;
            uVar40 = (uint)pbVar9 & (uint)pbVar31;
            pbVar9 = *(byte **)pbVar25;
            while (pbVar28 = pbVar9, pbVar34 = pbRam2013d1f8, pbVar28 != (byte *)0x0) {
              uVar19 = *(uint *)(pbVar28 + 4) & (uint)pbVar31;
              if (uVar19 != uVar40) {
                if (*(int *)(pbRam2013d1f4 + uVar19 * 4) == 0) {
                  *(byte **)(pbRam2013d1f4 + uVar19 * 4) = pbVar25;
                }
                else {
                  *(undefined4 *)pbVar25 = *(undefined4 *)pbVar28;
                  *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4);
                  **(undefined4 **)(pbRam2013d1f4 + uVar19 * 4) = pbVar28;
                  uVar19 = uVar40;
                  pbVar28 = pbVar25;
                }
              }
              uVar40 = uVar19;
              pbVar25 = pbVar28;
              pbVar9 = *(byte **)pbVar28;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar9 = pbRam2013d1f4 + iVar6;
            pbVar9[0] = 0;
            pbVar28 = pbRam2013d1fc;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar25 * 4 - iVar6 != 0);
          pbVar34 = pbRam2013d1f8;
          if (pbRam2013d1fc != (byte *)0x0) {
            pbVar31 = pbVar25 + -1;
            pbVar9 = *(byte **)(pbRam2013d1fc + 4);
            if (((uint)pbVar31 & (uint)pbVar25) == 0) goto code_r0x0c8984d2;
            if (pbVar25 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar25 * ((uint)pbVar9 / (uint)pbVar25));
            }
            pbVar34 = pbRam2013d1f4 + (int)pbVar9 * 4;
            pbVar34[0] = 0xfc;
            pbVar34[1] = 0xd1;
            pbVar34[2] = 0x13;
            pbVar34[3] = 0x20;
            pbVar34 = *(byte **)pbVar28;
            while (pbVar31 = pbVar34, pbVar34 = pbRam2013d1f8, pbVar31 != (byte *)0x0) {
              pbVar17 = *(byte **)(pbVar31 + 4);
              if (pbVar25 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar25 * ((uint)pbVar17 / (uint)pbVar25));
              }
              if (pbVar17 != pbVar9) {
                if (*(int *)(pbRam2013d1f4 + (int)pbVar17 * 4) == 0) {
                  *(byte **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar28;
                }
                else {
                  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar31;
                  *(undefined4 *)pbVar31 = **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4);
                  **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar31;
                  pbVar31 = pbVar28;
                  pbVar17 = pbVar9;
                }
              }
              pbVar9 = pbVar17;
              pbVar28 = pbVar31;
              pbVar34 = *(byte **)pbVar31;
            }
          }
        }
        goto code_r0x0c898010;
      }
      pbVar31 = (byte *)((uint)pbVar17 & (uint)pbVar28);
      puVar8 = *(undefined4 **)(pbRam2013d1f4 + (int)pbVar31 * 4);
      if (puVar8 == (undefined4 *)0x0) goto code_r0x0c8980b6;
code_r0x0c897718:
      pbVar25 = (byte *)*puVar8;
      if (pbVar25 == (byte *)0x0) goto code_r0x0c8980b6;
      *(byte **)((int)puVar11 + -300) = pbVar13;
      *(byte **)((int)puVar11 + -0x128) = unaff_r11;
      do {
        pbVar9 = *(byte **)(pbVar25 + 4);
        if (pbVar28 != pbVar9) {
          if (uVar40 == 0) {
            do {
              if ((pbVar31 != (byte *)((uint)pbVar9 & *(uint *)((int)puVar11 + -0x124))) ||
                 (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0)) goto code_r0x0c897786;
              pbVar9 = *(byte **)(pbVar25 + 4);
            } while (pbVar28 != pbVar9);
          }
          else {
            do {
              if (pbVar34 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar34 * ((uint)pbVar9 / (uint)pbVar34));
              }
              if ((pbVar31 != pbVar9) || (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0))
              goto code_r0x0c897786;
              pbVar9 = *(byte **)(pbVar25 + 4);
            } while (pbVar28 != pbVar9);
          }
        }
        bVar23 = pbVar25[8];
        if ((bVar23 & 1) == 0) {
          uVar19 = (uint)(bVar23 >> 1);
          if ((int)((uint)*pbVar41 << 0x1f) < 0) goto code_r0x0c897ed2;
          if (uVar19 != *pbVar41 >> 1) goto code_r0x0c897780;
          pbVar9 = pbVar13 + 9;
code_r0x0c897eea:
          if (uVar19 != 0) {
            pbVar9 = pbVar9 + -1;
            pbVar17 = pbVar25 + 8;
            while( true ) {
              pbVar17 = pbVar17 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar17 != *pbVar9) break;
              if (pbVar25 + (uVar19 - (int)pbVar17) + 8 == (byte *)0x0) goto code_r0x0c897f0c;
            }
            goto code_r0x0c897780;
          }
code_r0x0c897f0c:
          unaff_r11 = *(byte **)((int)puVar11 + -0x128);
          goto code_r0x0c8977ee;
        }
        uVar19 = *(uint *)(pbVar25 + 0xc);
        if ((int)((uint)*pbVar41 << 0x1f) < 0) {
code_r0x0c897ed2:
          if (*(uint *)(pbVar13 + 0xc) == uVar19) {
            pbVar9 = *(byte **)(pbVar13 + 0x10);
            if ((bVar23 & 1) == 0) goto code_r0x0c897eea;
            uVar43 = *(undefined4 *)(pbVar25 + 0x10);
            goto code_r0x0c897776;
          }
        }
        else if (uVar19 == *pbVar41 >> 1) {
          uVar43 = *(undefined4 *)(pbVar25 + 0x10);
          pbVar9 = pbVar13 + 9;
code_r0x0c897776:
          iVar6 = func_0x0c130b48(uVar43,pbVar9);
          if (iVar6 == 0) goto code_r0x0c897f0c;
        }
code_r0x0c897780:
        pbVar25 = *(byte **)pbVar25;
      } while (pbVar25 != (byte *)0x0);
code_r0x0c897786:
      fVar47 = (float)(uRam2013d200 + 1);
      fVar49 = (float)pbVar34 * fRam2013d204;
      pbVar13 = *(byte **)((int)puVar11 + -300);
      unaff_r11 = *(byte **)((int)puVar11 + -0x128);
      if (fVar47 != fVar49 && fVar47 < fVar49 == (NAN(fVar47) || NAN(fVar49)))
      goto code_r0x0c8980de;
      pbVar17 = *(byte **)((int)puVar11 + -0x124);
      uVar40 = (uint)pbVar34 & (uint)pbVar17;
code_r0x0c8977c0:
      if (uVar40 == 0) goto code_r0x0c898026;
code_r0x0c8977c8:
      if (pbVar34 <= pbVar28) {
        pbVar28 = pbVar28 + -((int)pbVar34 * ((uint)pbVar28 / (uint)pbVar34));
      }
      puVar8 = *(undefined4 **)(pbRam2013d1f4 + (int)pbVar28 * 4);
      if (puVar8 == (undefined4 *)0x0) goto code_r0x0c898036;
code_r0x0c8977de:
      *(undefined4 *)pbVar13 = *puVar8;
      *puVar8 = pbVar13;
      pbVar31 = pbVar13;
    }
    uRam2013d200 = uRam2013d200 + 1;
code_r0x0c8977ee:
    if (unaff_r11 != (byte *)0x0) {
      bVar23 = unaff_r11[8];
      pbVar9 = *(byte **)unaff_r11;
      while( true ) {
        pbVar13 = pbVar9;
        if ((int)((uint)bVar23 << 0x1f) < 0) {
          func_0x0c688864(*(undefined4 *)(unaff_r11 + 0x10),*(uint *)(unaff_r11 + 8) & 0xfffffffe);
          func_0x0c688864(unaff_r11,0x20);
        }
        else {
          func_0x0c688864(unaff_r11,0x20);
        }
        if (pbVar13 == (byte *)0x0) break;
        bVar23 = pbVar13[8];
        pbVar9 = *(byte **)pbVar13;
        unaff_r11 = pbVar13;
      }
    }
  }
code_r0x0c8979e0:
  if ((int)((uint)*(byte *)((int)puVar11 + -0x110) << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)((int)puVar11 + -0x108),
                    *(uint *)((int)puVar11 + -0x110) & 0xfffffffe);
  }
  pbVar28 = pbRam2013d1f0;
  pbVar13 = pbRam2013d1ec;
  pbVar9 = (byte *)0x2013d1e8;
  piVar10 = (int *)(iRam2013d1e8 << 0x1f);
  if ((int)piVar10 < 0) {
    if (pbRam2013d1ec < (byte *)0xb) {
      *(char *)((int)puVar11 + -0x110) = (char)((int)pbRam2013d1ec << 1);
      puVar42 = (undefined1 *)((int)puVar11 + -0x10f);
    }
    else {
      cVar46 = pbRam2013d1ec == (byte *)0xffffffef;
      pbVar25 = pbRam2013d1ec;
      if ((byte *)0xffffffef < pbRam2013d1ec) goto code_r0x0c898532;
      pbVar34 = pbRam2013d1ec + 0x10;
      puVar42 = (undefined1 *)func_0x0c689664((uint)pbVar34 & 0xfffffff0);
      piVar10 = (int *)((uint)pbVar34 & 0xfffffff0 | 1);
      *(int **)((int)puVar11 + -0x110) = piVar10;
      *(byte **)((int)puVar11 + -0x10c) = pbVar13;
      *(undefined1 **)((int)puVar11 + -0x108) = puVar42;
    }
    func_0x0c4c7d80(puVar42,pbVar28,pbVar13 + 1);
  }
  else {
    *(int *)((int)puVar11 + -0x110) = iRam2013d1e8;
    *(byte **)((int)puVar11 + -0x10c) = pbRam2013d1ec;
    *(byte **)((int)puVar11 + -0x108) = pbRam2013d1f0;
    pbVar28 = pbVar34;
  }
  uVar43 = func_0x0c8cb898();
  func_0x0c8950cc((undefined1 *)((int)puVar11 + -0x110),0x2013d208,uVar43);
  bVar23 = *(byte *)((int)puVar11 + -0x110);
  if ((int)((uint)bVar23 << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)((int)puVar11 + -0x108),
                    *(uint *)((int)puVar11 + -0x110) & 0xfffffffe);
  }
  pbVar13 = pbRam2013d1f0;
  pbVar34 = pbRam2013d1ec;
  if (iRam2013d1e8 << 0x1f < 0) {
    if (pbRam2013d1ec < (byte *)0xb) {
      *(char *)((int)puVar11 + -0x110) = (char)((int)pbRam2013d1ec << 1);
      puVar42 = (undefined1 *)((int)puVar11 + -0x10f);
    }
    else {
      cVar46 = pbRam2013d1ec == (byte *)0xffffffef;
      pbVar25 = pbRam2013d1ec;
      if ((byte *)0xffffffef < pbRam2013d1ec) goto code_r0x0c898532;
      pbVar25 = pbRam2013d1ec + 0x10;
      puVar42 = (undefined1 *)func_0x0c689664((uint)pbVar25 & 0xfffffff0);
      piVar10 = (int *)((uint)pbVar25 & 0xfffffff0 | 1);
      *(int **)((int)puVar11 + -0x110) = piVar10;
      *(byte **)((int)puVar11 + -0x10c) = pbVar34;
      *(undefined1 **)((int)puVar11 + -0x108) = puVar42;
    }
    func_0x0c4c7d80(puVar42,pbVar13,pbVar34 + 1);
  }
  else {
    *(int *)((int)puVar11 + -0x110) = iRam2013d1e8;
    *(byte **)((int)puVar11 + -0x10c) = pbRam2013d1ec;
    *(byte **)((int)puVar11 + -0x108) = pbRam2013d1f0;
    pbVar34 = (byte *)((uint)bVar23 << 0x1f);
    pbVar13 = pbVar28;
  }
  piVar7 = (int *)func_0x0c8cb898();
  uVar50 = CONCAT44(0x2013d21c,(undefined1 *)((int)puVar11 + -0x110));
  puVar44 = &UNK_0c897a3f;
  puVar11 = (undefined4 *)((int)puVar11 + -0x130);
  goto code_r0x0c895c90;
code_r0x0c896d4c:
  pbVar25 = *(byte **)(*(int *)((int)puVar11 + -0xc0) + 8);
  if (pbVar25 == (byte *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c7d4e4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e50) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e54) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e5c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c7d4e60) is FUN_0c506d60 */
    return;
  }
  *(byte **)((int)puVar11 + -0xc0) = pbVar41;
  *(byte **)((int)puVar11 + -0xbc) = pbVar25;
  *(int **)((int)puVar11 + -0xc4) = piVar7 + 6;
code_r0x0c896d8c:
  pbVar34 = *(byte **)((int)puVar11 + -0xc4);
  pbVar9 = *(byte **)(*(int *)((int)puVar11 + -0xc0) + 0x10);
  iVar6 = *(int *)((int)puVar11 + -0xbc);
  *(int *)((int)puVar11 + -200) = iVar6 + 8;
  pbVar13 = pbVar34;
  if (pbVar9 != (byte *)0x0) {
    if ((*(byte *)(iVar6 + 8) & 1) == 0) {
      pbVar31 = (byte *)(uint)(*(byte *)(iVar6 + 8) >> 1);
      do {
        while( true ) {
          pbVar34 = pbVar9;
          if ((int)((uint)pbVar34[0x10] << 0x1f) < 0) {
            pbVar9 = *(byte **)(pbVar34 + 0x14);
            pbVar41 = *(byte **)(pbVar34 + 0x18);
          }
          else {
            pbVar9 = (byte *)(uint)(pbVar34[0x10] >> 1);
            pbVar41 = pbVar34 + 0x11;
          }
          pbVar25 = pbVar31;
          if (pbVar9 <= pbVar31) {
            pbVar25 = pbVar9;
          }
          iVar29 = func_0x0c130b48(iVar6 + 9,pbVar41,pbVar25);
          if (iVar29 != 0) break;
          if (pbVar31 < pbVar9) goto code_r0x0c896e40;
code_r0x0c896e22:
          iVar29 = func_0x0c130b48(pbVar41,iVar6 + 9,pbVar25);
          if (iVar29 == 0) {
            if (pbVar31 <= pbVar9) goto code_r0x0c896d7a;
            pbVar9 = *(byte **)(pbVar34 + 4);
          }
          else {
            if (-1 < iVar29) goto code_r0x0c896d7a;
            pbVar9 = *(byte **)(pbVar34 + 4);
          }
          if (pbVar9 == (byte *)0x0) goto code_r0x0c896e54;
          pbVar13 = pbVar34 + 4;
        }
        if (-1 < iVar29) goto code_r0x0c896e22;
code_r0x0c896e40:
        pbVar9 = *(byte **)pbVar34;
        pbVar13 = pbVar34;
      } while (*(byte **)pbVar34 != (byte *)0x0);
    }
    else {
      pbVar31 = *(byte **)(iVar6 + 0xc);
      uVar43 = *(undefined4 *)(iVar6 + 0x10);
code_r0x0c896dac:
      do {
        pbVar34 = pbVar9;
        if ((int)((uint)pbVar34[0x10] << 0x1f) < 0) {
          pbVar9 = *(byte **)(pbVar34 + 0x14);
          pbVar25 = *(byte **)(pbVar34 + 0x18);
        }
        else {
          pbVar9 = (byte *)(uint)(pbVar34[0x10] >> 1);
          pbVar25 = pbVar34 + 0x11;
        }
        pbVar41 = pbVar9;
        if (pbVar31 <= pbVar9) {
          pbVar41 = pbVar31;
        }
        iVar6 = func_0x0c130b48(uVar43,pbVar25,pbVar41);
        if (iVar6 == 0) {
          if (pbVar9 <= pbVar31) goto code_r0x0c896d68;
        }
        else if (-1 < iVar6) {
code_r0x0c896d68:
          iVar6 = func_0x0c130b48(pbVar25,uVar43,pbVar41);
          if (iVar6 == 0) {
            if (pbVar31 <= pbVar9) goto code_r0x0c896d7a;
          }
          else if (-1 < iVar6) goto code_r0x0c896d7a;
          if (*(byte **)(pbVar34 + 4) == (byte *)0x0) goto code_r0x0c896e54;
          pbVar9 = *(byte **)(pbVar34 + 4);
          pbVar13 = pbVar34 + 4;
          goto code_r0x0c896dac;
        }
        pbVar9 = *(byte **)pbVar34;
        pbVar13 = pbVar34;
      } while (*(byte **)pbVar34 != (byte *)0x0);
    }
  }
  goto code_r0x0c896e5a;
code_r0x0c896d7a:
  if (*(int *)pbVar13 != 0) goto code_r0x0c896d80;
  goto code_r0x0c896e5a;
code_r0x0c896e54:
  pbVar13 = pbVar34 + 4;
code_r0x0c896e5a:
  pbVar31 = (byte *)func_0x0c689664(0x1c);
  pbVar9 = *(byte **)((int)puVar11 + -200);
  if ((int)((uint)*pbVar9 << 0x1f) < 0) {
    pbVar28 = *(byte **)(pbVar9 + 4);
    unaff_r11 = *(byte **)(pbVar9 + 8);
    if (pbVar28 < (byte *)0xb) {
      pbVar31[0x10] = (byte)((int)pbVar28 << 1);
      pbVar9 = pbVar31 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar28) goto code_r0x0c89753a;
      *(uint *)((int)puVar11 + -200) = (uint)(pbVar28 + 0x10) & 0xfffffff0;
      pbVar9 = (byte *)func_0x0c689664((uint)(pbVar28 + 0x10) & 0xfffffff0);
      uVar40 = *(uint *)((int)puVar11 + -200);
      *(byte **)(pbVar31 + 0x18) = pbVar9;
      *(uint *)(pbVar31 + 0x10) = uVar40 | 1;
      *(byte **)(pbVar31 + 0x14) = pbVar28;
    }
    func_0x0c4c7d80(pbVar9,unaff_r11,pbVar28 + 1);
  }
  else {
    uVar43 = *(undefined4 *)(pbVar9 + 4);
    uVar30 = *(undefined4 *)(pbVar9 + 8);
    *(undefined4 *)(pbVar31 + 0x10) = *(undefined4 *)pbVar9;
    *(undefined4 *)(pbVar31 + 0x14) = uVar43;
    *(undefined4 *)(pbVar31 + 0x18) = uVar30;
  }
  pbVar31[0] = 0;
  pbVar31[1] = 0;
  pbVar31[2] = 0;
  pbVar31[3] = 0;
  pbVar31[4] = 0;
  pbVar31[5] = 0;
  pbVar31[6] = 0;
  pbVar31[7] = 0;
  iVar6 = *(int *)((int)puVar11 + -0xc0);
  *(byte **)(pbVar31 + 8) = pbVar34;
  *(byte **)pbVar13 = pbVar31;
  iVar29 = **(int **)(iVar6 + 0xc);
  if (iVar29 != 0) {
    *(int *)(iVar6 + 0xc) = iVar29;
    pbVar31 = *(byte **)pbVar13;
  }
  iVar6 = *(int *)((int)puVar11 + -0xc0);
  pbVar9 = *(byte **)(iVar6 + 0x10);
  bVar45 = pbVar9 == pbVar31;
  if (bVar45) {
    iVar6 = 1;
  }
  bVar23 = (byte)iVar6;
  if (!bVar45) {
    bVar23 = 0;
  }
  pbVar31[0xc] = bVar23;
  if (!bVar45) {
    do {
      pbVar34 = *(byte **)(pbVar31 + 8);
      if (pbVar34[0xc] != 0) break;
      pbVar28 = *(byte **)(pbVar34 + 8);
      pbVar13 = *(byte **)pbVar28;
      if (pbVar34 == pbVar13) {
        pbVar13 = *(byte **)(pbVar28 + 4);
        if ((pbVar13 == (byte *)0x0) || (pbVar13[0xc] != 0)) {
          if (*(byte **)pbVar34 != pbVar31) {
            pbVar9 = *(byte **)(pbVar34 + 4);
            iVar6 = *(int *)pbVar9;
            *(int *)(pbVar34 + 4) = iVar6;
            if (iVar6 != 0) {
              *(byte **)(iVar6 + 8) = pbVar34;
              pbVar28 = *(byte **)(pbVar34 + 8);
            }
            *(byte **)(pbVar9 + 8) = pbVar28;
            pbVar31 = *(byte **)pbVar28;
            if (pbVar34 == pbVar31) {
              *(byte **)pbVar28 = pbVar9;
            }
            if (pbVar34 != pbVar31) {
              *(byte **)(pbVar28 + 4) = pbVar9;
            }
            *(byte **)pbVar9 = pbVar34;
            *(byte **)(pbVar34 + 8) = pbVar9;
            pbVar28 = *(byte **)(pbVar9 + 8);
            pbVar34 = pbVar9;
          }
          pbVar34[0xc] = 1;
          iVar29 = *(int *)pbVar28;
          pbVar28[0xc] = 0;
          iVar6 = *(int *)(iVar29 + 4);
          *(int *)pbVar28 = iVar6;
          if (iVar6 != 0) {
            *(byte **)(iVar6 + 8) = pbVar28;
          }
          piVar7 = *(int **)(pbVar28 + 8);
          *(int **)(iVar29 + 8) = piVar7;
          pbVar9 = (byte *)*piVar7;
          if (pbVar9 == pbVar28) {
            *piVar7 = iVar29;
          }
          if (pbVar9 != pbVar28) {
            piVar7[1] = iVar29;
          }
          *(byte **)(iVar29 + 4) = pbVar28;
          *(int *)(pbVar28 + 8) = iVar29;
          break;
        }
      }
      else if ((pbVar13 == (byte *)0x0) || (pbVar13[0xc] != 0)) {
        if (*(byte **)pbVar34 == pbVar31) {
          iVar6 = *(int *)(pbVar31 + 4);
          *(int *)pbVar34 = iVar6;
          if (iVar6 != 0) {
            *(byte **)(iVar6 + 8) = pbVar34;
            pbVar28 = *(byte **)(pbVar34 + 8);
          }
          *(byte **)(pbVar31 + 8) = pbVar28;
          pbVar9 = *(byte **)pbVar28;
          if (pbVar34 == pbVar9) {
            *(byte **)pbVar28 = pbVar31;
          }
          if (pbVar34 != pbVar9) {
            *(byte **)(pbVar28 + 4) = pbVar31;
          }
          *(byte **)(pbVar31 + 4) = pbVar34;
          *(byte **)(pbVar34 + 8) = pbVar31;
          pbVar28 = *(byte **)(pbVar31 + 8);
          pbVar34 = pbVar31;
        }
        pbVar34[0xc] = 1;
        piVar7 = *(int **)(pbVar28 + 4);
        pbVar28[0xc] = 0;
        iVar6 = *piVar7;
        *(int *)(pbVar28 + 4) = iVar6;
        if (iVar6 != 0) {
          *(byte **)(iVar6 + 8) = pbVar28;
        }
        puVar35 = *(undefined4 **)(pbVar28 + 8);
        piVar7[2] = (int)puVar35;
        pbVar9 = (byte *)*puVar35;
        if (pbVar9 == pbVar28) {
          *puVar35 = piVar7;
        }
        if (pbVar9 != pbVar28) {
          puVar35[1] = piVar7;
        }
        *piVar7 = (int)pbVar28;
        *(int **)(pbVar28 + 8) = piVar7;
        *(int *)(*(int *)((int)puVar11 + -0xc0) + 0x14) =
             *(int *)(*(int *)((int)puVar11 + -0xc0) + 0x14) + 1;
        goto code_r0x0c896d80;
      }
      pbVar34[0xc] = 1;
      pbVar28[0xc] = pbVar9 == pbVar28;
      pbVar13[0xc] = 1;
      pbVar31 = pbVar28;
    } while (pbVar9 != pbVar28);
  }
  *(int *)(*(int *)((int)puVar11 + -0xc0) + 0x14) =
       *(int *)(*(int *)((int)puVar11 + -0xc0) + 0x14) + 1;
code_r0x0c896d80:
  iVar6 = **(int **)((int)puVar11 + -0xbc);
  *(int *)((int)puVar11 + -0xbc) = iVar6;
  if (iVar6 == 0) {
    return;
  }
  goto code_r0x0c896d8c;
code_r0x0c897d3e:
  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar34;
  *(undefined4 *)pbVar34 = **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar34;
  pbVar34 = *(byte **)pbVar28;
  goto joined_r0x0c897d2e;
code_r0x0c897bc4:
  *(undefined4 *)pbVar28 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar28;
  goto joined_r0x0c897bae;
code_r0x0c897fd6:
  *(undefined4 *)pbVar25 = *(undefined4 *)pbVar31;
  *(undefined4 *)pbVar31 = **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d1f4 + (int)pbVar17 * 4) = pbVar31;
  pbVar31 = *(byte **)pbVar25;
  goto joined_r0x0c897fc6;
}


