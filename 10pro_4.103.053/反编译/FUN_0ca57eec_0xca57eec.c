// FUN_0ca57eec @ 0xca57eec  (thumb)

code * FUN_0ca57eec(code *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  code *extraout_r1;
  code *pcVar6;
  code *extraout_r1_00;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  code *unaff_r4;
  code *unaff_r5;
  code *pcVar10;
  code *unaff_r8;
  code *unaff_r9;
  code *pcVar11;
  code *unaff_r10;
  code *unaff_r11;
  code *in_r12;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  bool bVar15;
  ulonglong uVar16;
  longlong lVar17;
  code *pcVar18;
  uint *puVar19;
  code *pcVar20;
  code *pcVar21;
  uint auStack_28 [2];
  
  uVar9 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar9 = getCurrentExceptionNumber();
    uVar9 = uVar9 & 0x1f;
  }
  if (uVar9 == 0) {
    FUN_0ca56f38();
  }
  pcVar7 = (code *)0x0;
  puVar19 = auStack_28;
  pcVar1 = (code *)0xca57e71;
  auStack_28[0] = param_4;
  while (pcVar10 = pcVar1, pcVar1 = pcVar10, pcVar10 == (code *)0x0) {
LAB_0ca57364:
    FUN_0ca3dfe4(0x2ccfdc8c,0x42,pcVar1);
LAB_0ca5736e:
    pcVar1 = (code *)FUN_0ca42720(unaff_r5);
    cVar14 = '\0';
    if (-1 < (int)pcVar1) {
      return pcVar1;
    }
    FUN_0ca3dfe4(0x2ccfdc8c,0x85,0);
    param_1 = unaff_r5;
    pcVar7 = unaff_r8;
LAB_0ca57382:
    FUN_0ca3dfe4(0x2ccfdc8c,0x5e,unaff_r4);
    unaff_r5 = param_1;
    unaff_r8 = pcVar7;
LAB_0ca5738c:
    pcVar7 = (code *)0x0;
    bVar15 = false;
    cVar13 = '\0';
    uVar12 = 0xca57397;
    uVar16 = FUN_0ca3dfe4(0x2ccfdc8c);
    pcVar1 = (code *)(uVar16 >> 0x20);
    param_1 = (code *)uVar16;
    if (bVar15 || cVar13 != cVar14) {
      if ((uVar16 < 0x7fffffff00000000) && (((uint)pcVar1 & ~-(int)pcVar1) == 0)) {
        pcVar18 = pcVar10;
        pcVar20 = unaff_r9;
        pcVar21 = unaff_r10;
        if ((*(uint *)(param_1 + 0x164) != 0) &&
           (pcVar2 = (code *)FUN_0ca5604c(), pcVar2 != (code *)0x0)) {
          return pcVar2;
        }
        if (uVar16 < 0x900000000) goto LAB_0ca5754a;
        if (pcVar7 < (code *)0xc) {
          pcVar7 = (code *)0xc;
        }
        if (uVar16 < 0x1000000000) {
          pcVar1 = (code *)0x10;
        }
        pcVar2 = (code *)((uint)(pcVar7 + 7) & 0xfffffff8);
        unaff_r9 = pcVar2 + (int)pcVar1 * 2;
        if (((pcVar7 <= pcVar2) && (!CARRY4((int)pcVar1 * 2,(uint)pcVar2))) &&
           (pcVar3 = (code *)FUN_0ca56f8c(param_1), pcVar3 != (code *)0x0)) {
          iVar4 = FUN_0ca42594(param_1);
          if (iVar4 < 0) {
            FUN_0ca3dfe4(0x2ccfdcb0,0x99,0);
            pcVar10 = (code *)0x0;
            goto LAB_0ca57598;
          }
          *(uint *)(param_1 + 0x1c) =
               *(uint *)(param_1 + 0x1c) - (*(uint *)(pcVar3 + -4) & 0xfffffffc);
          pcVar10 = (code *)((uint)(pcVar1 + -1 + (int)pcVar3) & -(int)pcVar1);
          pcVar11 = pcVar3 + -8;
          pcVar6 = pcVar11;
          if (pcVar3 == pcVar10) goto LAB_0ca57506;
          uVar9 = (int)pcVar10 - (int)pcVar3;
          if (uVar9 < 0x10) {
            pcVar10 = pcVar10 + (int)pcVar1;
          }
          uVar5 = *(uint *)(pcVar3 + -4) & 0xfffffffc;
          if (uVar9 < 0x10) {
            uVar9 = (int)pcVar10 - (int)pcVar3;
          }
          pcVar6 = pcVar10 + -8;
          unaff_r10 = pcVar11;
          if ((int)(*(uint *)(pcVar3 + -4) << 0x1e) < 0) {
            unaff_r10 = pcVar11 + -*(int *)(pcVar3 + -8);
            pcVar2 = *(code **)(unaff_r10 + 0xc);
            if (pcVar2 == (code *)0x0) goto LAB_0ca575bc;
            in_r12 = *(code **)(unaff_r10 + 8);
            *(code **)(pcVar2 + 8) = in_r12;
            if (in_r12 != (code *)0x0) {
              *(undefined4 *)(in_r12 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc);
            }
            uVar9 = uVar9 + (*(uint *)(unaff_r10 + 4) & 0xfffffffc);
          }
          unaff_r9 = pcVar11 + (uVar5 - (int)pcVar6);
          *(uint *)(unaff_r10 + 4) = uVar9;
          *(uint *)pcVar6 = uVar9;
          *(uint *)(pcVar10 + -4) = (uint)unaff_r9 | 3;
          *(uint *)(pcVar11 + uVar5 + 4) = *(uint *)(pcVar11 + uVar5 + 4) & 0xfffffffd;
          pcVar3 = *(code **)(unaff_r10 + 4);
          uVar9 = (uint)pcVar3 & 0xfffffffc;
          pcVar2 = pcVar3;
          if (uVar9 < 0x10) goto LAB_0ca575a4;
          pcVar2 = (code *)((int)pcVar3 << 0x1f);
          if ((int)pcVar2 < 0) goto LAB_0ca575b0;
          if (0x3fffff < uVar9) goto LAB_0ca57570;
          iVar8 = (0x1f - LZCOUNT((uint)pcVar3 >> 4)) * 0x10;
          iVar4 = iVar8 + 0x2c;
          while( true ) {
            pcVar2 = param_1 + iVar8;
            in_r12 = param_1 + iVar4;
            pcVar3 = *(code **)(pcVar2 + 0x34);
            pcVar11 = in_r12;
            if (*(code **)(pcVar2 + 0x34) != (code *)0x0) {
              while ((in_r12 = pcVar3, *(uint *)(in_r12 + 4) != 0 &&
                     ((*(uint *)(in_r12 + 4) & 0xfffffffc) < uVar9))) {
                pcVar3 = *(code **)(in_r12 + 8);
                pcVar11 = in_r12;
                if (*(code **)(in_r12 + 8) == (code *)0x0) {
                  *(code **)(in_r12 + 8) = unaff_r10;
                  *(undefined4 *)(unaff_r10 + 8) = 0;
                  *(code **)(unaff_r10 + 0xc) = in_r12;
                  goto LAB_0ca57500;
                }
              }
              *(code **)(pcVar11 + 8) = unaff_r10;
              *(code **)(unaff_r10 + 8) = in_r12;
              *(code **)(unaff_r10 + 0xc) = pcVar11;
              *(code **)(in_r12 + 0xc) = unaff_r10;
              in_r12 = pcVar11;
              goto LAB_0ca57500;
            }
            lVar17 = ZEXT48(pcVar6) << 0x20;
            while( true ) {
              pcVar6 = (code *)((ulonglong)lVar17 >> 0x20);
              *(code **)(pcVar2 + 0x34) = unaff_r10;
              *(int *)(unaff_r10 + 8) = (int)lVar17;
              *(code **)(unaff_r10 + 0xc) = in_r12;
LAB_0ca57500:
              unaff_r9 = unaff_r9 + -4;
LAB_0ca57506:
              if ((code *)((uint)(pcVar7 + 0xb) & 0xfffffff8) < unaff_r9) {
                FUN_0ca56944(param_1,pcVar6);
              }
              pcVar2 = (code *)((*(uint *)(pcVar6 + 4) & 0xfffffffc) + *(uint *)(param_1 + 0x1c));
              if (*(code **)(param_1 + 0x18) < pcVar2) {
                *(code **)(param_1 + 0x18) = pcVar2;
              }
              *(code **)(param_1 + 0x1c) = pcVar2;
              iVar4 = FUN_0ca42720(param_1);
              unaff_r10 = pcVar6;
              if (-1 < iVar4) break;
LAB_0ca57598:
              FUN_0ca3dfe4(0x2ccfdcb0,0x121,0);
LAB_0ca575a4:
              FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca575b0:
              FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
LAB_0ca575bc:
              lVar17 = FUN_0ca3dfe4(0x2ccfdcb0,0xdb,pcVar2);
            }
            if (pcVar10 == (code *)((int)pcVar1 * ((uint)pcVar10 / (uint)pcVar1))) {
              return pcVar10;
            }
            FUN_0ca3dfe4(0x2ccfdcb0,0x126,0);
LAB_0ca5754a:
            pcVar2 = (code *)FUN_0ca56f8c(param_1,pcVar7);
            if (pcVar2 == (code *)0x0) break;
            iVar4 = (int)pcVar2 - (int)pcVar1 * ((uint)pcVar2 / (uint)pcVar1);
            if (iVar4 == 0) {
              return pcVar2;
            }
            uVar9 = 0;
            FUN_0ca3dfe4(0x2ccfdcb0,99,0,iVar4,param_4,unaff_r4,unaff_r5,pcVar18,puVar19,unaff_r8,
                         pcVar20,pcVar21,unaff_r11,uVar12);
            pcVar6 = extraout_r1_00;
LAB_0ca57570:
            iVar4 = 0x14c;
            iVar8 = 0x120;
          }
        }
      }
      return (code *)0x0;
    }
  }
  unaff_r4 = (code *)0x0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar9 = getCurrentExceptionNumber();
    unaff_r4 = (code *)(uVar9 & 0x1f);
  }
  cVar14 = '\0';
  unaff_r5 = param_1;
  unaff_r8 = pcVar7;
  if (unaff_r4 == (code *)0x0) goto LAB_0ca57342;
  if ((~*(uint *)param_1 & 0x7fffffff) != 0) {
    return param_1;
  }
  unaff_r10 = (code *)0x0;
  param_4 = 0;
LAB_0ca572d6:
  unaff_r11 = *(code **)(param_1 + 0x20);
  pcVar1 = *(code **)(param_1 + 0x24);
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
      (*pcVar10)(unaff_r11,pcVar7);
      param_4 = *(int *)(unaff_r11 + 4) << 0x1e;
      if ((int)param_4 < 0) {
        param_4 = *(uint *)(unaff_r9 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(param_4,*(uint *)unaff_r11);
        if (param_4 != *(uint *)unaff_r11) goto code_r0x0ca57338;
      }
      pcVar1 = *(code **)(param_1 + 0x24);
      unaff_r4 = unaff_r4 + (int)unaff_r11;
      unaff_r9 = unaff_r11;
      if (pcVar1 <= unaff_r4) break;
    } while( true );
  }
  cVar14 = SBORROW4((int)pcVar1,(int)unaff_r4);
  if (pcVar1 == unaff_r4) {
    pcVar1 = (code *)(*pcVar10)(pcVar1,pcVar7);
    if (unaff_r10 == (code *)0x0) {
      return pcVar1;
    }
    goto LAB_0ca5736e;
  }
  goto LAB_0ca5738c;
code_r0x0ca57338:
  FUN_0ca3dfe4(0x2ccfdc8c,0x78,0);
LAB_0ca57342:
  unaff_r9 = (code *)FUN_0ca6711c();
  if (unaff_r9 != (code *)0x0) goto LAB_0ca57382;
  iVar4 = FUN_0ca42594(param_1);
  if (iVar4 < 0) {
    FUN_0ca3dfe4(0x2ccfdc8c,0x5f,0);
    pcVar1 = extraout_r1;
    goto LAB_0ca57364;
  }
  unaff_r10 = (code *)0x1;
  goto LAB_0ca572d6;
}


