// FUN_0ca572b0 @ 0xca572b0  (thumb)

code * FUN_0ca572b0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  code *extraout_r1;
  code *pcVar7;
  code *extraout_r1_00;
  uint uVar8;
  uint uVar9;
  code *unaff_r4;
  uint uVar10;
  code *unaff_r5;
  code *pcVar11;
  uint unaff_r8;
  code *unaff_r9;
  code *unaff_r10;
  code *pcVar12;
  code *unaff_r11;
  int in_r12;
  int iVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  bool bVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint *puVar20;
  code *pcVar21;
  code *pcVar22;
  uint uStack_28;
  
  uVar18 = CONCAT44(param_2,param_1);
  puVar20 = &uStack_28;
  uStack_28 = param_4;
  while( true ) {
    pcVar11 = (code *)(uVar18 >> 0x20);
    pcVar1 = (code *)uVar18;
    pcVar2 = pcVar11;
    if (pcVar11 != (code *)0x0) break;
LAB_0ca57364:
    FUN_0ca3dfe4(0x2ccfdc8c,0x42,pcVar2);
LAB_0ca5736e:
    pcVar2 = (code *)FUN_0ca42720(unaff_r5);
    cVar16 = '\0';
    if (-1 < (int)pcVar2) {
      return pcVar2;
    }
    FUN_0ca3dfe4(0x2ccfdc8c,0x85,0);
    pcVar1 = unaff_r5;
    param_3 = unaff_r8;
LAB_0ca57382:
    FUN_0ca3dfe4(0x2ccfdc8c,0x5e,unaff_r4);
    unaff_r8 = param_3;
LAB_0ca5738c:
    param_3 = 0;
    bVar17 = false;
    cVar15 = '\0';
    uVar14 = 0xca57397;
    uVar18 = FUN_0ca3dfe4(0x2ccfdc8c);
    uVar10 = (uint)(uVar18 >> 0x20);
    iVar3 = (int)uVar18;
    unaff_r5 = pcVar1;
    if (bVar17 || cVar15 != cVar16) {
      if ((uVar18 < 0x7fffffff00000000) && ((uVar10 & ~-uVar10) == 0)) {
        pcVar2 = pcVar11;
        pcVar21 = unaff_r9;
        pcVar22 = unaff_r10;
        if ((*(int *)(iVar3 + 0x164) != 0) &&
           (pcVar4 = (code *)FUN_0ca5604c(), pcVar4 != (code *)0x0)) {
          return pcVar4;
        }
        if (uVar18 < 0x900000000) goto LAB_0ca5754a;
        if (param_3 < 0xc) {
          param_3 = 0xc;
        }
        if (uVar18 < 0x1000000000) {
          uVar10 = 0x10;
        }
        uVar9 = param_3 + 7 & 0xfffffff8;
        unaff_r9 = (code *)(uVar9 + uVar10 * 2);
        if (((param_3 <= uVar9) && (!CARRY4(uVar10 * 2,uVar9))) &&
           (pcVar4 = (code *)FUN_0ca56f8c(iVar3), pcVar4 != (code *)0x0)) {
          iVar5 = FUN_0ca42594(iVar3);
          if (iVar5 < 0) {
            FUN_0ca3dfe4(0x2ccfdcb0,0x99,0);
            pcVar11 = (code *)0x0;
            goto LAB_0ca57598;
          }
          *(uint *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) - (*(uint *)(pcVar4 + -4) & 0xfffffffc);
          pcVar11 = (code *)((uint)(pcVar4 + (uVar10 - 1)) & -uVar10);
          pcVar12 = pcVar4 + -8;
          pcVar7 = pcVar12;
          if (pcVar4 == pcVar11) goto LAB_0ca57506;
          uVar8 = (int)pcVar11 - (int)pcVar4;
          if (uVar8 < 0x10) {
            pcVar11 = pcVar11 + uVar10;
          }
          uVar6 = *(uint *)(pcVar4 + -4) & 0xfffffffc;
          if (uVar8 < 0x10) {
            uVar8 = (int)pcVar11 - (int)pcVar4;
          }
          pcVar7 = pcVar11 + -8;
          unaff_r10 = pcVar12;
          if ((int)(*(uint *)(pcVar4 + -4) << 0x1e) < 0) {
            unaff_r10 = pcVar12 + -*(int *)(pcVar4 + -8);
            uVar9 = *(uint *)(unaff_r10 + 0xc);
            if (uVar9 == 0) goto LAB_0ca575bc;
            in_r12 = *(int *)(unaff_r10 + 8);
            *(int *)(uVar9 + 8) = in_r12;
            if (in_r12 != 0) {
              *(undefined4 *)(in_r12 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc);
            }
            uVar8 = uVar8 + (*(uint *)(unaff_r10 + 4) & 0xfffffffc);
          }
          unaff_r9 = pcVar12 + (uVar6 - (int)pcVar7);
          *(uint *)(unaff_r10 + 4) = uVar8;
          *(uint *)pcVar7 = uVar8;
          *(uint *)(pcVar11 + -4) = (uint)unaff_r9 | 3;
          *(uint *)(pcVar12 + uVar6 + 4) = *(uint *)(pcVar12 + uVar6 + 4) & 0xfffffffd;
          uVar6 = *(uint *)(unaff_r10 + 4);
          uVar8 = uVar6 & 0xfffffffc;
          uVar9 = uVar6;
          if (uVar8 < 0x10) goto LAB_0ca575a4;
          uVar9 = uVar6 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca575b0;
          if (0x3fffff < uVar8) goto LAB_0ca57570;
          iVar5 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
          in_r12 = iVar5 + 0x2c;
          while( true ) {
            uVar9 = iVar3 + iVar5;
            in_r12 = iVar3 + in_r12;
            iVar5 = *(int *)(uVar9 + 0x34);
            iVar13 = in_r12;
            if (*(int *)(uVar9 + 0x34) != 0) {
              while ((in_r12 = iVar5, *(uint *)(in_r12 + 4) != 0 &&
                     ((*(uint *)(in_r12 + 4) & 0xfffffffc) < uVar8))) {
                iVar5 = *(int *)(in_r12 + 8);
                iVar13 = in_r12;
                if (*(int *)(in_r12 + 8) == 0) {
                  *(code **)(in_r12 + 8) = unaff_r10;
                  *(undefined4 *)(unaff_r10 + 8) = 0;
                  *(int *)(unaff_r10 + 0xc) = in_r12;
                  goto LAB_0ca57500;
                }
              }
              *(code **)(iVar13 + 8) = unaff_r10;
              *(int *)(unaff_r10 + 8) = in_r12;
              *(int *)(unaff_r10 + 0xc) = iVar13;
              *(code **)(in_r12 + 0xc) = unaff_r10;
              in_r12 = iVar13;
              goto LAB_0ca57500;
            }
            lVar19 = ZEXT48(pcVar7) << 0x20;
            while( true ) {
              pcVar7 = (code *)((ulonglong)lVar19 >> 0x20);
              *(code **)(uVar9 + 0x34) = unaff_r10;
              *(int *)(unaff_r10 + 8) = (int)lVar19;
              *(int *)(unaff_r10 + 0xc) = in_r12;
LAB_0ca57500:
              unaff_r9 = unaff_r9 + -4;
LAB_0ca57506:
              if ((code *)(param_3 + 0xb & 0xfffffff8) < unaff_r9) {
                FUN_0ca56944(iVar3,pcVar7);
              }
              uVar9 = (*(uint *)(pcVar7 + 4) & 0xfffffffc) + *(int *)(iVar3 + 0x1c);
              if (*(uint *)(iVar3 + 0x18) < uVar9) {
                *(uint *)(iVar3 + 0x18) = uVar9;
              }
              *(uint *)(iVar3 + 0x1c) = uVar9;
              iVar5 = FUN_0ca42720(iVar3);
              unaff_r10 = pcVar7;
              if (-1 < iVar5) break;
LAB_0ca57598:
              FUN_0ca3dfe4(0x2ccfdcb0,0x121,0);
LAB_0ca575a4:
              FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca575b0:
              FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
LAB_0ca575bc:
              lVar19 = FUN_0ca3dfe4(0x2ccfdcb0,0xdb,uVar9);
            }
            if (pcVar11 == (code *)(uVar10 * ((uint)pcVar11 / uVar10))) {
              return pcVar11;
            }
            FUN_0ca3dfe4(0x2ccfdcb0,0x126,0);
LAB_0ca5754a:
            pcVar4 = (code *)FUN_0ca56f8c(iVar3,param_3);
            if (pcVar4 == (code *)0x0) break;
            iVar5 = (int)pcVar4 - uVar10 * ((uint)pcVar4 / uVar10);
            if (iVar5 == 0) {
              return pcVar4;
            }
            uVar8 = 0;
            FUN_0ca3dfe4(0x2ccfdcb0,99,0,iVar5,param_4,unaff_r4,pcVar1,pcVar2,puVar20,unaff_r8,
                         pcVar21,pcVar22,unaff_r11,uVar14);
            pcVar7 = extraout_r1_00;
LAB_0ca57570:
            in_r12 = 0x14c;
            iVar5 = 0x120;
          }
        }
      }
      return (code *)0x0;
    }
  }
  unaff_r4 = (code *)0x0;
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    uVar10 = getCurrentExceptionNumber();
    unaff_r4 = (code *)(uVar10 & 0x1f);
  }
  cVar16 = '\0';
  unaff_r5 = pcVar1;
  unaff_r8 = param_3;
  if (unaff_r4 == (code *)0x0) goto LAB_0ca57342;
  if ((~*(uint *)pcVar1 & 0x7fffffff) != 0) {
    return pcVar1;
  }
  unaff_r10 = (code *)0x0;
  param_4 = 0;
LAB_0ca572d6:
  unaff_r11 = *(code **)(pcVar1 + 0x20);
  pcVar2 = *(code **)(pcVar1 + 0x24);
  unaff_r4 = unaff_r11;
  if (unaff_r11 < pcVar2) {
    unaff_r9 = (code *)0x0;
    do {
      unaff_r11 = unaff_r4;
      unaff_r4 = (code *)(*(uint *)(unaff_r11 + 4) & 0xfffffffc);
      if (unaff_r4 < (code *)0x8) {
        pcVar2 = (code *)FUN_0ca3dfe4(0x2ccfdc8c,0x70,0);
        unaff_r4 = unaff_r11;
        break;
      }
      (*pcVar11)(unaff_r11,param_3);
      param_4 = *(int *)(unaff_r11 + 4) << 0x1e;
      if ((int)param_4 < 0) {
        param_4 = *(uint *)(unaff_r9 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_4,*(uint *)unaff_r11);
        if (param_4 != *(uint *)unaff_r11) goto code_r0x0ca57338;
      }
      pcVar2 = *(code **)(pcVar1 + 0x24);
      unaff_r4 = unaff_r4 + (int)unaff_r11;
      unaff_r9 = unaff_r11;
      if (pcVar2 <= unaff_r4) break;
    } while( true );
  }
  cVar16 = SBORROW4((int)pcVar2,(int)unaff_r4);
  if (pcVar2 == unaff_r4) {
    pcVar2 = (code *)(*pcVar11)(pcVar2,param_3);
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
  iVar3 = FUN_0ca42594(pcVar1);
  if (iVar3 < 0) {
    FUN_0ca3dfe4(0x2ccfdc8c,0x5f,0);
    pcVar2 = extraout_r1;
    goto LAB_0ca57364;
  }
  unaff_r10 = (code *)0x1;
  goto LAB_0ca572d6;
}


