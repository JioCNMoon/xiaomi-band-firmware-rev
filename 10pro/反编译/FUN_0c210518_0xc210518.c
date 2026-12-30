// FUN_0c210518 @ 0xc210518  (thumb)

/* WARNING: Instruction at (ram,0x0c2d0570) overlaps instruction at (ram,0x0c2d056e)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c210518(uint *param_1,undefined4 param_2,uint *param_3,int param_4,uint *param_5,
                   int param_6)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint *puVar19;
  code *pcVar20;
  int iVar21;
  undefined *puVar22;
  undefined4 uVar23;
  uint *puVar24;
  uint *puVar25;
  byte *pbVar26;
  undefined4 *puVar27;
  uint *unaff_r8;
  uint *unaff_r10;
  int iVar28;
  uint *in_r12;
  uint *puVar29;
  undefined *puVar30;
  undefined *puVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined4 uVar35;
  undefined4 *puStack_80;
  uint uStack_7c;
  int iStack_78;
  uint *puStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_3c;
  int aiStack_38 [3];
  
  if (param_6 < 1) {
    return param_1;
  }
  iVar28 = 0;
  if (param_4 == -1) {
    do {
      uVar32 = FUN_0c1d78a0(param_1,*param_5);
      uVar14 = (uint)((ulonglong)uVar32 >> 0x20);
      iVar9 = (int)uVar32;
      switch(*(undefined1 *)((int)param_5 + 5)) {
      case 0:
      case 3:
      case 8:
        puVar8 = (uint *)FUN_0c1deb18(param_1,uVar14,param_3,0xffffffff);
        break;
      case 1:
      case 2:
        if (param_5[2] == 0) {
          if (param_5[3] != 0) {
            uVar33 = 0x300000000;
            goto code_r0x0c210764;
          }
          puVar8 = (uint *)FUN_0c1c86a8(param_1,uVar14,param_3,0xffffffff);
        }
        else {
          FUN_0c12a8bc(&uStack_70,0x40,0x2cb3cca0,*param_5);
          uVar33 = FUN_0c1e81f0(param_1,param_5[2],&uStack_70,0);
          if (param_5[3] == 0) {
            puVar8 = (uint *)FUN_0c1c86a8(param_1,0,param_3,0xffffffff);
            if (uVar33 < 0xfffffff500000000) break;
            uVar32 = 0x300000000;
code_r0x0c210b8c:
            uStack_7c = (uint)(uVar33 >> 0x20);
            piVar11 = (int *)uVar33;
            iVar6 = *piVar11;
            *piVar11 = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              puVar8 = (uint *)FUN_0c1b81e0(param_1[4],(int)((ulonglong)uVar32 >> 0x20),piVar11,
                                            uStack_7c);
            }
          }
          else {
code_r0x0c210764:
            FUN_0c12a8bc(&uStack_70,0x40,0x2cb3cc98,*param_5);
            uVar32 = FUN_0c1e81f0(param_1,param_5[3],&uStack_70,1);
            puVar8 = (uint *)FUN_0c1c86a8(param_1,(int)((ulonglong)uVar32 >> 0x20),param_3,
                                          0xffffffff);
            if (0xfffffff4ffffffff < uVar33) goto code_r0x0c210b8c;
          }
          uVar14 = (uint)((ulonglong)uVar32 >> 0x20);
          piVar11 = (int *)uVar32;
          if ((0xfffffff3 < uVar14 && uVar14 + 0xc != 0) &&
             (iVar6 = *piVar11, *piVar11 = iVar6 + -1, iVar6 + -1 < 1)) {
            puVar8 = (uint *)FUN_0c1b81e0(param_1[4],uVar14 + 0xc,piVar11,uVar14);
          }
        }
        break;
      case 4:
        goto code_r0x0c21082c;
      case 5:
        uVar14 = param_5[3];
        if (uVar14 != (int)param_5[2] >> 0x1f) {
          uVar32 = FUN_0c67de50();
          uVar18 = (uint)((ulonglong)uVar32 >> 0x20);
          iVar6 = (int)uVar32;
          uVar13 = uVar18 & 0x7fffffff;
          uVar14 = (0x7ff00000 - uVar13) - (uint)(iVar6 != 0);
          if (uVar13 < 0x7ff00000 || 0x7ff00000 - uVar13 < (uint)(iVar6 == 0)) {
            uVar33 = CONCAT44(_FUN_0c210bc4 + uVar18,iVar6);
            goto code_r0x0c210a1e;
          }
        }
        goto code_r0x0c21082c;
      case 6:
        uVar14 = param_5[3];
        if ((uVar14 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar14 & 0x7fffffff) < (uint)(param_5[2] == 0)) {
          uVar33 = CONCAT44(_FUN_0c210bc4 + uVar14,param_5[2]);
          goto code_r0x0c210a1e;
        }
code_r0x0c21082c:
        puVar8 = (uint *)FUN_0c1c86a8(param_1,uVar14,param_3,0xffffffff);
        break;
      case 7:
        uVar33 = 0x300000000;
code_r0x0c210a1e:
        uVar14 = (uint)(uVar33 >> 0x20);
        puVar8 = (uint *)FUN_0c1c86a8(param_1,uVar14,param_3,0xffffffff);
        iVar6 = uVar14 + 0xc;
        if ((0xfffffff3 < uVar14 && iVar6 != 0) &&
           (iVar21 = *(int *)uVar33 + -1, *(int *)uVar33 = iVar21, iVar21 < 1)) {
code_r0x0c210a58:
          puVar8 = (uint *)FUN_0c1b81e0(param_1[4],iVar6,(int)uVar33,(int)(uVar33 >> 0x20));
        }
        break;
      case 9:
        iVar6 = FUN_0c1d78a0(param_1,param_5[2]);
        uVar14 = param_5[3];
        if (uVar14 == 0) {
          uVar33 = FUN_0c1c7794(param_1);
        }
        else if (uVar14 == 1) {
          uVar33 = FUN_0c1c7794(param_1);
        }
        else {
          if (uVar14 != 0xffffffff) goto LAB_0c210cde;
          uVar33 = FUN_0c1c7794(param_1,param_3,param_3);
        }
        if (0xd3 < iVar6) {
          FUN_0c1b64b4(param_1[4],iVar6);
        }
        if ((iVar9 != 199) && (iVar9 != 0xd0)) goto code_r0x0c210a1e;
        uVar32 = FUN_0c1c86a8(param_1,(int)(uVar33 >> 0x20),param_3,0xffffffff);
        iVar6 = (int)((ulonglong)uVar32 >> 0x20);
        puVar8 = (uint *)uVar32;
        if ((0xfffffff4ffffffff < uVar33) &&
           (iVar21 = *(int *)uVar33 + -1, *(int *)uVar33 = iVar21, iVar21 < 1))
        goto code_r0x0c210a58;
        goto code_r0x0c2106f0;
      default:
        goto LAB_0c210cde;
      }
      if (0xd3 < iVar9) {
        puVar8 = (uint *)param_1[4];
        piVar11 = *(int **)(puVar8[0xe] + iVar9 * 4);
        iVar9 = *piVar11 + -1;
        *piVar11 = iVar9;
        if (iVar9 < 1) {
          puVar8 = (uint *)FUN_0c1b3ab0();
        }
      }
code_r0x0c2106f0:
      iVar28 = iVar28 + 1;
      param_5 = param_5 + 4;
      if (param_6 == iVar28) {
        return puVar8;
      }
    } while( true );
  }
  puVar8 = (uint *)0xc2105b3;
  uVar33 = FUN_0c1d78a0(param_1,*param_5);
  puVar29 = (uint *)uVar33;
  pcVar20 = (code *)(uint)*(byte *)((int)param_5 + 5);
  puVar25 = (uint *)(uint)(byte)param_5[1];
  puVar16 = (uint *)&UNK_0c2105c4;
  iStack_78 = param_4;
  puStack_74 = param_3;
  switch(pcVar20) {
  case (code *)0x0:
    return (uint *)0x1;
  case (code *)0x1:
  case (code *)0x2:
FUN_0c2d05ec:
    puVar8 = (uint *)0x1;
code_r0x0c2d059a:
    if (in_r12 == puVar8) {
code_r0x0c2cf38c:
      FUN_0c2ceb14(puStack_64,param_1);
      if (uStack_58 != 0) {
        uVar14 = 1;
        piVar11 = &iStack_3c;
        do {
          piVar11 = piVar11 + 1;
          if (*piVar11 != 0) {
            (*(code *)param_1[1])(param_1[2]);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 <= uStack_58);
      }
      if (iStack_54 != 0) {
        (*(code *)param_1[1])(param_1[2],uStack_70);
      }
      return (uint *)0x0;
    }
    pcVar20 = (code *)((*(byte *)((int)(uVar33 >> 0x20) + 1) & 0x7f) << 7 | (uint)pcVar20 & 0x7f);
    puVar22 = (undefined *)((int)puVar8 + 1);
    if (puVar8 != (uint *)0x1) goto code_r0x0c2d0322;
code_r0x0c2d0340:
    uVar14 = 0;
code_r0x0c2cfcf2:
    puStack_5c = (uint *)((int)puStack_5c + 1);
    puVar29 = (uint *)(((int)pcVar20 << 0x1f) >> 0x1f ^ ((uint)pcVar20 >> 1 | uVar14 << 0x1f));
    puVar8 = puStack_68 + 2;
    *puVar8 = (uint)puVar29;
    puVar16 = (uint *)((int)uVar33 - (int)puVar22);
    pbVar26 = puVar22 + (int)(uVar33 >> 0x20);
    puStack_68[3] = ((int)pcVar20 << 0x1f) >> 0x1f ^ uVar14 >> 1;
    puStack_68 = puVar8;
    if (puVar16 == (uint *)0x0) {
      uVar14 = *unaff_r10;
      param_5 = puStack_74;
      puVar16 = puStack_5c;
code_r0x0c2d008e:
      *unaff_r10 = (uint)((int)puVar16 + uVar14);
code_r0x0c2cf55a:
      do {
        iVar9 = iRam00000008;
        iVar28 = iRam00000004;
        puVar25 = (uint *)((int)puVar25 + 1);
        param_5 = param_5 + 5;
        if (unaff_r8 <= puVar25) {
          uVar14 = uStack_7c + 1;
          if (uStack_58 < uVar14) {
code_r0x0c2cf574:
            uVar14 = 1;
            piVar11 = piStack_6c;
            if (uStack_58 != 0) {
              do {
                piVar11 = piVar11 + 1;
                if (*piVar11 != 0) {
                  (*(code *)param_1[1])(param_1[2]);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 <= uStack_58);
            }
            if (iStack_54 != 0) {
              (*(code *)param_1[1])(param_1[2],uStack_70);
              return puStack_64;
            }
            return puStack_64;
          }
          param_5 = (uint *)*puStack_80;
          if (uVar14 == uStack_58) {
            unaff_r8 = puStack_60;
            if (puStack_60 == (uint *)0x0) goto code_r0x0c2cf574;
          }
          else {
            unaff_r8 = (uint *)(1 << (uStack_7c + 5 & 0xff));
          }
          puVar25 = (uint *)0x0;
          puStack_80 = puStack_80 + 1;
          uStack_7c = uVar14;
        }
        uVar14 = param_5[2];
        if (uVar14 != 0) {
          piVar11 = *(int **)(uVar14 + 0x10);
          puVar22 = (undefined *)(uint)*(byte *)(uVar14 + 8);
          switch(puVar22) {
          case (undefined *)0x0:
            iVar28 = FUN_0c2d0690(param_5,piVar11,param_1,1);
            if (iVar28 == 0) goto code_r0x0c2cf38c;
            goto code_r0x0c2cf55a;
          case (undefined *)0x1:
          case (undefined *)0x3:
            if (*(int *)(uVar14 + 0x1c) << 0x1d < 0) {
              puStack_68 = *(uint **)(uVar14 + 0xc);
              puVar29 = (uint *)*puStack_68;
              puVar8 = puVar25;
              if (puVar29 != (uint *)0x0) {
                iVar28 = *(int *)(iRam00000000 + 0x28);
                if (*(undefined **)(iRam00000000 + 0x24) != (undefined *)0x0) {
                  puVar30 = (undefined *)0x0;
                  iStack_78 = iRam00000000;
                  puVar5 = *(undefined **)(iRam00000000 + 0x24);
                  puStack_74 = unaff_r8;
code_r0x0c2cf4a0:
                  while (puVar22 = puVar5, (undefined *)0x1 < puVar22) {
                    puVar25 = (uint *)(puVar30 + ((uint)puVar22 >> 1));
                    iVar9 = *(int *)(iVar28 + (int)puVar25 * 8);
                    uVar32 = CONCAT44(iVar9,iVar28);
                    puStack_5c = (uint *)(iVar28 + (int)puVar25 * 8);
                    puVar5 = (undefined *)((uint)puVar22 >> 1);
                    puVar31 = puVar30;
                    if (iVar9 <= (int)puVar29) goto code_r0x0c2cff24;
                  }
                  if (puVar22 != (undefined *)0x0) {
                    iVar6 = iVar28 + (int)puVar30 * 8;
                    iVar28 = *(int *)(iVar28 + (int)puVar30 * 8);
                    iVar9 = *(int *)(iVar6 + 4);
                    if ((iVar28 <= (int)puVar29) &&
                       ((int)puVar29 < (*(int *)(iVar6 + 0xc) - iVar9) + iVar28)) {
                      puVar22 = (undefined *)((int)puVar29 + (iVar9 - iVar28));
                      unaff_r10 = puVar8;
                      do {
                        if ((int)puVar22 < 0) break;
                        puVar22 = (undefined *)((int)puVar22 * 0x2c + *(int *)(iStack_78 + 0x1c));
                        uVar14 = (uint)(byte)puVar22[9];
                        puVar25 = puVar8;
                        if (uVar14 < 0x11) {
                          if ((1 << uVar14 & 0x174c7U) == 0) {
                            if ((1 << uVar14 & 0x8b38U) == 0) goto code_r0x0c2cff20;
                            uVar35 = 8;
                          }
                          else {
                            uVar35 = 4;
                          }
                          if (uVar14 == 0xf) {
                            if ((piVar11[1] != 0) &&
                               ((*(int *)(puVar22 + 0x18) == 0 ||
                                (piVar11[1] != *(int *)(*(int *)(puVar22 + 0x18) + 4))))) {
code_r0x0c2cf51e:
                              (*(code *)param_1[1])(param_1[2]);
                            }
                          }
                          else if (uVar14 == 0x10) {
                            iVar28 = *piVar11;
                            if ((iVar28 != 0) && (*(int *)(puVar22 + 0x18) != iVar28)) {
                              FUN_0c2ceb14(iVar28,param_1);
                            }
                          }
                          else if (((uVar14 == 0xe) && (*piVar11 != 0)) &&
                                  (*(int *)(puVar22 + 0x18) != *piVar11)) goto code_r0x0c2cf51e;
                          func_0x0c4c8980(piVar11,0,uVar35);
                          unaff_r8 = puStack_74;
                          goto code_r0x0c2cf52e;
                        }
code_r0x0c2cff20:
                        puVar31 = &UNK_0c2cff25;
                        uVar32 = FUN_0c2cd188();
                        puVar8 = unaff_r10;
code_r0x0c2cff24:
                        iVar9 = (int)((ulonglong)uVar32 >> 0x20);
                        iVar28 = (int)uVar32;
                        puVar30 = (undefined *)((int)puVar25 + 1);
                        unaff_r10 = (uint *)puStack_5c[1];
                        if ((int)((puStack_5c[3] - (int)unaff_r10) + iVar9) <= (int)puVar29)
                        goto code_r0x0c2cff3a;
                        puVar22 = (undefined *)(((int)puVar29 - iVar9) + (int)unaff_r10);
                      } while( true );
                    }
                  }
                }
                goto code_r0x0c2cf38c;
              }
code_r0x0c2cf52e:
              iVar28 = FUN_0c2d0690(param_5,piVar11,param_1,1);
              if (iVar28 == 0) goto code_r0x0c2cf38c;
              *puStack_68 = *param_5;
              puVar25 = puVar8;
            }
            else {
              iVar28 = FUN_0c2d0690(param_5,piVar11,param_1,1);
              if (iVar28 == 0) goto code_r0x0c2cf38c;
              if (*(undefined4 **)(param_5[2] + 0xc) != (undefined4 *)0x0) {
                **(undefined4 **)(param_5[2] + 0xc) = 1;
              }
            }
            goto code_r0x0c2cf55a;
          case (undefined *)0x2:
            goto code_r0x0c2cf5b0;
          default:
            FUN_0c124180(0x2cb5072c,0xb75,0);
code_r0x0c2d067e:
            puVar16 = (uint *)0x0;
            uVar32 = FUN_0c124180(0x2cb5072c,0xb2e);
            param_5 = (uint *)((ulonglong)uVar32 >> 0x20);
            iVar28 = (int)uVar32;
            iVar9 = *(int *)(iVar28 + 8);
            uVar14 = *(uint *)(iVar28 + 0xc);
            puVar8 = *(uint **)(iVar28 + 0x10);
            cVar1 = *(char *)(iVar28 + 4);
            switch(*(undefined1 *)(iVar9 + 9)) {
            case 0:
            case 6:
            case 0xd:
              if (cVar1 == '\0') {
                uVar18 = (byte)*puVar8 & 0x7f;
                if (((1 < uVar14) &&
                    (uVar18 = uVar18 | (*(byte *)((int)puVar8 + 1) & 0x7f) << 7, uVar14 != 2)) &&
                   (uVar18 = uVar18 | (*(byte *)((int)puVar8 + 2) & 0x7f) << 0xe, uVar14 != 3)) {
                  pbVar26 = (byte *)((int)puVar8 + 3);
                  if (uVar14 != 4) {
                    puVar8 = (uint *)(uint)(byte)puVar8[1];
                  }
                  uVar18 = uVar18 | (*pbVar26 & 0x7f) << 0x15;
                  if (uVar14 != 4) {
                    uVar18 = uVar18 | (int)puVar8 << 0x1c;
                  }
                }
                *param_5 = uVar18;
                return (uint *)0x1;
              }
              goto code_r0x0c2d06d0;
            case 1:
              if (cVar1 == '\0') {
                uVar18 = (byte)*puVar8 & 0x7f;
                if (((1 < uVar14) &&
                    (uVar18 = uVar18 | (*(byte *)((int)puVar8 + 1) & 0x7f) << 7, uVar14 != 2)) &&
                   (uVar18 = uVar18 | (*(byte *)((int)puVar8 + 2) & 0x7f) << 0xe, uVar14 != 3)) {
                  pbVar26 = (byte *)((int)puVar8 + 3);
                  if (uVar14 != 4) {
                    puVar8 = (uint *)(uint)(byte)puVar8[1];
                  }
                  uVar18 = uVar18 | (*pbVar26 & 0x7f) << 0x15;
                  if (uVar14 != 4) {
                    uVar18 = uVar18 | (int)puVar8 << 0x1c;
                  }
                }
                *param_5 = (int)(uVar18 << 0x1f) >> 0x1f ^ uVar18 >> 1;
                return (uint *)0x1;
              }
              goto code_r0x0c2d06d0;
            case 2:
            case 7:
            case 10:
              if (cVar1 == '\x05') {
                *param_5 = *puVar8;
                return (uint *)0x1;
              }
              goto code_r0x0c2d06d0;
            case 3:
            case 8:
              if (cVar1 == '\0') {
                uVar32 = FUN_0c2cd20c(uVar14,puVar8);
                *(undefined8 *)param_5 = uVar32;
                return (uint *)0x1;
              }
              goto code_r0x0c2d06d0;
            case 4:
              if (cVar1 == '\0') {
                uVar33 = FUN_0c2cd20c(uVar14,puVar8);
                uVar14 = ((int)uVar33 << 0x1f) >> 0x1f;
                *param_5 = uVar14 ^ (uint)(uVar33 >> 1);
                param_5[1] = uVar14 ^ (uint)((uVar33 >> 1) >> 0x20);
                return (uint *)0x1;
              }
              goto code_r0x0c2d06d0;
            case 5:
            case 9:
            case 0xb:
              if (cVar1 == '\x01') {
                uVar14 = puVar8[1];
                *param_5 = *puVar8;
                param_5[1] = uVar14;
                return (uint *)0x1;
              }
              goto code_r0x0c2d06d0;
            case 0xc:
              if (uVar14 != 0) {
                pbVar26 = (byte *)((int)puVar8 + -1);
                goto code_r0x0c2d078a;
              }
              uVar18 = 0;
              goto code_r0x0c2d0796;
            case 0xe:
              bVar3 = *(byte *)(iVar28 + 5);
              if (cVar1 == '\x02') {
                if (((puVar22 != (undefined *)0x0) && (*param_5 != 0)) &&
                   (*param_5 != *(uint *)(iVar9 + 0x18))) {
                  (*(code *)puVar16[1])(puVar16[2]);
                }
                iVar28 = uVar14 - bVar3;
                uVar14 = (*(code *)*puVar16)(puVar16[2],iVar28 + 1);
                *param_5 = uVar14;
                if (uVar14 != 0) {
                  func_0x0c4c8db0(uVar14,(byte *)((int)puVar8 + (uint)bVar3),iVar28);
                  *(undefined1 *)(*param_5 + iVar28) = 0;
                  return (uint *)0x1;
                }
              }
              goto code_r0x0c2d06d0;
            case 0xf:
              goto code_r0x0c2d0872;
            case 0x10:
              uVar18 = (uint)*(byte *)(iVar28 + 5);
              if (cVar1 != '\x02') goto code_r0x0c2d06d0;
              uVar13 = *(uint *)(iVar9 + 0x18);
              if (uVar14 < uVar18) {
                if (puVar22 != (undefined *)0x0) {
                  uVar14 = *param_5;
                  if (uVar14 == 0) goto code_r0x0c2d06d0;
                  if (uVar13 != uVar14) {
                    FUN_0c2ceb14(uVar14,puVar16);
                  }
                }
                pcVar20 = (code *)0x0;
                goto FUN_0c2d086e;
              }
              param_1 = (uint *)FUN_0c2cecec(*(undefined4 *)(iVar9 + 0x14),puVar16,uVar14 - uVar18,
                                             (byte *)((int)puVar8 + uVar18));
              if (puVar22 != (undefined *)0x0) {
                uVar14 = *param_5;
                uVar33 = CONCAT44(param_1,uVar14);
                if ((uVar14 != 0) && (uVar14 != uVar13)) {
                  puVar29 = puVar16;
                  if (param_1 != (uint *)0x0) goto FUN_0c2d08f8;
                  FUN_0c2ceb14(uVar14,puVar16);
                  *param_5 = 0;
                  goto code_r0x0c2d06d0;
                }
              }
              puVar8 = param_1;
              if (param_1 != (uint *)0x0) {
                puVar8 = (uint *)0x1;
              }
              *param_5 = (uint)param_1;
              return puVar8;
            default:
              goto code_r0x0c2d06d0;
            }
          }
        }
        iVar6 = iRam00000004 * 0x10;
        iRam00000004 = iRam00000004 + 1;
        *(uint *)(iRam00000008 + iVar6) = *param_5;
        iVar9 = iVar9 + iVar28 * 0x10;
        *(char *)(iVar9 + 4) = (char)param_5[1];
        *(uint *)(iVar9 + 8) = param_5[3];
        iVar28 = (*(code *)*param_1)(param_1[2]);
        *(int *)(iVar9 + 0xc) = iVar28;
        if (iVar28 == 0) goto code_r0x0c2cf38c;
        func_0x0c4c8db0(iVar28,param_5[4],*(undefined4 *)(iVar9 + 8));
      } while( true );
    }
    bVar3 = *pbVar26;
    in_r12 = puVar16;
    if ((uint *)0x9 < puVar16) {
      in_r12 = (uint *)0xa;
    }
    bVar2 = *pbVar26;
joined_r0x0c2cfbd2:
    uVar33 = CONCAT44(pbVar26,puVar16);
    pcVar20 = (code *)(uint)bVar2;
    if (-1 < (char)bVar3) {
      puVar22 = (undefined *)0x1;
      goto code_r0x0c2d0340;
    }
    if (puVar16 < (uint *)0x2) goto FUN_0c2d05ec;
    if (-1 < (char)pbVar26[1]) {
      if (in_r12 == (uint *)0x1) goto code_r0x0c2cf38c;
      pcVar20 = (code *)((pbVar26[1] & 0x7f) << 7 | (uint)pcVar20 & 0x7f);
      puVar22 = (undefined *)0x2;
      goto code_r0x0c2d0340;
    }
    if (puVar16 < (uint *)0x3) {
      puVar8 = (uint *)0x2;
      goto code_r0x0c2d059a;
    }
    if (-1 < (char)pbVar26[2]) {
      if (in_r12 == (uint *)0x2) goto code_r0x0c2cf38c;
      puVar22 = (undefined *)0x3;
      goto code_r0x0c2d0318;
    }
    if (puVar16 < (uint *)0x4) {
      puVar8 = (uint *)0x3;
      goto code_r0x0c2d059a;
    }
    if (-1 < (char)pbVar26[3]) goto code_r0x0c2d030a;
    if (puVar16 < (uint *)0x5) {
      puVar8 = (uint *)0x4;
    }
    else {
      if (-1 < (char)pbVar26[4]) {
        if (in_r12 == (uint *)0x4) goto code_r0x0c2cf38c;
        puVar22 = (undefined *)0x5;
        goto code_r0x0c2cfc74;
      }
      if (puVar16 < (uint *)0x6) {
        puVar8 = (uint *)0x5;
      }
      else {
        if (-1 < (char)pbVar26[5]) {
          if (in_r12 != (uint *)0x5) {
            puVar22 = (undefined *)0x6;
            goto code_r0x0c2cfc74;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar16 < (uint *)0x7) {
          puVar8 = (uint *)0x6;
        }
        else {
          if (-1 < (char)pbVar26[6]) {
            if (in_r12 != (uint *)0x6) {
              puVar22 = (undefined *)0x7;
              goto code_r0x0c2cfc74;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar16 < (uint *)0x8) {
            puVar8 = (uint *)0x7;
          }
          else {
            if (-1 < (char)pbVar26[7]) {
              if (in_r12 != (uint *)0x7) {
                puVar22 = (undefined *)0x8;
                goto code_r0x0c2cfc74;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar16 < (uint *)0x9) {
              puVar8 = (uint *)0x8;
            }
            else {
              if (-1 < (char)pbVar26[8]) {
                if (in_r12 != (uint *)0x8) {
                  puVar22 = (undefined *)0x9;
                  goto code_r0x0c2cfc74;
                }
                goto code_r0x0c2cf38c;
              }
              if ((uint *)0x9 < puVar16) {
                if ((char)pbVar26[9] < '\0') {
                  puVar8 = (uint *)0xa;
                  goto code_r0x0c2cfc68;
                }
                if (in_r12 != (uint *)0x9) {
                  puVar22 = (undefined *)0xa;
                  goto code_r0x0c2cfc74;
                }
                goto code_r0x0c2cf38c;
              }
              puVar8 = (uint *)0x9;
            }
          }
        }
      }
    }
code_r0x0c2cfc68:
    if (in_r12 == puVar8) goto code_r0x0c2cf38c;
    puVar22 = (undefined *)((int)puVar8 + 1);
code_r0x0c2cfc74:
    pcVar20 = (code *)((uint)pcVar20 & 0x7f | (pbVar26[1] & 0x7f) << 7 | (pbVar26[2] & 0x7f) << 0xe
                       | (pbVar26[3] & 0x7f) << 0x15 | (uint)pbVar26[4] << 0x1c);
    uVar14 = ((uint)pbVar26[4] << 0x19) >> 0x1d;
    if (((puVar22 != (undefined *)0x5) &&
        (uVar14 = uVar14 | (pbVar26[5] & 0x7f) << 3, puVar22 != (undefined *)0x6)) &&
       ((uVar14 = uVar14 | (pbVar26[6] & 0x7f) << 10, puVar22 != (undefined *)0x7 &&
        (uVar14 = uVar14 | (pbVar26[7] & 0x7f) << 0x11, puVar22 != (undefined *)0x8)))) {
      uVar18 = pbVar26[8] & 0x7f;
      uVar14 = uVar14 | uVar18 << 0x18;
      if (puVar22 != (undefined *)0x9) {
        uVar18 = (uint)pbVar26[9];
      }
      if (puVar22 != (undefined *)0x9) {
        uVar14 = uVar14 | uVar18 << 0x1f;
      }
    }
    goto code_r0x0c2cfcf2;
  case (code *)0x3:
  case (code *)0x8:
    goto FUN_0c2d0592;
  case (code *)0x4:
    puVar25 = (uint *)(int)(short)((ushort)*(byte *)((int)param_5 + 5) << 8);
    goto code_r0x0c2d0572;
  case (code *)0x5:
    while (((pcVar20 != (code *)0x0 &&
            (puVar25 = (uint *)((int)puVar25 + -1), puVar25 != (uint *)0x0)) &&
           (iVar28 = (*pcVar20)(puVar29[5]), iVar28 == -0x21))) {
      puVar8 = (uint *)(**(code **)puVar29[1])();
      if (puVar8 != (uint *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        uVar14 = puVar29[2];
        if (uVar14 != 0) {
          *puVar8 = uVar14;
          *(uint **)(uVar14 + 4) = puVar8;
        }
        puVar29[2] = (uint)puVar8;
        puVar29[3] = puVar29[3] + 1;
        return puVar8 + 2;
      }
      pcVar20 = (code *)puVar29[4];
      param_5 = (uint *)0x0;
    }
    return param_5;
  case (code *)0x6:
FUN_0c2d08f8:
    puVar8 = (uint *)FUN_0c2cd2b0((int)uVar33,(int)(uVar33 >> 0x20),puVar16);
    FUN_0c2ceb14(*param_5,puVar29);
    if (puVar8 != (uint *)0x0) {
      puVar8 = (uint *)0x1;
    }
    *param_5 = (uint)param_1;
    break;
  case (code *)0x7:
    if (pcVar20 < (code *)0x9) {
      uVar14 = 0;
      if (0x2ffffffff < uVar33) {
        uVar18 = 2;
        do {
          uVar18 = uVar18 * 2;
          uVar14 = uVar14 + 1;
        } while (uVar18 < (uint)(uVar33 >> 0x20));
      }
      puVar16 = (uint *)puVar29[uVar14 + 8];
      if (puVar16 == (uint *)0x0) {
        puVar7 = (undefined4 *)FUN_0c2d0944(puVar29,0x200);
        if (puVar7 == (undefined4 *)0x0) goto code_r0x0c2d0b06;
        iVar28 = 1 << (uVar14 + 1 & 0xff);
        puVar27 = puVar7 + 0x80;
        puVar29[uVar14 + 8] = (uint)puVar7;
        puVar17 = puVar7;
        while (puVar4 = (undefined4 *)((int)puVar17 + iVar28), puVar4 < puVar27) {
          *puVar7 = puVar4;
          puVar7 = (undefined4 *)((int)puVar7 + iVar28);
          puVar17 = puVar4;
        }
        *puVar17 = 0;
        puVar16 = (uint *)puVar29[uVar14 + 8];
      }
      puVar29[uVar14 + 8] = *puVar16;
      puVar8 = puVar16 + 1;
      *puVar16 = uVar14 | 0xdead0000;
    }
    else {
      puVar7 = (undefined4 *)FUN_0c2d0944(puVar29);
      if (puVar7 != (undefined4 *)0x0) {
        puVar8 = puVar7 + 1;
        *puVar7 = 0xdeadffff;
        goto code_r0x0c2d0aaa;
      }
code_r0x0c2d0b06:
      puVar8 = (uint *)0x0;
    }
code_r0x0c2d0aaa:
    if ((*puVar29 != 0) && (puVar29[6] != 0)) {
      (**(code **)(*puVar29 + 0x18))();
    }
    return puVar8;
  case (code *)0x9:
FUN_0c2d086e:
    *param_5 = (uint)pcVar20;
code_r0x0c2d06d0:
    puVar8 = (uint *)0x0;
    break;
  default:
LAB_0c210cde:
    puVar7 = (undefined4 *)heapcheck();
    cVar1 = *(char *)((int)puVar7 + 5);
    if (cVar1 == '\x03') {
      pbVar26 = (byte *)puVar7[2];
      iVar28 = func_0x0c4c85b0(pbVar26);
      if (((iVar28 != 0) && (*pbVar26 - 0x30 < 10)) ||
         (iVar9 = FUN_0c1b48dc(puVar7[4],pbVar26,iVar28), iVar9 == 0)) {
        uVar32 = FUN_0c1d4b50(puVar7,pbVar26,iVar28);
        if (((int)((ulonglong)uVar32 >> 0x20) == 6) ||
           (iVar9 = FUN_0c1b5f30(puVar7[4],(int)uVar32), iVar9 == 0)) {
          return (uint *)0x0;
        }
      }
      puVar8 = (uint *)FUN_0c1d4e28(puVar7,iVar9,1);
      if (0xd3 < iVar9) {
        FUN_0c1b64b4(puVar7[4],iVar9);
      }
      return puVar8;
    }
    if (cVar1 == '\b') {
      uVar32 = FUN_0c1e167c(puVar7,1,*(undefined4 *)(puVar7[10] + 8),
                            *(undefined4 *)(puVar7[10] + 0xc));
      uVar35 = (undefined4)((ulonglong)uVar32 >> 0x20);
      FUN_0c210518(puVar7,uVar35,(uint *)uVar32,uVar35);
      return (uint *)uVar32;
    }
    if (cVar1 == '\0') {
      puVar8 = (uint *)FUN_0c1e81f0(puVar7,puVar7[3],*puVar7,*(undefined1 *)(puVar7 + 2));
      return puVar8;
    }
    puVar7 = (undefined4 *)heapcheck();
    puVar17 = puVar7 + 4;
    iVar28 = (*(code *)*puVar7)(puVar17,0xf8);
    if (iVar28 != 0) {
      puVar8 = (uint *)func_0x0c4c8980(iVar28,0,0xf8);
      *(undefined1 *)(puVar8 + 1) = 5;
      *puVar8 = 1;
      uVar14 = puVar7[0x14];
      *(uint **)(uVar14 + 4) = puVar8 + 2;
      puVar8[2] = uVar14;
      puVar8[3] = (uint)(puVar7 + 0x14);
      puVar7[0x14] = puVar8 + 2;
      uVar14 = (*(code *)*puVar7)(puVar17,puVar7[0x10] << 3);
      puVar8[10] = uVar14;
      if (uVar14 != 0) {
        puVar8[4] = (uint)puVar7;
        uVar14 = puVar7[0x12];
        *(uint **)(uVar14 + 4) = puVar8 + 5;
        puVar8[5] = uVar14;
        puVar8[6] = (uint)(puVar7 + 0x12);
        puVar7[0x12] = puVar8 + 5;
        if (0 < (int)puVar7[0x10]) {
          iVar28 = 0;
          do {
            puVar17 = (undefined4 *)(puVar8[10] + iVar28 * 8);
            *puVar17 = 0;
            puVar17[1] = 2;
            iVar28 = iVar28 + 1;
          } while (iVar28 < (int)puVar7[0x10]);
        }
        puVar8[0x10] = 0;
        puVar8[0x11] = 2;
        puVar8[0x12] = 0;
        puVar8[0x13] = 2;
        puVar8[0x14] = 0;
        puVar8[0x15] = 2;
        uVar14 = puVar8[10];
        puVar8[0x38] = (uint)(puVar8 + 0x38);
        puVar8[0x39] = (uint)(puVar8 + 0x38);
        uVar32 = FUN_0c1e167c(puVar8);
        *(undefined8 *)(uVar14 + 8) = uVar32;
        uVar33 = FUN_0c1e81f0(puVar8,&UNK_0c273231,0x2cb31d9c,0,0,0,*(undefined4 *)(puVar8[10] + 8),
                              *(undefined4 *)(puVar8[10] + 0xc));
        *(ulonglong *)(puVar8 + 0xc) = uVar33;
        uVar14 = puVar8[10];
        if (0xfffffff4ffffffff < uVar33) {
          *(int *)uVar33 = *(int *)uVar33 + 1;
        }
        *(ulonglong *)(uVar14 + 0x68) = uVar33;
        uVar14 = puVar8[10];
        uVar32 = FUN_0c1e167c(puVar8,1,*(undefined4 *)(uVar14 + 8),*(undefined4 *)(uVar14 + 0xc),1);
        *(undefined8 *)(uVar14 + 0x18) = uVar32;
        uVar35 = 3;
        FUN_0c210518(puVar8,3,*(undefined4 *)(puVar8[10] + 0x18),*(undefined4 *)(puVar8[10] + 0x1c),
                     0x2cce8d88,3);
        puVar7 = (undefined4 *)0x2cce77a4;
        puVar16 = puVar8 + 0x14;
        while( true ) {
          uVar32 = FUN_0c1e167c(puVar8,1,*(undefined4 *)(puVar8[10] + 0x18),
                                *(undefined4 *)(puVar8[10] + 0x1c),1);
          uVar15 = (undefined4)((ulonglong)uVar32 >> 0x20);
          uVar10 = (undefined4)uVar32;
          puVar7 = puVar7 + 1;
          pbVar26 = (byte *)*puVar7;
          piVar11 = (int *)func_0x0c4c85b0(pbVar26);
          if (((piVar11 == (int *)0x0) || (9 < *pbVar26 - 0x30)) &&
             (uVar14 = FUN_0c1b48dc(puVar8[4],pbVar26,piVar11), uVar14 != 0)) break;
          uVar34 = FUN_0c1d4b50(puVar8,pbVar26,piVar11);
          iVar28 = (int)((ulonglong)uVar34 >> 0x20);
          if (iVar28 != 6) {
            uVar34 = FUN_0c1b5f30(puVar8[4],(int)uVar34);
            iVar28 = (int)((ulonglong)uVar34 >> 0x20);
            uVar14 = (uint)uVar34;
            if (uVar14 != 0) break;
          }
          FUN_0c1c86a8(puVar8,iVar28,uVar10,uVar15,0x38,uVar35,0x600000000,0x300000000,0x300000000,
                       0x2703);
          uVar14 = puVar8[4];
          uVar18 = *(uint *)(uVar14 + 0x2c);
          while (uVar34 = CONCAT44(pbVar26,piVar11), uVar18 < 0x32) {
            FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
            pbVar26 = (byte *)((ulonglong)uVar34 >> 0x20);
            uVar23 = (undefined4)uVar34;
            piVar11 = *(int **)(*(int *)(puVar8[4] + 0x38) + uVar14 * 4);
            uVar34 = CONCAT44(piVar11,uVar23);
            iVar28 = *piVar11;
            *piVar11 = iVar28 + -1;
            if (iVar28 + -1 < 1) {
              FUN_0c1b3ab0();
              uVar34 = CONCAT44(extraout_r1_01,uVar23);
            }
LAB_0c210f64:
            piVar11 = (int *)uVar34;
            FUN_0c1c86a8(puVar8,(int)((ulonglong)uVar34 >> 0x20),uVar10,uVar15,0x38,uVar35,piVar11,
                         pbVar26,0x300000000,0x300000000,0x2703);
            if (((byte *)0xfffffff4 < pbVar26) &&
               (iVar28 = *piVar11, *piVar11 = iVar28 + -1, iVar28 + -1 < 1)) {
              FUN_0c1b81e0(puVar8[4],extraout_r1,piVar11,pbVar26);
            }
            uVar14 = puVar8[4];
            uVar18 = *(uint *)(uVar14 + 0x2c);
          }
          piVar11 = *(int **)(*(int *)(uVar14 + 0x38) + 0xc4);
          *piVar11 = *piVar11 + 1;
          FUN_0c1c86a8(puVar8,0x2703,uVar10,uVar15,0x35,uVar35,piVar11,0xfffffff9,0x300000000,
                       0x300000000,0x2703);
          iVar28 = *piVar11;
          *piVar11 = iVar28 + -1;
          if (iVar28 + -1 < 1) {
            FUN_0c1b81e0(puVar8[4],extraout_r1_00,piVar11,0xfffffff9);
            *(undefined8 *)(puVar16 + 2) = uVar32;
          }
          else {
            *(undefined8 *)(puVar16 + 2) = uVar32;
          }
          puVar16 = puVar16 + 2;
          if (puVar8 + 0x24 == puVar16) {
            uVar14 = puVar8[10];
            uVar32 = FUN_0c1e167c(puVar8,2,*(undefined4 *)(uVar14 + 8),*(undefined4 *)(uVar14 + 0xc)
                                  ,2);
            *(undefined8 *)(uVar14 + 0x10) = uVar32;
            uVar35 = *(undefined4 *)(puVar8[10] + 0x10);
            if (*(int *)(puVar8[10] + 0x14) != -1) {
              uVar35 = 0;
            }
            uVar14 = FUN_0c1e1500(puVar8,uVar35,1);
            puVar8[9] = uVar14;
            FUN_0c1de818(puVar8,puVar8 + 9,0,0x32,10);
            return puVar8;
          }
        }
        uVar34 = FUN_0c1d4e28(puVar8,uVar14,1);
        pbVar26 = (byte *)((ulonglong)uVar34 >> 0x20);
        if (0xd3 < (int)uVar14) goto LAB_0c211060;
        goto LAB_0c210f64;
      }
      (*(code *)puVar7[1])(puVar17,puVar8);
    }
    return (uint *)0x0;
  }
  return puVar8;
code_r0x0c2cf5b0:
  puVar22 = (undefined *)(uint)*(byte *)(uVar14 + 9);
  if ((char)param_5[1] == '\x02') {
    unaff_r10 = *(uint **)(uVar14 + 0xc);
    if ((*(int *)(uVar14 + 0x1c) << 0x1f < 0) || ((undefined *)0x2 < puVar22 + -0xe)) {
      if ((undefined *)0x10 < puVar22) goto code_r0x0c2cff20;
      if ((1 << (int)puVar22 & 0x174c7U) == 0) {
        if ((1 << (int)puVar22 & 0x8b38U) == 0) goto code_r0x0c2cff20;
        iVar28 = 8;
      }
      else {
        iVar28 = 4;
      }
      puVar29 = (uint *)(uint)*(byte *)((int)param_5 + 5);
      uVar14 = *unaff_r10;
      iVar9 = uVar14 * iVar28 + *piVar11;
      pbVar26 = (byte *)(param_5[4] + (int)puVar29);
      puVar16 = (uint *)(param_5[3] - (int)puVar29);
      in_r12 = puVar16;
      switch(puVar22) {
      case (undefined *)0x0:
      case (undefined *)0xd:
        goto code_r0x0c2cf7ba;
      case (undefined *)0x1:
        if (puVar16 == (uint *)0x0) goto code_r0x0c2d008e;
        puVar8 = puVar16;
        if ((uint *)0x9 < puVar16) {
          puVar8 = (uint *)0xa;
        }
        puVar24 = (uint *)(iVar9 + -4);
        uVar14 = (uint)*pbVar26;
        puVar12 = (uint *)0x0;
        if (-1 < (char)*pbVar26) goto code_r0x0c2cfe70;
        goto code_r0x0c2cfd60;
      case (undefined *)0x2:
      case (undefined *)0x7:
      case (undefined *)0xa:
        uVar14 = (uint)puVar16 >> 2;
        break;
      case (undefined *)0x3:
      case (undefined *)0x8:
        if (puVar16 == (uint *)0x0) goto code_r0x0c2d008e;
        puStack_5c = (uint *)0x0;
        puVar29 = puVar16;
        if ((uint *)0x9 < puVar16) {
          puVar29 = (uint *)0xa;
        }
        puVar8 = (uint *)(iVar9 + -8);
        uVar14 = (uint)*pbVar26;
        if (-1 < (char)*pbVar26) goto code_r0x0c2cf7b4;
        goto code_r0x0c2cf66a;
      case (undefined *)0x4:
        if (puVar16 == (uint *)0x0) goto code_r0x0c2d008e;
        bVar3 = *pbVar26;
        if ((uint *)0x9 < puVar16) {
          in_r12 = (uint *)0xa;
        }
        puStack_5c = (uint *)0x0;
        bVar2 = *pbVar26;
        puStack_68 = (uint *)(iVar9 + -8);
        puStack_74 = param_5;
        goto joined_r0x0c2cfbd2;
      case (undefined *)0x5:
      case (undefined *)0x9:
      case (undefined *)0xb:
        uVar14 = (uint)puVar16 >> 3;
        break;
      case (undefined *)0x6:
        if (puVar16 == (uint *)0x0) goto code_r0x0c2d008e;
        puVar8 = (uint *)(iVar9 + -4);
        if ((uint *)0x9 < puVar16) {
          in_r12 = (uint *)0xa;
        }
        pcVar20 = (code *)(uint)*pbVar26;
        puVar24 = (uint *)0x0;
        if (-1 < (char)*pbVar26) goto code_r0x0c2cfba6;
        goto code_r0x0c2cfa9c;
      case (undefined *)0xc:
        if (puVar16 == (uint *)0x0) goto code_r0x0c2d008e;
        puVar8 = puVar16;
        if ((uint *)0x9 < puVar16) {
          puVar8 = (uint *)0xa;
        }
        puVar29 = (uint *)(iVar9 + -4);
        uVar14 = (uint)*pbVar26;
        puVar24 = (uint *)0x0;
        if (-1 < (char)*pbVar26) goto code_r0x0c2cfa6a;
        goto code_r0x0c2cf91a;
      default:
        goto code_r0x0c2d067e;
      }
      func_0x0c4c8db0(iVar9,pbVar26,uVar14 * iVar28);
      *unaff_r10 = *unaff_r10 + uVar14;
      goto code_r0x0c2cf55a;
    }
  }
  else {
    unaff_r10 = *(uint **)(uVar14 + 0xc);
    if ((undefined *)0x10 < puVar22) goto code_r0x0c2cff20;
  }
  puVar22 = (undefined *)(1 << (int)puVar22);
  if (((uint)puVar22 & 0x174c7) == 0) {
    if (((uint)puVar22 & 0x8b38) == 0) goto code_r0x0c2cff20;
    iVar28 = 8;
  }
  else {
    iVar28 = 4;
  }
  iVar28 = FUN_0c2d0690(param_5,*unaff_r10 * iVar28 + *piVar11,param_1,0);
  if (iVar28 == 0) goto code_r0x0c2cf38c;
  *unaff_r10 = *unaff_r10 + 1;
  goto code_r0x0c2cf55a;
code_r0x0c2cf91a:
  if ((puVar16 < (uint *)0x2) || (-1 < (char)pbVar26[1])) {
    puVar12 = (uint *)0x1;
  }
  else if ((puVar16 < (uint *)0x3) || (-1 < (char)pbVar26[2])) {
    puVar12 = (uint *)0x2;
  }
  else if ((puVar16 < (uint *)0x4) || (-1 < (char)pbVar26[3])) {
    puVar12 = (uint *)0x3;
  }
  else if ((puVar16 < (uint *)0x5) || (-1 < (char)pbVar26[4])) {
    puVar12 = (uint *)0x4;
  }
  else if ((puVar16 < (uint *)0x6) || (-1 < (char)pbVar26[5])) {
    puVar12 = (uint *)0x5;
  }
  else if ((puVar16 < (uint *)0x7) || (-1 < (char)pbVar26[6])) {
    puVar12 = (uint *)0x6;
  }
  else if ((puVar16 < (uint *)0x8) || (-1 < (char)pbVar26[7])) {
    puVar12 = (uint *)0x7;
  }
  else if ((puVar16 < (uint *)0x9) || (-1 < (char)pbVar26[8])) {
    puVar12 = (uint *)0x8;
  }
  else if (puVar16 < (uint *)0xa) {
    puVar12 = (uint *)0x9;
  }
  else if ((char)pbVar26[9] < '\0') {
    puVar12 = (uint *)0xa;
  }
  else {
    puVar12 = (uint *)0x9;
  }
  if (puVar12 == puVar8) goto code_r0x0c2cf38c;
  puVar22 = (undefined *)((int)puVar12 + 1);
  puVar24 = (uint *)((int)puVar24 + 1);
  if (((uVar14 & 0x7f) == 0) && (uVar14 = pbVar26[1] & 0x7f, (pbVar26[1] & 0x7f) == 0)) {
    if (puVar22 != (undefined *)0x2) {
      uVar14 = pbVar26[2] & 0x7f;
      if ((pbVar26[2] & 0x7f) != 0) goto code_r0x0c2d00ce;
      if (puVar22 != (undefined *)0x3) {
        uVar14 = pbVar26[3] & 0x7f;
        if ((pbVar26[3] & 0x7f) != 0) goto code_r0x0c2d00ce;
        if (puVar22 != (undefined *)0x4) {
          if ((pbVar26[4] & 0x7f) != 0) goto code_r0x0c2d00ce;
          if (puVar22 == (undefined *)0x5) {
code_r0x0c2d0140:
            uVar14 = 0;
          }
          else {
            uVar14 = pbVar26[5] & 0x7f;
            if ((pbVar26[5] & 0x7f) != 0) goto code_r0x0c2d00ce;
            if (puVar22 != (undefined *)0x6) {
              uVar14 = pbVar26[6] & 0x7f;
              if ((pbVar26[6] & 0x7f) != 0) goto code_r0x0c2d00ce;
              if (puVar22 != (undefined *)0x7) {
                uVar14 = pbVar26[7] & 0x7f;
                if ((pbVar26[7] & 0x7f) != 0) goto code_r0x0c2d00ce;
                if (puVar22 != (undefined *)0x8) {
                  uVar14 = pbVar26[8] & 0x7f;
                  if ((pbVar26[8] & 0x7f) != 0) goto code_r0x0c2d00ce;
                  if (puVar22 != (undefined *)0x9) {
                    if ((pbVar26[9] & 0x7f) != 0) goto code_r0x0c2d00ce;
                    if (puVar22 != (undefined *)0xb) {
                      puVar22 = (undefined *)0xa;
                      goto code_r0x0c2d0140;
                    }
                    uVar14 = pbVar26[10] & 0x7f;
                    if ((pbVar26[10] & 0x7f) != 0) {
                      uVar14 = 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
code_r0x0c2d00ce:
    uVar14 = 1;
  }
  while( true ) {
    puVar16 = (uint *)((int)puVar16 - (int)puVar22);
    puVar29 = puVar29 + 1;
    *puVar29 = uVar14;
    pbVar26 = pbVar26 + (int)puVar22;
    if (puVar16 == (uint *)0x0) goto code_r0x0c2d008a;
    puVar8 = puVar16;
    if ((uint *)0x9 < puVar16) {
      puVar8 = (uint *)0xa;
    }
    uVar14 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cfa6a:
    if (uVar14 != 0) {
      uVar14 = 1;
    }
    puVar22 = (undefined *)0x1;
    puVar24 = (uint *)((int)puVar24 + 1);
  }
  goto code_r0x0c2cf91a;
code_r0x0c2cfa9c:
  uVar33 = CONCAT44(pbVar26,puVar24);
  if (puVar16 < (uint *)0x2) {
FUN_0c2d0592:
    puVar12 = (uint *)0x1;
    goto code_r0x0c2cfb2e;
  }
  if (-1 < (char)pbVar26[1]) {
code_r0x0c2d0572:
    pbVar26 = (byte *)(uVar33 >> 0x20);
    if (in_r12 == (uint *)0x1) goto code_r0x0c2cf38c;
    puVar29 = (uint *)0x2;
    puVar24 = (uint *)((int)uVar33 + 1);
    pcVar20 = (code *)((uint)pcVar20 & 0x7f | (pbVar26[1] & 0x7f) << 7);
    goto code_r0x0c2cfb82;
  }
  if (puVar16 < (uint *)0x3) {
    puVar12 = (uint *)0x2;
code_r0x0c2cfb2e:
    pbVar26 = (byte *)(uVar33 >> 0x20);
    if (in_r12 == puVar12) goto code_r0x0c2cf38c;
    pcVar20 = (code *)((pbVar26[1] & 0x7f) << 7 | (uint)pcVar20 & 0x7f);
    puVar24 = (uint *)((int)uVar33 + 1);
    puVar29 = (uint *)((int)puVar12 + 1);
    if (puVar12 == (uint *)0x1) goto code_r0x0c2cfb82;
  }
  else {
    if ((char)pbVar26[2] < '\0') {
      if (puVar16 < (uint *)0x4) {
        puVar12 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar26[3]) {
          if (in_r12 != (uint *)0x3) {
            puVar29 = (uint *)0x4;
            goto code_r0x0c2d0518;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar16 < (uint *)0x5) {
          puVar12 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (in_r12 != (uint *)0x4) {
              puVar29 = (uint *)0x5;
              goto code_r0x0c2d0518;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar16 < (uint *)0x6) {
            puVar12 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (in_r12 != (uint *)0x5) {
                puVar29 = (uint *)0x6;
                goto code_r0x0c2d0518;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar16 < (uint *)0x7) {
              puVar12 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (in_r12 != (uint *)0x6) {
                  puVar29 = (uint *)0x7;
                  goto code_r0x0c2d0518;
                }
                goto code_r0x0c2cf38c;
              }
              if (puVar16 < (uint *)0x8) {
                puVar12 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (in_r12 != (uint *)0x7) {
                    puVar29 = (uint *)0x8;
                    goto code_r0x0c2d0518;
                  }
                  goto code_r0x0c2cf38c;
                }
                if (puVar16 < (uint *)0x9) {
                  puVar12 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (in_r12 != (uint *)0x8) {
                      puVar29 = (uint *)0x9;
                      goto code_r0x0c2d0518;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  if ((uint *)0x9 < puVar16) {
                    if ((char)pbVar26[9] < '\0') {
                      puVar12 = (uint *)0xa;
                      goto code_r0x0c2cfb2e;
                    }
                    if (in_r12 != (uint *)0x9) {
                      puVar29 = (uint *)0xa;
                      goto code_r0x0c2d0518;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  puVar12 = (uint *)0x9;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cfb2e;
    }
    if (in_r12 == (uint *)0x2) goto code_r0x0c2cf38c;
    puVar29 = (uint *)0x3;
code_r0x0c2d0518:
    puVar24 = (uint *)((int)puVar24 + 1);
    pcVar20 = (code *)((pbVar26[1] & 0x7f) << 7 | (uint)pcVar20 & 0x7f);
  }
  pcVar20 = (code *)((uint)pcVar20 | (pbVar26[2] & 0x7f) << 0xe);
  if (puVar29 != (uint *)0x3) {
    uVar14 = (pbVar26[3] & 0x7f) << 0x15;
    pcVar20 = (code *)((uint)pcVar20 | uVar14);
    if (puVar29 != (uint *)0x4) {
      uVar14 = (uint)pbVar26[4];
    }
    if (puVar29 != (uint *)0x4) {
      pcVar20 = (code *)((uint)pcVar20 | uVar14 << 0x1c);
    }
  }
code_r0x0c2cfb82:
  while( true ) {
    puVar16 = (uint *)((int)puVar16 - (int)puVar29);
    puVar8 = puVar8 + 1;
    *puVar8 = (uint)pcVar20;
    pbVar26 = pbVar26 + (int)puVar29;
    if (puVar16 == (uint *)0x0) goto code_r0x0c2d008a;
    in_r12 = puVar16;
    if ((uint *)0x9 < puVar16) {
      in_r12 = (uint *)0xa;
    }
    pcVar20 = (code *)(uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cfba6:
    puVar29 = (uint *)0x1;
    puVar24 = (uint *)((int)puVar24 + 1);
  }
  goto code_r0x0c2cfa9c;
code_r0x0c2cf66a:
  if (puVar16 < (uint *)0x2) {
    puVar24 = (uint *)0x1;
code_r0x0c2d0346:
    if (puVar24 != puVar29) {
      uVar14 = uVar14 & 0x7f | (pbVar26[1] & 0x7f) << 7;
      puVar22 = (undefined *)((int)puVar24 + 1);
      if (puVar24 == (uint *)0x1) goto code_r0x0c2d0382;
code_r0x0c2d0364:
      uVar14 = uVar14 | (pbVar26[2] & 0x7f) << 0xe;
      if (puVar22 == (undefined *)0x3) goto code_r0x0c2d0382;
      puVar22 = (undefined *)0x4;
      uVar14 = uVar14 | (pbVar26[3] & 0x7f) << 0x15;
      goto code_r0x0c2d0382;
    }
    goto code_r0x0c2cf38c;
  }
  if (-1 < (char)pbVar26[1]) {
    if (puVar29 != (uint *)0x1) {
      puVar22 = (undefined *)0x2;
      uVar14 = uVar14 & 0x7f | (pbVar26[1] & 0x7f) << 7;
      goto code_r0x0c2d0382;
    }
    goto code_r0x0c2cf38c;
  }
  if (puVar16 < (uint *)0x3) {
    puVar24 = (uint *)0x2;
    goto code_r0x0c2d0346;
  }
  if (-1 < (char)pbVar26[2]) {
    if (puVar29 != (uint *)0x2) {
      puVar22 = (undefined *)0x3;
code_r0x0c2d03ec:
      uVar14 = uVar14 & 0x7f | (pbVar26[1] & 0x7f) << 7;
      goto code_r0x0c2d0364;
    }
    goto code_r0x0c2cf38c;
  }
  if (puVar16 < (uint *)0x4) {
    puVar24 = (uint *)0x3;
    goto code_r0x0c2d0346;
  }
  if (-1 < (char)pbVar26[3]) {
    if (puVar29 != (uint *)0x3) {
      puVar22 = (undefined *)0x4;
      goto code_r0x0c2d03ec;
    }
    goto code_r0x0c2cf38c;
  }
  if (puVar16 < (uint *)0x5) {
    puVar24 = (uint *)0x4;
  }
  else {
    if (-1 < (char)pbVar26[4]) {
      if (puVar29 == (uint *)0x4) goto code_r0x0c2cf38c;
      puVar22 = (undefined *)0x5;
      goto code_r0x0c2cf708;
    }
    if (puVar16 < (uint *)0x6) {
      puVar24 = (uint *)0x5;
    }
    else {
      if (-1 < (char)pbVar26[5]) {
        if (puVar29 != (uint *)0x5) {
          puVar22 = (undefined *)0x6;
          goto code_r0x0c2cf708;
        }
        goto code_r0x0c2cf38c;
      }
      if (puVar16 < (uint *)0x7) {
        puVar24 = (uint *)0x6;
      }
      else {
        if (-1 < (char)pbVar26[6]) {
          if (puVar29 != (uint *)0x6) {
            puVar22 = (undefined *)0x7;
            goto code_r0x0c2cf708;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar16 < (uint *)0x8) {
          puVar24 = (uint *)0x7;
        }
        else {
          if (-1 < (char)pbVar26[7]) {
            if (puVar29 != (uint *)0x7) {
              puVar22 = (undefined *)0x8;
              goto code_r0x0c2cf708;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar16 < (uint *)0x9) {
            puVar24 = (uint *)0x8;
          }
          else {
            if (-1 < (char)pbVar26[8]) {
              if (puVar29 != (uint *)0x8) {
                puVar22 = (undefined *)0x9;
                goto code_r0x0c2cf708;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar16 < (uint *)0xa) {
              puVar24 = (uint *)0x9;
              goto code_r0x0c2cf6fc;
            }
            if (-1 < (char)pbVar26[9]) {
              if (puVar29 != (uint *)0x9) {
                puVar22 = (undefined *)0xa;
                goto code_r0x0c2cf708;
              }
              goto code_r0x0c2cf38c;
            }
            puVar24 = (uint *)0xa;
          }
        }
      }
    }
  }
code_r0x0c2cf6fc:
  if (puVar24 == puVar29) goto code_r0x0c2cf38c;
  puVar22 = (undefined *)((int)puVar24 + 1);
code_r0x0c2cf708:
  puVar29 = (uint *)((pbVar26[2] & 0x7f) << 0xe);
  uVar14 = (pbVar26[1] & 0x7f) << 7 | (uint)puVar29 | uVar14 & 0x7f | (pbVar26[3] & 0x7f) << 0x15 |
           (uint)pbVar26[4] << 0x1c;
  uVar18 = ((uint)pbVar26[4] << 0x19) >> 0x1d;
  puVar12 = puVar8;
  if (puVar22 != (undefined *)0x5) {
    puVar29 = (uint *)(pbVar26[5] & 0x7f);
    uVar18 = uVar18 | (int)puVar29 << 3;
    if (puVar22 != (undefined *)0x6) {
      puVar29 = (uint *)(pbVar26[6] & 0x7f);
      uVar18 = uVar18 | (int)puVar29 << 10;
      if (puVar22 != (undefined *)0x7) {
        puVar29 = (uint *)(pbVar26[7] & 0x7f);
        uVar18 = uVar18 | (int)puVar29 << 0x11;
        if (puVar22 != (undefined *)0x8) {
          puVar29 = (uint *)(pbVar26[8] & 0x7f);
          uVar18 = uVar18 | (int)puVar29 << 0x18;
          if (puVar22 != (undefined *)0x9) {
            puVar29 = (uint *)(uint)pbVar26[9];
          }
          if (puVar22 != (undefined *)0x9) {
            uVar18 = uVar18 | (int)puVar29 << 0x1f;
          }
        }
      }
    }
  }
  while( true ) {
    puVar8 = puVar12 + 2;
    *puVar8 = uVar14;
    puVar16 = (uint *)((int)puVar16 - (int)puVar22);
    puVar24 = (uint *)((int)puStack_5c + 1);
    puVar12[3] = uVar18;
    pbVar26 = pbVar26 + (int)puVar22;
    puStack_5c = puVar24;
    if (puVar16 == (uint *)0x0) goto code_r0x0c2d008a;
    puVar29 = puVar16;
    if ((uint *)0x9 < puVar16) {
      puVar29 = (uint *)0xa;
    }
    uVar14 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cf7b4:
    puVar22 = (undefined *)0x1;
code_r0x0c2d0382:
    uVar18 = 0;
    puVar12 = puVar8;
  }
  goto code_r0x0c2cf66a;
code_r0x0c2d008a:
  uVar14 = *unaff_r10;
  puVar16 = puVar24;
  goto code_r0x0c2d008e;
code_r0x0c2cfd60:
  if (puVar16 < (uint *)0x2) {
    puVar19 = (uint *)0x1;
    goto code_r0x0c2cfdf2;
  }
  if (-1 < (char)pbVar26[1]) {
    if (puVar8 == (uint *)0x1) goto code_r0x0c2cf38c;
    puVar29 = (uint *)0x2;
    uVar14 = uVar14 & 0x7f | (pbVar26[1] & 0x7f) << 7;
    goto code_r0x0c2cfe40;
  }
  if (puVar16 < (uint *)0x3) {
    puVar19 = (uint *)0x2;
code_r0x0c2cfdf2:
    if (puVar8 == puVar19) goto code_r0x0c2cf38c;
    uVar14 = (pbVar26[1] & 0x7f) << 7 | uVar14 & 0x7f;
    puVar29 = (uint *)((int)puVar19 + 1);
    if (puVar19 == (uint *)0x1) goto code_r0x0c2cfe40;
  }
  else {
    if ((char)pbVar26[2] < '\0') {
      if (puVar16 < (uint *)0x4) {
        puVar19 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar26[3]) {
          if (puVar8 != (uint *)0x3) {
            puVar29 = (uint *)0x4;
            goto code_r0x0c2d01c0;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar16 < (uint *)0x5) {
          puVar19 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (puVar8 != (uint *)0x4) {
              puVar29 = (uint *)0x5;
              goto code_r0x0c2d01c0;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar16 < (uint *)0x6) {
            puVar19 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (puVar8 != (uint *)0x5) {
                puVar29 = (uint *)0x6;
                goto code_r0x0c2d01c0;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar16 < (uint *)0x7) {
              puVar19 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (puVar8 != (uint *)0x6) {
                  puVar29 = (uint *)0x7;
                  goto code_r0x0c2d01c0;
                }
                goto code_r0x0c2cf38c;
              }
              if (puVar16 < (uint *)0x8) {
                puVar19 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (puVar8 != (uint *)0x7) {
                    puVar29 = (uint *)0x8;
                    goto code_r0x0c2d01c0;
                  }
                  goto code_r0x0c2cf38c;
                }
                if (puVar16 < (uint *)0x9) {
                  puVar19 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (puVar8 != (uint *)0x8) {
                      puVar29 = (uint *)0x9;
                      goto code_r0x0c2d01c0;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  if ((uint *)0x9 < puVar16) {
                    if ((char)pbVar26[9] < '\0') {
                      puVar19 = (uint *)0xa;
                      goto code_r0x0c2cfdf2;
                    }
                    if (puVar8 != (uint *)0x9) {
                      puVar29 = (uint *)0xa;
                      goto code_r0x0c2d01c0;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  puVar19 = (uint *)0x9;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cfdf2;
    }
    if (puVar8 == (uint *)0x2) goto code_r0x0c2cf38c;
    puVar29 = (uint *)0x3;
code_r0x0c2d01c0:
    uVar14 = (pbVar26[1] & 0x7f) << 7 | uVar14 & 0x7f;
  }
  uVar14 = uVar14 | (pbVar26[2] & 0x7f) << 0xe;
  if (puVar29 != (uint *)0x3) {
    uVar18 = (pbVar26[3] & 0x7f) << 0x15;
    uVar14 = uVar14 | uVar18;
    if (puVar29 != (uint *)0x4) {
      uVar18 = (uint)pbVar26[4];
    }
    if (puVar29 != (uint *)0x4) {
      uVar14 = uVar14 | uVar18 << 0x1c;
    }
  }
code_r0x0c2cfe40:
  while( true ) {
    puVar16 = (uint *)((int)puVar16 - (int)puVar29);
    puVar12 = (uint *)((int)puVar12 + 1);
    pbVar26 = pbVar26 + (int)puVar29;
    puVar24 = puVar24 + 1;
    *puVar24 = (int)(uVar14 << 0x1f) >> 0x1f ^ uVar14 >> 1;
    if (puVar16 == (uint *)0x0) goto code_r0x0c2d0118;
    puVar8 = puVar16;
    if ((uint *)0x9 < puVar16) {
      puVar8 = (uint *)0xa;
    }
    uVar14 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cfe70:
    puVar29 = (uint *)0x1;
  }
  goto code_r0x0c2cfd60;
code_r0x0c2cf7ba:
  if (puVar16 == (uint *)0x0) goto code_r0x0c2d008e;
  puVar8 = puVar16;
  if ((uint *)0x9 < puVar16) {
    puVar8 = (uint *)0xa;
  }
  puVar24 = (uint *)(iVar9 + -4);
  uVar14 = (uint)*pbVar26;
  puVar12 = (uint *)0x0;
  if (-1 < (char)*pbVar26) goto code_r0x0c2cf8e8;
code_r0x0c2cf7de:
  if (puVar16 < (uint *)0x2) {
    puVar19 = (uint *)0x1;
    goto code_r0x0c2cf870;
  }
  if (-1 < (char)pbVar26[1]) {
    if (puVar8 == (uint *)0x1) goto code_r0x0c2cf38c;
    puVar29 = (uint *)0x2;
    uVar14 = uVar14 & 0x7f | (pbVar26[1] & 0x7f) << 7;
    goto code_r0x0c2cf8c0;
  }
  if (puVar16 < (uint *)0x3) {
    puVar19 = (uint *)0x2;
code_r0x0c2cf870:
    if (puVar8 == puVar19) goto code_r0x0c2cf38c;
    uVar14 = (pbVar26[1] & 0x7f) << 7 | uVar14 & 0x7f;
    puVar29 = (uint *)((int)puVar19 + 1);
    if (puVar19 == (uint *)0x1) goto code_r0x0c2cf8c0;
  }
  else {
    if ((char)pbVar26[2] < '\0') {
      if (puVar16 < (uint *)0x4) {
        puVar19 = (uint *)0x3;
      }
      else {
        if (-1 < (char)pbVar26[3]) {
          if (puVar8 != (uint *)0x3) {
            puVar29 = (uint *)0x4;
            goto code_r0x0c2d0154;
          }
          goto code_r0x0c2cf38c;
        }
        if (puVar16 < (uint *)0x5) {
          puVar19 = (uint *)0x4;
        }
        else {
          if (-1 < (char)pbVar26[4]) {
            if (puVar8 != (uint *)0x4) {
              puVar29 = (uint *)0x5;
              goto code_r0x0c2d0154;
            }
            goto code_r0x0c2cf38c;
          }
          if (puVar16 < (uint *)0x6) {
            puVar19 = (uint *)0x5;
          }
          else {
            if (-1 < (char)pbVar26[5]) {
              if (puVar8 != (uint *)0x5) {
                puVar29 = (uint *)0x6;
                goto code_r0x0c2d0154;
              }
              goto code_r0x0c2cf38c;
            }
            if (puVar16 < (uint *)0x7) {
              puVar19 = (uint *)0x6;
            }
            else {
              if (-1 < (char)pbVar26[6]) {
                if (puVar8 != (uint *)0x6) {
                  puVar29 = (uint *)0x7;
                  goto code_r0x0c2d0154;
                }
                goto code_r0x0c2cf38c;
              }
              if (puVar16 < (uint *)0x8) {
                puVar19 = (uint *)0x7;
              }
              else {
                if (-1 < (char)pbVar26[7]) {
                  if (puVar8 != (uint *)0x7) {
                    puVar29 = (uint *)0x8;
                    goto code_r0x0c2d0154;
                  }
                  goto code_r0x0c2cf38c;
                }
                if (puVar16 < (uint *)0x9) {
                  puVar19 = (uint *)0x8;
                }
                else {
                  if (-1 < (char)pbVar26[8]) {
                    if (puVar8 != (uint *)0x8) {
                      puVar29 = (uint *)0x9;
                      goto code_r0x0c2d0154;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  if ((uint *)0x9 < puVar16) {
                    if ((char)pbVar26[9] < '\0') {
                      puVar19 = (uint *)0xa;
                      goto code_r0x0c2cf870;
                    }
                    if (puVar8 != (uint *)0x9) {
                      puVar29 = (uint *)0xa;
                      goto code_r0x0c2d0154;
                    }
                    goto code_r0x0c2cf38c;
                  }
                  puVar19 = (uint *)0x9;
                }
              }
            }
          }
        }
      }
      goto code_r0x0c2cf870;
    }
    if (puVar8 == (uint *)0x2) goto code_r0x0c2cf38c;
    puVar29 = (uint *)0x3;
code_r0x0c2d0154:
    uVar14 = (pbVar26[1] & 0x7f) << 7 | uVar14 & 0x7f;
  }
  uVar14 = uVar14 | (pbVar26[2] & 0x7f) << 0xe;
  if (puVar29 != (uint *)0x3) {
    uVar18 = (pbVar26[3] & 0x7f) << 0x15;
    uVar14 = uVar14 | uVar18;
    if (puVar29 != (uint *)0x4) {
      uVar18 = (uint)pbVar26[4];
    }
    if (puVar29 != (uint *)0x4) {
      uVar14 = uVar14 | uVar18 << 0x1c;
    }
  }
code_r0x0c2cf8c0:
  while( true ) {
    puVar16 = (uint *)((int)puVar16 - (int)puVar29);
    puVar24 = puVar24 + 1;
    *puVar24 = uVar14;
    puVar12 = (uint *)((int)puVar12 + 1);
    pbVar26 = pbVar26 + (int)puVar29;
    if (puVar16 == (uint *)0x0) goto code_r0x0c2d0118;
    puVar8 = puVar16;
    if ((uint *)0x9 < puVar16) {
      puVar8 = (uint *)0xa;
    }
    uVar14 = (uint)*pbVar26;
    if ((char)*pbVar26 < '\0') break;
code_r0x0c2cf8e8:
    puVar29 = (uint *)0x1;
  }
  goto code_r0x0c2cf7de;
code_r0x0c2d0118:
  uVar14 = *unaff_r10;
  puVar16 = puVar12;
  goto code_r0x0c2d008e;
code_r0x0c2cff3a:
  puVar5 = puVar31 + ((int)puVar22 - (int)puVar30);
  goto code_r0x0c2cf4a0;
code_r0x0c2d030a:
  if (in_r12 == (uint *)0x3) goto code_r0x0c2cf38c;
  puVar22 = (undefined *)0x4;
code_r0x0c2d0318:
  pcVar20 = (code *)((uint)pcVar20 & 0x7f | (pbVar26[1] & 0x7f) << 7);
code_r0x0c2d0322:
  iVar28 = (int)(uVar33 >> 0x20);
  pcVar20 = (code *)((uint)pcVar20 | (*(byte *)(iVar28 + 2) & 0x7f) << 0xe);
  if (puVar22 != (undefined *)0x3) {
    puVar22 = (undefined *)0x4;
    pcVar20 = (code *)((uint)pcVar20 | (*(byte *)(iVar28 + 3) & 0x7f) << 0x15);
  }
  goto code_r0x0c2d0340;
code_r0x0c2d0872:
  uVar18 = (uint)*(byte *)(iVar28 + 5);
  if (cVar1 != '\x02') goto code_r0x0c2d06d0;
  if (((puVar22 != (undefined *)0x0) && (param_5[1] != 0)) &&
     ((*(int *)(iVar9 + 0x18) == 0 || (param_5[1] != *(uint *)(*(int *)(iVar9 + 0x18) + 4))))) {
    (*(code *)puVar16[1])(puVar16[2]);
  }
  uVar13 = uVar14 - uVar18;
  if (uVar18 < uVar14) {
    uVar14 = (*(code *)*puVar16)(puVar16[2],uVar13);
    param_5[1] = uVar14;
    if (uVar14 == 0) goto code_r0x0c2d06d0;
    func_0x0c4c8db0(uVar14,(byte *)((int)puVar8 + uVar18),uVar13);
  }
  else {
    param_5[1] = 0;
  }
  *param_5 = uVar13;
  return (uint *)0x1;
  while ((byte *)((uVar14 - 1) + (int)puVar8) != pbVar26) {
code_r0x0c2d078a:
    pbVar26 = pbVar26 + 1;
    uVar18 = *pbVar26 & 0x7f;
    if ((*pbVar26 & 0x7f) != 0) {
      uVar18 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *param_5 = uVar18;
  return (uint *)0x1;
}


