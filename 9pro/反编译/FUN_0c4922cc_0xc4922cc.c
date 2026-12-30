// FUN_0c4922cc @ 0xc4922cc  (thumb)

/* WARNING: Instruction at (ram,0x0c512720) overlaps instruction at (ram,0x0c51271e)
    */
/* WARNING: Removing unreachable block (ram,0x0c512906) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c4922cc(int *param_1)

{
  code *pcVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined *puVar18;
  char *pcVar19;
  undefined4 unaff_r4;
  int unaff_r5;
  int *piVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  int *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint in_r12;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  int iVar28;
  bool bVar29;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar30;
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [28];
  undefined1 auStack_28 [4];
  int *piStack_24;
  int iStack_20;
  
  pbVar23 = (byte *)param_1[3];
  puVar24 = auStack_28;
  puVar26 = auStack_28;
  iVar28 = 0xc4922dd;
  uVar30 = FUN_0c491dd8(pbVar23);
  piVar20 = (int *)((ulonglong)uVar30 >> 0x20);
  if ((int)uVar30 != 0) {
    piVar20 = (int *)FUN_0c4938ec(param_1,&piStack_24,0);
    if (piVar20 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*(char *)param_1[3] == 'F') {
      pbVar23 = (byte *)FUN_0c492bd0(param_1);
    }
    else {
      pbVar23 = (byte *)FUN_0c4922cc();
    }
    *piVar20 = (int)pbVar23;
    if (pbVar23 == (byte *)0x0) {
      return (int *)0x0;
    }
    if (*pbVar23 - 0x1f < 2) {
      iVar28 = *(int *)(pbVar23 + 0xc);
      *(int **)(pbVar23 + 0xc) = piStack_24;
      piStack_24 = (int *)*piVar20;
      *piVar20 = iVar28;
    }
    if (piStack_24 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar28 = param_1[8];
    if (param_1[9] <= iVar28) {
      return (int *)0x0;
    }
    *(int **)(param_1[7] + iVar28 * 4) = piStack_24;
    param_1[8] = iVar28 + 1;
    return piStack_24;
  }
  uVar15 = (uint)*pbVar23;
  if (0x5a < uVar15) {
    uVar10 = uVar15 - 0x61 & 0xff;
    if (0x19 < uVar10) {
      return (int *)0x0;
    }
    if ((1 << uVar10 & 0x3ec7bffU) != 0) {
      iVar28 = (uVar15 - 0x61) * 0x14;
      iVar16 = param_1[5];
      if (iVar16 < param_1[6]) {
        iVar11 = param_1[4];
        piVar20 = (int *)(iVar11 + iVar16 * 0x14);
        piVar20[1] = 0;
        piVar20[2] = 0;
        param_1[5] = iVar16 + 1;
        *(undefined1 *)(iVar11 + iVar16 * 0x14) = 0x27;
        iVar16 = param_1[0xb];
        piVar20[3] = iVar28 + 0x2c7a05ac;
        iVar28 = *(int *)(iVar28 + 0x2c7a05b0);
        param_1[3] = (int)(pbVar23 + 1);
        param_1[0xb] = iVar16 + iVar28;
        return piVar20;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc492aca);
      (*pcVar1)();
    }
    if (uVar10 != 0x14) {
      return (int *)0x0;
    }
    param_1[3] = (int)(pbVar23 + 1);
    uVar5 = FUN_0c492080(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x28,uVar5,0);
    piStack_24 = piVar20;
    goto LAB_0c492410;
  }
  if (uVar15 < 0x30) {
    return (int *)0x0;
  }
  switch(uVar15) {
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x4e:
  case 0x5a:
    piVar20 = (int *)FUN_0c493eb0(param_1);
    piStack_24 = piVar20;
    break;
  default:
    goto LAB_0c49239e;
  case 0x41:
    pbVar12 = pbVar23 + 1;
    param_1[3] = (int)pbVar12;
    if (pbVar23[1] == 0x5f) {
      iVar28 = 0;
    }
    else {
      pbVar22 = pbVar12;
      if (pbVar23[1] - 0x30 < 10) {
        do {
          pbVar21 = pbVar22;
          pbVar22 = pbVar21 + 1;
          param_1[3] = (int)pbVar22;
        } while (*pbVar22 - 0x30 < 10);
        iVar28 = FUN_0c491ac4(param_1,pbVar12,(int)pbVar21 - (int)pbVar23);
        if (iVar28 == 0) {
          return (int *)0x0;
        }
        bVar2 = pbVar21[1];
        pbVar12 = pbVar22;
      }
      else {
        iVar16 = param_1[0xc];
        param_1[0xc] = 1;
        iVar28 = FUN_0c493388(param_1);
        param_1[0xc] = iVar16;
        if (iVar28 == 0) {
          return (int *)0x0;
        }
        pbVar12 = (byte *)param_1[3];
        bVar2 = *pbVar12;
      }
      if (bVar2 != 0x5f) {
        return (int *)0x0;
      }
    }
    param_1[3] = (int)(pbVar12 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x2a,iVar28,uVar5);
    piStack_24 = piVar20;
    break;
  case 0x43:
    param_1[3] = (int)(pbVar23 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x25,uVar5,0);
    piStack_24 = piVar20;
    break;
  case 0x44:
    param_1[3] = (int)(pbVar23 + 1);
    if (pbVar23[1] == 0) {
      return (int *)0x0;
    }
    param_1[3] = (int)(pbVar23 + 2);
    uVar15 = (uint)pbVar23[1];
    piVar17 = (int *)(uVar15 - 0x46);
    bVar29 = piVar17 == (int *)0x30;
    piVar14 = (int *)&UNK_0c4924e8;
    puVar7 = (undefined1 *)0x0;
    puVar9 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    piVar13 = piVar20;
    puVar3 = auStack_28;
    puVar27 = auStack_28;
    puVar25 = auStack_28;
    puVar4 = auStack_28;
    uVar30 = extraout_d4;
    switch(piVar17) {
    case (int *)0x0:
      unaff_r8 = ~(uint)pbVar23;
      puVar26 = auStack_5c;
      puVar24 = auStack_5c;
      pbVar23 = &UNK_0c4924e8;
      iVar28 = func_0x0c510f1c(auStack_5c);
      if (iVar28 != 0) {
        unaff_r5 = 0;
        do {
          param_1 = *(int **)(puVar24 + 4);
          uVar15 = (uint)*(byte *)((int)param_1 + 2);
          if ((uVar15 & 0xf) == 9) {
            param_1 = (int *)**(undefined4 **)(puVar24 + 0x10);
            for (; unaff_r7 = piVar20, param_1 != (int *)0x0; param_1 = (int *)param_1[2]) {
              while( true ) {
                *(char *)(param_1 + 3) = (char)unaff_r5;
                piVar20 = *(int **)(*param_1 + 8);
                piVar14 = (int *)param_1[1];
                unaff_r9 = piVar20;
                puVar25 = puVar24;
code_r0x0c5127c6:
                func_0x0c510f1c(puVar25 + 0x18,piVar20,piVar14);
                *(int *)(puVar25 + 0x28) = param_1[1];
                *(int **)(puVar25 + 0x2c) = param_1 + 3;
                if ((*unaff_r9 & 0xc00000) != 0x800000) break;
                piVar17 = param_1 + 1;
                puVar4 = puVar25;
code_r0x0c5127f2:
                puVar24 = puVar4;
                *(int **)(puVar24 + 0x28) = piVar17;
                func_0x0c5114fc(puVar24 + 0x18);
                param_1 = (int *)param_1[2];
                if (param_1 == (int *)0x0) {
                  iVar28 = func_0x0c510f40(puVar24);
                  piVar20 = unaff_r7;
                  puVar26 = puVar24;
                  goto joined_r0x0c512808;
                }
              }
              func_0x0c5114fc(puVar25 + 0x18);
              piVar20 = unaff_r7;
              puVar24 = puVar25;
            }
          }
          else {
            uVar10 = uVar15 & 0xc0;
            if ((*(byte *)((int)param_1 + 2) & 0xc0) == 0) {
              if ((uVar15 & 0x30) == 0x10) {
                puVar7 = *(undefined1 **)(puVar24 + 0x10);
                if (*(undefined1 **)(puVar24 + 0x14) == puVar7) goto code_r0x0c512786;
                **(undefined1 **)(puVar24 + 0x14) = (char)uVar10;
                param_1 = *(int **)(puVar24 + 4);
                puVar7 = *(undefined1 **)(puVar24 + 0x10);
                unaff_r7 = piVar20;
code_r0x0c51284e:
                piVar20 = unaff_r7;
                if ((*param_1 & 0xf0000) != 0x80000) goto code_r0x0c51278a;
code_r0x0c512858:
                iVar28 = func_0x0c510f1c(puVar24 + 0x18,*(undefined4 *)((int)param_1 + 0xb),puVar7);
                while (iVar28 != 0) {
                  func_0x0c5114fc(puVar24 + 0x18);
                  iVar28 = func_0x0c510f40(puVar24 + 0x18);
                }
              }
              else if ((int)(uVar15 << 0x1a) < 0) {
                **(undefined2 **)(puVar24 + 0x14) = (short)uVar10;
              }
              else {
                puVar7 = *(undefined1 **)(puVar24 + 0x10);
code_r0x0c512786:
                if ((uVar15 & 0xf) == 8) goto code_r0x0c512858;
code_r0x0c51278a:
                if (*(int *)((int)param_1 + 0xb) == 0) {
                  func_0x0c4349c0(puVar7,0,*(undefined2 *)((int)param_1 + 7));
                }
                else {
                  func_0x0c4349f0();
                }
              }
            }
            else if ((uVar10 == 0x80) &&
                    (**(int **)(puVar24 + 0x10) = unaff_r5, (int)(uVar15 << 0x1a) < 0)) {
              **(undefined2 **)(puVar24 + 0x14) = (short)unaff_r5;
            }
          }
          iVar28 = func_0x0c510f40(puVar24);
          puVar26 = puVar24;
joined_r0x0c512808:
          puVar24 = puVar26;
        } while (iVar28 != 0);
      }
      piVar13 = (int *)func_0x0c5123dc(unaff_r8,piVar20,pbVar23);
      if (piVar13 != (int *)0x0) {
        return piVar13;
      }
      param_1 = (int *)0x0;
      unaff_r7 = piVar20;
      if (pbVar23 == (byte *)0x0) {
        return (int *)0x0;
      }
    case (int *)0x30:
      iVar28 = func_0x0c510f1c(puVar26 + 0x18,unaff_r7,pbVar23);
      while (iVar28 != 0) {
        func_0x0c511270(puVar26 + 0x18);
        iVar28 = func_0x0c510f40(puVar26 + 0x18);
      }
      return param_1;
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
    case (int *)0xa:
    case (int *)0xb:
    case (int *)0xc:
    case (int *)0xd:
    case (int *)0xf:
    case (int *)0x10:
    case (int *)0x11:
    case (int *)0x12:
    case (int *)0x13:
    case (int *)0x14:
    case (int *)0x15:
    case (int *)0x16:
    case (int *)0x17:
    case (int *)0x18:
    case (int *)0x19:
    case (int *)0x1a:
    case (int *)0x1c:
    case (int *)0x21:
    case (int *)0x24:
    case (int *)0x25:
    case (int *)0x26:
    case (int *)0x27:
    case (int *)0x29:
    case (int *)0x2b:
    case (int *)0x2c:
      iVar28 = *(int *)(unaff_r5 + 0xc);
      if (iVar28 == 0) {
        iVar28 = 0x2c7c55a0;
      }
      *(int *)(unaff_r5 + 0xc) = iVar28;
      return (int *)0x0;
    case (int *)0xe:
    case (int *)0x2e:
      while( true ) {
        unaff_d10 = VectorComplexMultiplyAccumulate(unaff_d10,unaff_d8,uVar30,0x10e,2);
        iVar28 = func_0x0c510f40(puVar6);
        if (iVar28 == 0) break;
        func_0x0c511270(&stack0xffffffe8);
        puVar6 = &stack0xffffffe8;
        uVar30 = extraout_d4_00;
      }
      if ((iStack_20 == 0) || (iVar28 = func_0x0c5116ec(), iVar28 != 0)) {
        *(int **)(unaff_r5 + 4) = piStack_24;
        *(undefined4 *)(unaff_r5 + 0xc) = unaff_r4;
      }
      else {
        param_1 = (int *)0x0;
      }
      return param_1;
    case (int *)0x1b:
      goto code_r0x0c5127f2;
    case (int *)0x1d:
      goto code_r0x0c5127c6;
    case (int *)0x1e:
      goto code_r0x0c5129e0;
    case (int *)0x1f:
      return (int *)0x0;
    case (int *)0x20:
      goto code_r0x0c51284e;
    case (int *)0x22:
      return (int *)0x0;
    case (int *)0x23:
code_r0x0c512980:
      puVar9 = puVar3;
      piVar14 = piVar20;
      puVar27 = puVar9;
      if (bVar29) {
code_r0x0c5129e0:
        iVar28 = func_0x0c510f1c(puVar9,*(undefined4 *)(iVar28 + 0xb),piVar14);
        while( true ) {
          if (iVar28 == 0) {
            return (int *)0x1;
          }
          iVar28 = func_0x0c512940(*(undefined4 *)(puVar27 + 4),*(undefined4 *)(puVar27 + 0x10));
          if (iVar28 == 0) break;
          iVar28 = func_0x0c510f40(puVar27);
        }
        return (int *)0x0;
      }
      break;
    case (int *)0x28:
      iVar16 = (int)sRam00000005;
      if (bVar29) {
        if (iVar16 != 0) goto LAB_0c5129ce;
        if ((in_r12 & 0xc0) == 0) {
          return (int *)0x0;
        }
      }
      else {
        if (piVar17 == (int *)0x30) {
LAB_0c5129ce:
          return (int *)(uint)(*(short *)((int)piVar20 + iVar16) == 0);
        }
        if ((piVar17 == (int *)0x10) && (iVar16 != 0)) {
          return (int *)(uint)(*(char *)((int)piVar20 + iVar16) == '\0');
        }
        if ((in_r12 & 0xc0) == 0) {
          in_r12 = in_r12 & 0xf;
          if (in_r12 == 6) {
            return (int *)(uint)((short)*piVar20 == 0);
          }
          if (in_r12 == 7) {
            return (int *)(uint)((char)*piVar20 == '\0');
          }
          if (in_r12 == 10) {
            return (int *)(uint)(*(short *)(iVar28 + 7) == 0);
          }
          bVar29 = in_r12 == 8;
          puVar3 = auStack_44;
          goto code_r0x0c512980;
        }
      }
      if (((in_r12 & 0xc0) == 0x80) && (5 < (in_r12 & 0xf))) {
        return (int *)(uint)(*piVar20 == 0);
      }
      break;
    case (int *)0x2a:
      while (!bVar29) {
code_r0x0c51292e:
        piVar13 = (int *)((int)piVar13 + 1);
        param_1 = (int *)((int)param_1 + 1);
        *(char *)param_1 = *(char *)piVar13;
        bVar29 = piVar13 == piVar14;
      }
      return (int *)0x1;
    case (int *)0x2d:
      *(char *)((int)param_1 + (int)piVar17) = '\0';
      puVar8 = (undefined *)(uVar15 - 0x45);
      if (&UNK_0c4924e8 <= puVar8) {
        return (int *)0x1;
      }
      puVar18 = (undefined *)(uVar15 - 0x44);
      *(char *)((int)param_1 + (int)puVar8) = *(char *)((int)piVar20 + (int)puVar8);
      if (&UNK_0c4924e8 <= puVar18) {
        return (int *)0x1;
      }
      *(char *)((int)param_1 + (int)puVar18) = *(char *)((int)piVar20 + (int)puVar18);
      return (int *)0x1;
    case (int *)0x2f:
      if (2 < (uint)((int)param_1 - (int)((int)piVar20 + 1))) {
        do {
          piVar14 = piVar13 + 1;
          *param_1 = *piVar13;
          param_1 = param_1 + 1;
          piVar13 = piVar14;
        } while (piVar14 != piVar20 + 0x312493a);
        return (int *)0x1;
      }
      param_1 = (int *)((int)param_1 + -1);
      piVar13 = (int *)((int)piVar20 + -1);
      piVar14 = (int *)((int)piVar20 + 0xc4924e7);
      goto code_r0x0c51292e;
    default:
      goto LAB_0c49239e;
    }
    if (*(short *)(iVar28 + 7) == 0) {
      return (int *)0x1;
    }
    pcVar19 = (char *)((int)piVar20 + -1);
    do {
      pcVar19 = pcVar19 + 1;
      if (*pcVar19 != '\0') {
        return (int *)0x0;
      }
    } while (pcVar19 != (char *)((int)piVar20 + (uint)(ushort)(*(short *)(iVar28 + 7) - 1)));
    return (int *)0x1;
  case 0x46:
    piVar20 = (int *)FUN_0c492bd0(param_1);
    piStack_24 = piVar20;
    break;
  case 0x47:
    param_1[3] = (int)(pbVar23 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x26,uVar5,0);
    piStack_24 = piVar20;
    break;
  case 0x4d:
    param_1[3] = (int)(pbVar23 + 1);
    iVar28 = FUN_0c4922cc(param_1);
    if (iVar28 == 0) {
      return (int *)0x0;
    }
    iVar16 = FUN_0c4922cc(param_1);
    if (iVar16 == 0) {
      return (int *)0x0;
    }
    piVar20 = (int *)FUN_0c4919d8(param_1,0x2b,iVar28,iVar16);
    piStack_24 = piVar20;
    break;
  case 0x4f:
    param_1[3] = (int)(pbVar23 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x24,uVar5,0);
    piStack_24 = piVar20;
    break;
  case 0x50:
    param_1[3] = (int)(pbVar23 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x22,uVar5,0);
    piStack_24 = piVar20;
    break;
  case 0x52:
    param_1[3] = (int)(pbVar23 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x23,uVar5,0);
    piStack_24 = piVar20;
    break;
  case 0x53:
    uVar15 = (uint)pbVar23[1];
    if (((uVar15 - 0x30 < 10) || (uVar15 == 0x5f)) || (uVar15 - 0x41 < 0x1a)) {
      piVar20 = (int *)FUN_0c492128(param_1,0);
      if (*(char *)param_1[3] != 'I') {
        return piVar20;
      }
      param_1[3] = (int)((char *)param_1[3] + 1);
      piStack_24 = piVar20;
      uVar5 = FUN_0c4931f8(param_1);
      goto code_r0x0c492614;
    }
    piVar20 = (int *)FUN_0c493eb0(param_1);
    if (piVar20 == (int *)0x0) {
      return (int *)0x0;
    }
    piStack_24 = piVar20;
    if ((char)*piVar20 == '\x18') {
      return piVar20;
    }
    goto code_r0x0c492414;
  case 0x54:
    piVar20 = (int *)FUN_0c491fac(param_1);
    pbVar23 = (byte *)param_1[3];
    piStack_24 = piVar20;
    if (*pbVar23 == 0x49) {
      if (param_1[0xd] == 0) {
        if (piVar20 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar28 = param_1[8];
        if (param_1[9] <= iVar28) {
          return (int *)0x0;
        }
        *(int **)(param_1[7] + iVar28 * 4) = piVar20;
        param_1[8] = iVar28 + 1;
        uVar5 = 0;
        if (*pbVar23 - 0x49 < 2) {
          param_1[3] = (int)(pbVar23 + 1);
          uVar5 = FUN_0c4931f8(param_1);
        }
      }
      else {
        iVar11 = param_1[5];
        param_1[3] = (int)(pbVar23 + 1);
        iVar16 = param_1[8];
        iVar28 = param_1[0xb];
        uVar5 = FUN_0c4931f8(param_1);
        if (*(char *)param_1[3] != 'I') {
          param_1[3] = (int)pbVar23;
          param_1[5] = iVar11;
          param_1[8] = iVar16;
          param_1[0xb] = iVar28;
          break;
        }
        if (piVar20 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar28 = param_1[8];
        if (param_1[9] <= iVar28) {
          return (int *)0x0;
        }
        *(int **)(param_1[7] + iVar28 * 4) = piVar20;
        param_1[8] = iVar28 + 1;
      }
code_r0x0c492614:
      piVar20 = (int *)FUN_0c4919d8(param_1,4,piVar20,uVar5);
      piStack_24 = piVar20;
    }
    break;
  case 0x55:
    param_1[3] = (int)(pbVar23 + 1);
    piVar20 = (int *)FUN_0c492080(param_1);
    piStack_24 = piVar20;
    if (*(char *)param_1[3] == 'I') {
      param_1[3] = (int)((char *)param_1[3] + 1);
      uVar5 = FUN_0c4931f8(param_1);
      piVar20 = (int *)FUN_0c4919d8(param_1,4,piVar20,uVar5);
    }
    uVar5 = FUN_0c4922cc(param_1);
    piVar20 = (int *)FUN_0c4919d8(param_1,0x21,uVar5,piVar20);
    piStack_24 = piVar20;
  }
LAB_0c492410:
  if (piVar20 != (int *)0x0) {
code_r0x0c492414:
    iVar28 = param_1[8];
    if (iVar28 < param_1[9]) {
      *(int **)(param_1[7] + iVar28 * 4) = piVar20;
      param_1[8] = iVar28 + 1;
      return piStack_24;
    }
  }
LAB_0c49239e:
  return (int *)0x0;
}


