// FUN_0c4931a0 @ 0xc4931a0  (thumb)

/* WARNING: Instruction at (ram,0x0c512720) overlaps instruction at (ram,0x0c51271e)
    */
/* WARNING: Removing unreachable block (ram,0x0c512906) */
/* WARNING: Removing unreachable block (ram,0x0c491a68) */
/* WARNING: Removing unreachable block (ram,0x0c491aa4) */
/* WARNING: Removing unreachable block (ram,0x0c491aa8) */
/* WARNING: Removing unreachable block (ram,0x0c4919e4) */
/* WARNING: Removing unreachable block (ram,0x0c4919e8) */
/* WARNING: Removing unreachable block (ram,0x0c491a96) */
/* WARNING: Removing unreachable block (ram,0x0c491a9c) */
/* WARNING: Removing unreachable block (ram,0x0c491a26) */
/* WARNING: Removing unreachable block (ram,0x0c491a2a) */
/* WARNING: Removing unreachable block (ram,0x0c491a72) */
/* WARNING: Removing unreachable block (ram,0x0c491a84) */
/* WARNING: Removing unreachable block (ram,0x0c491a8c) */
/* WARNING: Removing unreachable block (ram,0x0c491a90) */
/* WARNING: Removing unreachable block (ram,0x0c491a94) */
/* WARNING: Removing unreachable block (ram,0x0c491aaa) */
/* WARNING: Removing unreachable block (ram,0x0c491ab0) */
/* WARNING: Removing unreachable block (ram,0x0c4919fc) */
/* WARNING: Removing unreachable block (ram,0x0c491a04) */
/* WARNING: Removing unreachable block (ram,0x0c4919fa) */
/* WARNING: Removing unreachable block (ram,0x0c491a32) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c4931a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  char *pcVar16;
  byte *pbVar17;
  char cVar18;
  int *piVar19;
  char *pcVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined *puVar23;
  undefined4 unaff_r4;
  byte *pbVar24;
  byte *pbVar25;
  int unaff_r5;
  int *piVar26;
  byte *pbVar27;
  int iVar28;
  int *unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint in_r12;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  bool bVar33;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar34;
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [28];
  undefined1 auStack_28 [4];
  int *piStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  pbVar17 = (byte *)param_1[3];
  uVar22 = (uint)*pbVar17;
  if (uVar22 == 0x4c) {
    pcVar16 = (char *)param_1[3];
    if (*pcVar16 != 'L') {
      return (int *)0x0;
    }
    pcVar20 = pcVar16 + 1;
    param_1[3] = (int)pcVar20;
    if (pcVar16[1] == '_') {
      pcVar20 = pcVar16 + 2;
      param_1[3] = (int)pcVar20;
      cVar18 = pcVar16[2];
      if (cVar18 != 'Z') {
        piVar26 = (int *)0x0;
        goto LAB_0c49311a;
      }
    }
    else if (pcVar16[1] != 'Z') {
      piVar26 = (int *)FUN_0c4922cc();
      if (piVar26 == (int *)0x0) {
        return (int *)0x0;
      }
      if ((char)*piVar26 == '\'') {
        puVar21 = (undefined4 *)piVar26[3];
        if (*(char *)(puVar21 + 4) != '\0') {
          param_1[0xb] = param_1[0xb] - puVar21[1];
        }
        iVar28 = func_0x0c434c78(*puVar21,0x2c79fd40);
        if (iVar28 != 0) goto LAB_0c4930cc;
        pcVar16 = (char *)param_1[3];
        cVar18 = *pcVar16;
        if (cVar18 == 'E') {
          param_1[3] = (int)(pcVar16 + 1);
          return piVar26;
        }
        if (cVar18 == 'n') goto LAB_0c493126;
        uVar5 = 0x3d;
        pcVar20 = pcVar16;
LAB_0c4930e6:
        do {
          pcVar16 = pcVar16 + 1;
          if (cVar18 == '\0') {
            return (int *)0x0;
          }
          param_1[3] = (int)pcVar16;
          cVar18 = *pcVar16;
        } while (cVar18 != 'E');
        iVar28 = (int)pcVar16 - (int)pcVar20;
      }
      else {
LAB_0c4930cc:
        pcVar16 = (char *)param_1[3];
        cVar18 = *pcVar16;
        if (cVar18 == 'n') {
LAB_0c493126:
          pcVar20 = pcVar16 + 1;
          uVar5 = 0x3e;
          param_1[3] = (int)pcVar20;
          cVar18 = pcVar16[1];
        }
        else {
          uVar5 = 0x3d;
          pcVar20 = pcVar16;
        }
        pcVar16 = pcVar20;
        if (cVar18 != 'E') goto LAB_0c4930e6;
        iVar28 = 0;
      }
      uVar6 = FUN_0c491ac4(param_1,pcVar20,iVar28);
      piVar26 = (int *)FUN_0c4919d8(param_1,uVar5,piVar26,uVar6);
      pcVar20 = (char *)param_1[3];
      cVar18 = *pcVar20;
      goto LAB_0c49311a;
    }
    param_1[3] = (int)(pcVar20 + 1);
    if ((pcVar20[1] == 'G') || (pcVar20[1] == 'T')) {
      piVar26 = (int *)FUN_0c493a3c(param_1);
      pcVar20 = (char *)param_1[3];
      cVar18 = *pcVar20;
    }
    else {
      piVar26 = (int *)FUN_0c494144();
      pcVar20 = (char *)param_1[3];
      cVar18 = *pcVar20;
    }
LAB_0c49311a:
    if (cVar18 != 'E') {
      return (int *)0x0;
    }
    param_1[3] = (int)(pcVar20 + 1);
    return piVar26;
  }
  if (uVar22 < 0x4d) {
    if (uVar22 - 0x49 < 2) {
      param_1[3] = (int)(pbVar17 + 1);
      iVar28 = param_1[10];
      if (*(char *)param_1[3] == 'E') {
        param_1[3] = (int)((char *)param_1[3] + 1);
        piVar26 = (int *)(*(code *)&UNK_0c5119fd)();
        return piVar26;
      }
      piVar26 = (int *)&stack0xffffffec;
      while( true ) {
        iVar7 = FUN_0c4931a0(param_1);
        if (iVar7 == 0) {
          return (int *)0x0;
        }
        iVar7 = FUN_0c4919d8(param_1,0x2f,iVar7,0);
        *piVar26 = iVar7;
        piVar26 = (int *)(iVar7 + 0x10);
        if (iVar7 == 0) break;
        if (*(char *)param_1[3] == 'E') {
          param_1[10] = iVar28;
          param_1[3] = (int)((char *)param_1[3] + 1);
          return (int *)0x0;
        }
      }
      return (int *)0x0;
    }
  }
  else if (uVar22 == 0x58) {
    iVar28 = param_1[0xc];
    param_1[3] = (int)(pbVar17 + 1);
    param_1[0xc] = 1;
    piVar26 = (int *)FUN_0c493388();
    param_1[0xc] = iVar28;
    if (*(char *)param_1[3] != 'E') {
      return (int *)0x0;
    }
    param_1[3] = (int)((char *)param_1[3] + 1);
    return piVar26;
  }
  pbVar27 = (byte *)param_1[3];
  puVar29 = auStack_28;
  puVar31 = auStack_28;
  iVar28 = 0xc4922dd;
  uStack_1c = unaff_r4;
  uVar34 = FUN_0c491dd8(pbVar27,param_2,pbVar17,param_4);
  piVar26 = (int *)((ulonglong)uVar34 >> 0x20);
  if ((int)uVar34 != 0) {
    piVar26 = (int *)FUN_0c4938ec(param_1,&piStack_24,0);
    if (piVar26 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*(char *)param_1[3] == 'F') {
      pbVar17 = (byte *)FUN_0c492bd0(param_1);
    }
    else {
      pbVar17 = (byte *)FUN_0c4922cc();
    }
    *piVar26 = (int)pbVar17;
    if (pbVar17 == (byte *)0x0) {
      return (int *)0x0;
    }
    if (*pbVar17 - 0x1f < 2) {
      iVar28 = *(int *)(pbVar17 + 0xc);
      *(int **)(pbVar17 + 0xc) = piStack_24;
      piStack_24 = (int *)*piVar26;
      *piVar26 = iVar28;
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
  uVar22 = (uint)*pbVar27;
  if (0x5a < uVar22) {
    uVar12 = uVar22 - 0x61 & 0xff;
    if (0x19 < uVar12) {
      return (int *)0x0;
    }
    if ((1 << uVar12 & 0x3ec7bffU) != 0) {
      iVar28 = (uVar22 - 0x61) * 0x14;
      iVar7 = param_1[5];
      if (iVar7 < param_1[6]) {
        iVar13 = param_1[4];
        piVar26 = (int *)(iVar13 + iVar7 * 0x14);
        piVar26[1] = 0;
        piVar26[2] = 0;
        param_1[5] = iVar7 + 1;
        *(undefined1 *)(iVar13 + iVar7 * 0x14) = 0x27;
        iVar7 = param_1[0xb];
        piVar26[3] = iVar28 + 0x2c7a05ac;
        iVar28 = *(int *)(iVar28 + 0x2c7a05b0);
        param_1[3] = (int)(pbVar27 + 1);
        param_1[0xb] = iVar7 + iVar28;
        return piVar26;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc492aca);
      (*pcVar1)();
    }
    if (uVar12 != 0x14) {
      return (int *)0x0;
    }
    param_1[3] = (int)(pbVar27 + 1);
    uVar5 = FUN_0c492080(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x28,uVar5,0);
    piStack_24 = piVar26;
    goto LAB_0c492410;
  }
  if (uVar22 < 0x30) {
    return (int *)0x0;
  }
  switch(uVar22) {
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
    piVar26 = (int *)FUN_0c493eb0(param_1);
    piStack_24 = piVar26;
    break;
  default:
    goto LAB_0c49239e;
  case 0x41:
    pbVar17 = pbVar27 + 1;
    param_1[3] = (int)pbVar17;
    if (pbVar27[1] == 0x5f) {
      iVar28 = 0;
    }
    else {
      pbVar25 = pbVar17;
      if (pbVar27[1] - 0x30 < 10) {
        do {
          pbVar24 = pbVar25;
          pbVar25 = pbVar24 + 1;
          param_1[3] = (int)pbVar25;
        } while (*pbVar25 - 0x30 < 10);
        iVar28 = FUN_0c491ac4(param_1,pbVar17,(int)pbVar24 - (int)pbVar27);
        if (iVar28 == 0) {
          return (int *)0x0;
        }
        bVar2 = pbVar24[1];
        pbVar17 = pbVar25;
      }
      else {
        iVar7 = param_1[0xc];
        param_1[0xc] = 1;
        iVar28 = FUN_0c493388(param_1);
        param_1[0xc] = iVar7;
        if (iVar28 == 0) {
          return (int *)0x0;
        }
        pbVar17 = (byte *)param_1[3];
        bVar2 = *pbVar17;
      }
      if (bVar2 != 0x5f) {
        return (int *)0x0;
      }
    }
    param_1[3] = (int)(pbVar17 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x2a,iVar28,uVar5);
    piStack_24 = piVar26;
    break;
  case 0x43:
    param_1[3] = (int)(pbVar27 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x25,uVar5,0);
    piStack_24 = piVar26;
    break;
  case 0x44:
    param_1[3] = (int)(pbVar27 + 1);
    if (pbVar27[1] == 0) {
      return (int *)0x0;
    }
    param_1[3] = (int)(pbVar27 + 2);
    uVar22 = (uint)pbVar27[1];
    piVar19 = (int *)(uVar22 - 0x46);
    bVar33 = piVar19 == (int *)0x30;
    piVar15 = (int *)&UNK_0c4924e8;
    puVar9 = (undefined1 *)0x0;
    puVar11 = (undefined1 *)0x0;
    puVar8 = (undefined1 *)0x0;
    piVar14 = piVar26;
    puVar3 = auStack_28;
    puVar32 = auStack_28;
    puVar30 = auStack_28;
    puVar4 = auStack_28;
    uVar34 = extraout_d4;
    switch(piVar19) {
    case (int *)0x0:
      unaff_r8 = ~(uint)pbVar27;
      puVar31 = auStack_5c;
      puVar29 = auStack_5c;
      pbVar27 = &UNK_0c4924e8;
      iVar28 = func_0x0c510f1c(auStack_5c);
      if (iVar28 != 0) {
        unaff_r5 = 0;
        do {
          param_1 = *(int **)(puVar29 + 4);
          uVar22 = (uint)*(byte *)((int)param_1 + 2);
          if ((uVar22 & 0xf) == 9) {
            param_1 = (int *)**(undefined4 **)(puVar29 + 0x10);
            for (; unaff_r7 = piVar26, param_1 != (int *)0x0; param_1 = (int *)param_1[2]) {
              while( true ) {
                *(char *)(param_1 + 3) = (char)unaff_r5;
                piVar26 = *(int **)(*param_1 + 8);
                piVar15 = (int *)param_1[1];
                unaff_r9 = piVar26;
                puVar30 = puVar29;
code_r0x0c5127c6:
                func_0x0c510f1c(puVar30 + 0x18,piVar26,piVar15);
                *(int *)(puVar30 + 0x28) = param_1[1];
                *(int **)(puVar30 + 0x2c) = param_1 + 3;
                if ((*unaff_r9 & 0xc00000) != 0x800000) break;
                piVar19 = param_1 + 1;
                puVar4 = puVar30;
code_r0x0c5127f2:
                puVar29 = puVar4;
                *(int **)(puVar29 + 0x28) = piVar19;
                func_0x0c5114fc(puVar29 + 0x18);
                param_1 = (int *)param_1[2];
                if (param_1 == (int *)0x0) {
                  iVar28 = func_0x0c510f40(puVar29);
                  piVar26 = unaff_r7;
                  puVar31 = puVar29;
                  goto joined_r0x0c512808;
                }
              }
              func_0x0c5114fc(puVar30 + 0x18);
              piVar26 = unaff_r7;
              puVar29 = puVar30;
            }
          }
          else {
            uVar12 = uVar22 & 0xc0;
            if ((*(byte *)((int)param_1 + 2) & 0xc0) == 0) {
              if ((uVar22 & 0x30) == 0x10) {
                puVar9 = *(undefined1 **)(puVar29 + 0x10);
                if (*(undefined1 **)(puVar29 + 0x14) == puVar9) goto code_r0x0c512786;
                **(undefined1 **)(puVar29 + 0x14) = (char)uVar12;
                param_1 = *(int **)(puVar29 + 4);
                puVar9 = *(undefined1 **)(puVar29 + 0x10);
                unaff_r7 = piVar26;
code_r0x0c51284e:
                piVar26 = unaff_r7;
                if ((*param_1 & 0xf0000) != 0x80000) goto code_r0x0c51278a;
code_r0x0c512858:
                iVar28 = func_0x0c510f1c(puVar29 + 0x18,*(undefined4 *)((int)param_1 + 0xb),puVar9);
                while (iVar28 != 0) {
                  func_0x0c5114fc(puVar29 + 0x18);
                  iVar28 = func_0x0c510f40(puVar29 + 0x18);
                }
              }
              else if ((int)(uVar22 << 0x1a) < 0) {
                **(undefined2 **)(puVar29 + 0x14) = (short)uVar12;
              }
              else {
                puVar9 = *(undefined1 **)(puVar29 + 0x10);
code_r0x0c512786:
                if ((uVar22 & 0xf) == 8) goto code_r0x0c512858;
code_r0x0c51278a:
                if (*(int *)((int)param_1 + 0xb) == 0) {
                  func_0x0c4349c0(puVar9,0,*(undefined2 *)((int)param_1 + 7));
                }
                else {
                  func_0x0c4349f0();
                }
              }
            }
            else if ((uVar12 == 0x80) &&
                    (**(int **)(puVar29 + 0x10) = unaff_r5, (int)(uVar22 << 0x1a) < 0)) {
              **(undefined2 **)(puVar29 + 0x14) = (short)unaff_r5;
            }
          }
          iVar28 = func_0x0c510f40(puVar29);
          puVar31 = puVar29;
joined_r0x0c512808:
          puVar29 = puVar31;
        } while (iVar28 != 0);
      }
      piVar14 = (int *)func_0x0c5123dc(unaff_r8,piVar26,pbVar27);
      if (piVar14 != (int *)0x0) {
        return piVar14;
      }
      param_1 = (int *)0x0;
      unaff_r7 = piVar26;
      if (pbVar27 == (byte *)0x0) {
        return (int *)0x0;
      }
    case (int *)0x30:
      iVar28 = func_0x0c510f1c(puVar31 + 0x18,unaff_r7,pbVar27);
      while (iVar28 != 0) {
        func_0x0c511270(puVar31 + 0x18);
        iVar28 = func_0x0c510f40(puVar31 + 0x18);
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
        unaff_d10 = VectorComplexMultiplyAccumulate(unaff_d10,unaff_d8,uVar34,0x10e,2);
        iVar28 = func_0x0c510f40(puVar8);
        if (iVar28 == 0) break;
        func_0x0c511270(auStack_18);
        puVar8 = auStack_18;
        uVar34 = extraout_d4_00;
      }
      if ((iStack_20 == 0) || (iVar28 = func_0x0c5116ec(), iVar28 != 0)) {
        *(int **)(unaff_r5 + 4) = piStack_24;
        *(undefined4 *)(unaff_r5 + 0xc) = uStack_1c;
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
      puVar11 = puVar3;
      piVar15 = piVar26;
      puVar32 = puVar11;
      if (bVar33) {
code_r0x0c5129e0:
        iVar28 = func_0x0c510f1c(puVar11,*(undefined4 *)(iVar28 + 0xb),piVar15);
        while( true ) {
          if (iVar28 == 0) {
            return (int *)0x1;
          }
          iVar28 = func_0x0c512940(*(undefined4 *)(puVar32 + 4),*(undefined4 *)(puVar32 + 0x10));
          if (iVar28 == 0) break;
          iVar28 = func_0x0c510f40(puVar32);
        }
        return (int *)0x0;
      }
      break;
    case (int *)0x28:
      iVar7 = (int)sRam00000005;
      if (bVar33) {
        if (iVar7 != 0) goto code_r0x0c5129ce;
        if ((in_r12 & 0xc0) == 0) {
          return (int *)0x0;
        }
      }
      else {
        if (piVar19 == (int *)0x30) {
code_r0x0c5129ce:
          return (int *)(uint)(*(short *)((int)piVar26 + iVar7) == 0);
        }
        if ((piVar19 == (int *)0x10) && (iVar7 != 0)) {
          return (int *)(uint)(*(char *)((int)piVar26 + iVar7) == '\0');
        }
        if ((in_r12 & 0xc0) == 0) {
          in_r12 = in_r12 & 0xf;
          if (in_r12 == 6) {
            return (int *)(uint)((short)*piVar26 == 0);
          }
          if (in_r12 == 7) {
            return (int *)(uint)((char)*piVar26 == '\0');
          }
          if (in_r12 == 10) {
            return (int *)(uint)(*(short *)(iVar28 + 7) == 0);
          }
          bVar33 = in_r12 == 8;
          puVar3 = auStack_44;
          goto code_r0x0c512980;
        }
      }
      if (((in_r12 & 0xc0) == 0x80) && (5 < (in_r12 & 0xf))) {
        return (int *)(uint)(*piVar26 == 0);
      }
      break;
    case (int *)0x2a:
      while (!bVar33) {
code_r0x0c51292e:
        piVar14 = (int *)((int)piVar14 + 1);
        param_1 = (int *)((int)param_1 + 1);
        *(char *)param_1 = *(char *)piVar14;
        bVar33 = piVar14 == piVar15;
      }
      return (int *)0x1;
    case (int *)0x2d:
      *(char *)((int)param_1 + (int)piVar19) = '\0';
      puVar10 = (undefined *)(uVar22 - 0x45);
      if (&UNK_0c4924e8 <= puVar10) {
        return (int *)0x1;
      }
      puVar23 = (undefined *)(uVar22 - 0x44);
      *(char *)((int)param_1 + (int)puVar10) = *(char *)((int)piVar26 + (int)puVar10);
      if (&UNK_0c4924e8 <= puVar23) {
        return (int *)0x1;
      }
      *(char *)((int)param_1 + (int)puVar23) = *(char *)((int)piVar26 + (int)puVar23);
      return (int *)0x1;
    case (int *)0x2f:
      if (2 < (uint)((int)param_1 - (int)((int)piVar26 + 1))) {
        do {
          piVar15 = piVar14 + 1;
          *param_1 = *piVar14;
          param_1 = param_1 + 1;
          piVar14 = piVar15;
        } while (piVar15 != piVar26 + 0x312493a);
        return (int *)0x1;
      }
      param_1 = (int *)((int)param_1 + -1);
      piVar14 = (int *)((int)piVar26 + -1);
      piVar15 = (int *)((int)piVar26 + 0xc4924e7);
      goto code_r0x0c51292e;
    default:
      goto LAB_0c49239e;
    }
    if (*(short *)(iVar28 + 7) == 0) {
      return (int *)0x1;
    }
    pcVar16 = (char *)((int)piVar26 + -1);
    do {
      pcVar16 = pcVar16 + 1;
      if (*pcVar16 != '\0') {
        return (int *)0x0;
      }
    } while (pcVar16 != (char *)((int)piVar26 + (uint)(ushort)(*(short *)(iVar28 + 7) - 1)));
    return (int *)0x1;
  case 0x46:
    piVar26 = (int *)FUN_0c492bd0(param_1);
    piStack_24 = piVar26;
    break;
  case 0x47:
    param_1[3] = (int)(pbVar27 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x26,uVar5,0);
    piStack_24 = piVar26;
    break;
  case 0x4d:
    param_1[3] = (int)(pbVar27 + 1);
    iVar28 = FUN_0c4922cc(param_1);
    if (iVar28 == 0) {
      return (int *)0x0;
    }
    iVar7 = FUN_0c4922cc(param_1);
    if (iVar7 == 0) {
      return (int *)0x0;
    }
    piVar26 = (int *)FUN_0c4919d8(param_1,0x2b,iVar28,iVar7);
    piStack_24 = piVar26;
    break;
  case 0x4f:
    param_1[3] = (int)(pbVar27 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x24,uVar5,0);
    piStack_24 = piVar26;
    break;
  case 0x50:
    param_1[3] = (int)(pbVar27 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x22,uVar5,0);
    piStack_24 = piVar26;
    break;
  case 0x52:
    param_1[3] = (int)(pbVar27 + 1);
    uVar5 = FUN_0c4922cc(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x23,uVar5,0);
    piStack_24 = piVar26;
    break;
  case 0x53:
    uVar22 = (uint)pbVar27[1];
    if (((uVar22 - 0x30 < 10) || (uVar22 == 0x5f)) || (uVar22 - 0x41 < 0x1a)) {
      piVar26 = (int *)FUN_0c492128(param_1,0);
      if (*(char *)param_1[3] != 'I') {
        return piVar26;
      }
      param_1[3] = (int)((char *)param_1[3] + 1);
      piStack_24 = piVar26;
      uVar5 = FUN_0c4931f8(param_1);
      goto code_r0x0c492614;
    }
    piVar26 = (int *)FUN_0c493eb0(param_1);
    if (piVar26 == (int *)0x0) {
      return (int *)0x0;
    }
    piStack_24 = piVar26;
    if ((char)*piVar26 == '\x18') {
      return piVar26;
    }
    goto code_r0x0c492414;
  case 0x54:
    piVar26 = (int *)FUN_0c491fac(param_1);
    pbVar17 = (byte *)param_1[3];
    piStack_24 = piVar26;
    if (*pbVar17 == 0x49) {
      if (param_1[0xd] == 0) {
        if (piVar26 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar28 = param_1[8];
        if (param_1[9] <= iVar28) {
          return (int *)0x0;
        }
        *(int **)(param_1[7] + iVar28 * 4) = piVar26;
        param_1[8] = iVar28 + 1;
        uVar5 = 0;
        if (*pbVar17 - 0x49 < 2) {
          param_1[3] = (int)(pbVar17 + 1);
          uVar5 = FUN_0c4931f8(param_1);
        }
      }
      else {
        iVar13 = param_1[5];
        param_1[3] = (int)(pbVar17 + 1);
        iVar7 = param_1[8];
        iVar28 = param_1[0xb];
        uVar5 = FUN_0c4931f8(param_1);
        if (*(char *)param_1[3] != 'I') {
          param_1[3] = (int)pbVar17;
          param_1[5] = iVar13;
          param_1[8] = iVar7;
          param_1[0xb] = iVar28;
          break;
        }
        if (piVar26 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar28 = param_1[8];
        if (param_1[9] <= iVar28) {
          return (int *)0x0;
        }
        *(int **)(param_1[7] + iVar28 * 4) = piVar26;
        param_1[8] = iVar28 + 1;
      }
code_r0x0c492614:
      piVar26 = (int *)FUN_0c4919d8(param_1,4,piVar26,uVar5);
      piStack_24 = piVar26;
    }
    break;
  case 0x55:
    param_1[3] = (int)(pbVar27 + 1);
    piVar26 = (int *)FUN_0c492080(param_1);
    piStack_24 = piVar26;
    if (*(char *)param_1[3] == 'I') {
      param_1[3] = (int)((char *)param_1[3] + 1);
      uVar5 = FUN_0c4931f8(param_1);
      piVar26 = (int *)FUN_0c4919d8(param_1,4,piVar26,uVar5);
    }
    uVar5 = FUN_0c4922cc(param_1);
    piVar26 = (int *)FUN_0c4919d8(param_1,0x21,uVar5,piVar26);
    piStack_24 = piVar26;
  }
LAB_0c492410:
  if (piVar26 != (int *)0x0) {
code_r0x0c492414:
    iVar28 = param_1[8];
    if (iVar28 < param_1[9]) {
      *(int **)(param_1[7] + iVar28 * 4) = piVar26;
      param_1[8] = iVar28 + 1;
      return piStack_24;
    }
  }
LAB_0c49239e:
  return (int *)0x0;
}


