// FUN_0ca58094 @ 0xca58094  (thumb)

code * FUN_0ca58094(void)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  code *extraout_r1;
  code *pcVar7;
  code *extraout_r1_00;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  code *unaff_r4;
  code *unaff_r5;
  code *pcVar11;
  code *unaff_r8;
  code *unaff_r9;
  code *pcVar12;
  code *unaff_r10;
  code *unaff_r11;
  code *in_r12;
  undefined4 uVar13;
  char cVar14;
  char cVar15;
  bool bVar16;
  ulonglong uVar17;
  longlong lVar18;
  code *pcVar19;
  uint *puVar20;
  code *pcVar21;
  code *pcVar22;
  uint auStack_28 [2];
  uint uVar23;
  
  pcVar2 = pcRam20133f48;
  uVar23 = 0x20133f48;
  uVar10 = 0;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    uVar10 = getCurrentExceptionNumber();
    uVar10 = uVar10 & 0x1f;
  }
  if (uVar10 == 0) {
    FUN_0ca56f38();
  }
  pcVar8 = (code *)0x0;
  puVar20 = auStack_28;
  pcVar1 = (code *)0xca57e71;
  auStack_28[0] = uVar23;
  while (pcVar11 = pcVar1, pcVar1 = pcVar11, pcVar11 == (code *)0x0) {
LAB_0ca57364:
    FUN_0ca3dfe4(0x2ccfdc8c,0x42,pcVar1);
LAB_0ca5736e:
    pcVar2 = (code *)FUN_0ca42720(unaff_r5);
    cVar15 = '\0';
    if (-1 < (int)pcVar2) {
      return pcVar2;
    }
    FUN_0ca3dfe4(0x2ccfdc8c,0x85,0);
    pcVar2 = unaff_r5;
    pcVar8 = unaff_r8;
LAB_0ca57382:
    FUN_0ca3dfe4(0x2ccfdc8c,0x5e,unaff_r4);
    unaff_r5 = pcVar2;
    unaff_r8 = pcVar8;
LAB_0ca5738c:
    pcVar8 = (code *)0x0;
    bVar16 = false;
    cVar14 = '\0';
    uVar13 = 0xca57397;
    uVar17 = FUN_0ca3dfe4(0x2ccfdc8c);
    pcVar1 = (code *)(uVar17 >> 0x20);
    pcVar2 = (code *)uVar17;
    if (bVar16 || cVar14 != cVar15) {
      if ((uVar17 < 0x7fffffff00000000) && (((uint)pcVar1 & ~-(int)pcVar1) == 0)) {
        pcVar19 = pcVar11;
        pcVar21 = unaff_r9;
        pcVar22 = unaff_r10;
        if ((*(uint *)(pcVar2 + 0x164) != 0) &&
           (pcVar3 = (code *)FUN_0ca5604c(), pcVar3 != (code *)0x0)) {
          return pcVar3;
        }
        if (uVar17 < 0x900000000) goto LAB_0ca5754a;
        if (pcVar8 < (code *)0xc) {
          pcVar8 = (code *)0xc;
        }
        if (uVar17 < 0x1000000000) {
          pcVar1 = (code *)0x10;
        }
        pcVar3 = (code *)((uint)(pcVar8 + 7) & 0xfffffff8);
        unaff_r9 = pcVar3 + (int)pcVar1 * 2;
        if (((pcVar8 <= pcVar3) && (!CARRY4((int)pcVar1 * 2,(uint)pcVar3))) &&
           (pcVar4 = (code *)FUN_0ca56f8c(pcVar2), pcVar4 != (code *)0x0)) {
          iVar5 = FUN_0ca42594(pcVar2);
          if (iVar5 < 0) {
            FUN_0ca3dfe4(0x2ccfdcb0,0x99,0);
            pcVar11 = (code *)0x0;
            goto LAB_0ca57598;
          }
          *(uint *)(pcVar2 + 0x1c) =
               *(uint *)(pcVar2 + 0x1c) - (*(uint *)(pcVar4 + -4) & 0xfffffffc);
          pcVar11 = (code *)((uint)(pcVar1 + -1 + (int)pcVar4) & -(int)pcVar1);
          pcVar12 = pcVar4 + -8;
          pcVar7 = pcVar12;
          if (pcVar4 == pcVar11) goto LAB_0ca57506;
          uVar10 = (int)pcVar11 - (int)pcVar4;
          if (uVar10 < 0x10) {
            pcVar11 = pcVar11 + (int)pcVar1;
          }
          uVar6 = *(uint *)(pcVar4 + -4) & 0xfffffffc;
          if (uVar10 < 0x10) {
            uVar10 = (int)pcVar11 - (int)pcVar4;
          }
          pcVar7 = pcVar11 + -8;
          unaff_r10 = pcVar12;
          if ((int)(*(uint *)(pcVar4 + -4) << 0x1e) < 0) {
            unaff_r10 = pcVar12 + -*(int *)(pcVar4 + -8);
            pcVar3 = *(code **)(unaff_r10 + 0xc);
            if (pcVar3 == (code *)0x0) goto LAB_0ca575bc;
            in_r12 = *(code **)(unaff_r10 + 8);
            *(code **)(pcVar3 + 8) = in_r12;
            if (in_r12 != (code *)0x0) {
              *(undefined4 *)(in_r12 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc);
            }
            uVar10 = uVar10 + (*(uint *)(unaff_r10 + 4) & 0xfffffffc);
          }
          unaff_r9 = pcVar12 + (uVar6 - (int)pcVar7);
          *(uint *)(unaff_r10 + 4) = uVar10;
          *(uint *)pcVar7 = uVar10;
          *(uint *)(pcVar11 + -4) = (uint)unaff_r9 | 3;
          *(uint *)(pcVar12 + uVar6 + 4) = *(uint *)(pcVar12 + uVar6 + 4) & 0xfffffffd;
          pcVar4 = *(code **)(unaff_r10 + 4);
          uVar10 = (uint)pcVar4 & 0xfffffffc;
          pcVar3 = pcVar4;
          if (uVar10 < 0x10) goto LAB_0ca575a4;
          pcVar3 = (code *)((int)pcVar4 << 0x1f);
          if ((int)pcVar3 < 0) goto LAB_0ca575b0;
          if (0x3fffff < uVar10) goto LAB_0ca57570;
          iVar9 = (0x1f - LZCOUNT((uint)pcVar4 >> 4)) * 0x10;
          iVar5 = iVar9 + 0x2c;
          while( true ) {
            pcVar3 = pcVar2 + iVar9;
            in_r12 = pcVar2 + iVar5;
            pcVar4 = *(code **)(pcVar3 + 0x34);
            pcVar12 = in_r12;
            if (*(code **)(pcVar3 + 0x34) != (code *)0x0) {
              while ((in_r12 = pcVar4, *(uint *)(in_r12 + 4) != 0 &&
                     ((*(uint *)(in_r12 + 4) & 0xfffffffc) < uVar10))) {
                pcVar4 = *(code **)(in_r12 + 8);
                pcVar12 = in_r12;
                if (*(code **)(in_r12 + 8) == (code *)0x0) {
                  *(code **)(in_r12 + 8) = unaff_r10;
                  *(undefined4 *)(unaff_r10 + 8) = 0;
                  *(code **)(unaff_r10 + 0xc) = in_r12;
                  goto LAB_0ca57500;
                }
              }
              *(code **)(pcVar12 + 8) = unaff_r10;
              *(code **)(unaff_r10 + 8) = in_r12;
              *(code **)(unaff_r10 + 0xc) = pcVar12;
              *(code **)(in_r12 + 0xc) = unaff_r10;
              in_r12 = pcVar12;
              goto LAB_0ca57500;
            }
            lVar18 = ZEXT48(pcVar7) << 0x20;
            while( true ) {
              pcVar7 = (code *)((ulonglong)lVar18 >> 0x20);
              *(code **)(pcVar3 + 0x34) = unaff_r10;
              *(int *)(unaff_r10 + 8) = (int)lVar18;
              *(code **)(unaff_r10 + 0xc) = in_r12;
LAB_0ca57500:
              unaff_r9 = unaff_r9 + -4;
LAB_0ca57506:
              if ((code *)((uint)(pcVar8 + 0xb) & 0xfffffff8) < unaff_r9) {
                FUN_0ca56944(pcVar2,pcVar7);
              }
              pcVar3 = (code *)((*(uint *)(pcVar7 + 4) & 0xfffffffc) + *(uint *)(pcVar2 + 0x1c));
              if (*(code **)(pcVar2 + 0x18) < pcVar3) {
                *(code **)(pcVar2 + 0x18) = pcVar3;
              }
              *(code **)(pcVar2 + 0x1c) = pcVar3;
              iVar5 = FUN_0ca42720(pcVar2);
              unaff_r10 = pcVar7;
              if (-1 < iVar5) break;
LAB_0ca57598:
              FUN_0ca3dfe4(0x2ccfdcb0,0x121,0);
LAB_0ca575a4:
              FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca575b0:
              FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
LAB_0ca575bc:
              lVar18 = FUN_0ca3dfe4(0x2ccfdcb0,0xdb,pcVar3);
            }
            if (pcVar11 == (code *)((int)pcVar1 * ((uint)pcVar11 / (uint)pcVar1))) {
              return pcVar11;
            }
            FUN_0ca3dfe4(0x2ccfdcb0,0x126,0);
LAB_0ca5754a:
            pcVar3 = (code *)FUN_0ca56f8c(pcVar2,pcVar8);
            if (pcVar3 == (code *)0x0) break;
            iVar5 = (int)pcVar3 - (int)pcVar1 * ((uint)pcVar3 / (uint)pcVar1);
            if (iVar5 == 0) {
              return pcVar3;
            }
            uVar10 = 0;
            FUN_0ca3dfe4(0x2ccfdcb0,99,0,iVar5,uVar23,unaff_r4,unaff_r5,pcVar19,puVar20,unaff_r8,
                         pcVar21,pcVar22,unaff_r11,uVar13);
            pcVar7 = extraout_r1_00;
LAB_0ca57570:
            iVar5 = 0x14c;
            iVar9 = 0x120;
          }
        }
      }
      return (code *)0x0;
    }
  }
  unaff_r4 = (code *)0x0;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    uVar10 = getCurrentExceptionNumber();
    unaff_r4 = (code *)(uVar10 & 0x1f);
  }
  cVar15 = '\0';
  unaff_r5 = pcVar2;
  unaff_r8 = pcVar8;
  if (unaff_r4 == (code *)0x0) goto LAB_0ca57342;
  if ((~*(uint *)pcVar2 & 0x7fffffff) != 0) {
    return pcVar2;
  }
  unaff_r10 = (code *)0x0;
  uVar23 = 0;
LAB_0ca572d6:
  unaff_r11 = *(code **)(pcVar2 + 0x20);
  pcVar1 = *(code **)(pcVar2 + 0x24);
  unaff_r4 = unaff_r11;
  if (unaff_r11 < pcVar1) {
    unaff_r9 = (code *)0x0;
    do {
      unaff_r11 = unaff_r4;
      unaff_r4 = (code *)(*(uint *)(unaff_r11 + 4) & 0xfffffffc);
      if (unaff_r4 < (code *)0x8) {
        pcVar1 = (code *)FUN_0ca3dfe4(0x2ccfdc8c,0x70,0);
        unaff_r4 = unaff_r11;
        break;
      }
      (*pcVar11)(unaff_r11,pcVar8);
      uVar23 = *(int *)(unaff_r11 + 4) << 0x1e;
      if ((int)uVar23 < 0) {
        uVar23 = *(uint *)(unaff_r9 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar23,*(uint *)unaff_r11);
        if (uVar23 != *(uint *)unaff_r11) goto code_r0x0ca57338;
      }
      pcVar1 = *(code **)(pcVar2 + 0x24);
      unaff_r4 = unaff_r4 + (int)unaff_r11;
      unaff_r9 = unaff_r11;
      if (pcVar1 <= unaff_r4) break;
    } while( true );
  }
  cVar15 = SBORROW4((int)pcVar1,(int)unaff_r4);
  if (pcVar1 == unaff_r4) {
    pcVar2 = (code *)(*pcVar11)(pcVar1,pcVar8);
    if (unaff_r10 == (code *)0x0) {
      return pcVar2;
    }
    goto LAB_0ca5736e;
  }
  goto LAB_0ca5738c;
code_r0x0ca57338:
  FUN_0ca3dfe4(0x2ccfdc8c,0x78,0);
LAB_0ca57342:
  unaff_r9 = (code *)FUN_0ca6711c();
  if (unaff_r9 != (code *)0x0) goto LAB_0ca57382;
  iVar5 = FUN_0ca42594(pcVar2);
  if (iVar5 < 0) {
    FUN_0ca3dfe4(0x2ccfdc8c,0x5f,0);
    pcVar1 = extraout_r1;
    goto LAB_0ca57364;
  }
  unaff_r10 = (code *)0x1;
  goto LAB_0ca572d6;
}


