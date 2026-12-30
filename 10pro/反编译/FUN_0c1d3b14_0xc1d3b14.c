// FUN_0c1d3b14 @ 0xc1d3b14  (thumb)

undefined8 FUN_0c1d3b14(uint param_1,int *param_2,int *param_3,int param_4)

{
  sbyte sVar1;
  byte bVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 unaff_r6;
  int iVar14;
  undefined4 *puVar15;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  undefined8 uVar23;
  int in_stack_00000134;
  uint in_stack_00000138;
  uint in_stack_0000013c;
  uint in_stack_00000144;
  int *in_stack_0000014c;
  uint in_stack_00000150;
  int in_stack_00000154;
  undefined4 in_stack_00000158;
  code *in_stack_0000015c;
  int *in_stack_00000160;
  uint in_stack_00000164;
  int *in_stack_00000168;
  undefined4 in_stack_0000016c;
  undefined4 *in_stack_00000174;
  int in_stack_00000178;
  
  *(int **)(unaff_r7 + 0x18) = param_3;
  *(int *)(unaff_r7 + 0x1c) = param_4;
  iVar21 = *param_2;
  iVar8 = param_2[1];
  *(int *)(unaff_r7 + 0x20) = iVar21;
  *(int *)(unaff_r7 + 0x24) = iVar8;
  *(uint *)(unaff_r7 + 0x10) = param_1;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  if ((param_4 != -1) || (uVar9 = (uint)*(ushort *)((int)param_3 + 6), 8 < uVar9 - 0x15)) {
    ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
    return 0x600000000;
  }
  if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
    ActResBP(param_1,0x2cb3b05c);
    return 0x600000000;
  }
  iVar14 = param_3[10];
  if (iVar14 < 0) {
    return 0x600000000;
  }
  if (iVar8 != 3) {
    if (iVar8 != -1) goto LAB_0c1d3bb8;
    uVar11 = (uint)*(ushort *)(iVar21 + 6);
    if (uVar11 != 0xd) {
      if (uVar11 == 0x29) {
        if (*(char *)(*(int *)(iVar21 + 0x20) + 0x10) == '\0') {
LAB_0c1d3bb8:
          ActResBP(param_1,0x2cb3a944);
          return 0x600000000;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar11 * 0x18 + 0x10) == 0)
      goto LAB_0c1d3bb8;
    }
  }
  if (iVar14 < 2) {
LAB_0c1d3ba0:
    *param_3 = *param_3 + 1;
    return CONCAT44(0xffffffff,param_3);
  }
  switch(uVar9) {
  case 0x16:
    puVar3 = &UNK_0c2737ad;
    puVar10 = &UNK_0c273715;
    break;
  default:
    puVar3 = &UNK_0c2737c1;
    puVar10 = &UNK_0c27372d;
    break;
  case 0x18:
    puVar3 = &UNK_0c2737d5;
    puVar10 = &UNK_0c273741;
    break;
  case 0x19:
    puVar3 = &UNK_0c2737e9;
    puVar10 = &UNK_0c273759;
    break;
  case 0x1a:
    puVar3 = &UNK_0c2737fd;
    puVar10 = &UNK_0c27376d;
    break;
  case 0x1b:
    puVar3 = &UNK_0c274be1;
    puVar10 = &UNK_0c273791;
    break;
  case 0x1c:
    puVar3 = &UNK_0c273a81;
    puVar10 = &UNK_0c275349;
    break;
  case 0x1d:
    puVar3 = &UNK_0c273a4d;
    puVar10 = &UNK_0c274745;
  }
  *(undefined **)(unaff_r7 + 0x28) = puVar3;
  sVar1 = *(sbyte *)(uVar9 + 0x2cce9e6b);
  piVar16 = (int *)param_3[9];
  iVar21 = 1 << sVar1;
  *(int *)(unaff_r7 + 0xc) = iVar21;
  if (iVar8 == 3) {
    FUN_0c21a514(piVar16,iVar14,iVar21,puVar10);
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      return 0x600000000;
    }
    goto LAB_0c1d3ba0;
  }
  *(int *)(unaff_r7 + 4) = iVar14 << 2;
  uVar9 = FUN_0c1d3ac4(param_1,iVar14 << 2);
  if (uVar9 == 0) {
    return 0x600000000;
  }
  UNRECOVERED_JUMPTABLE = (code *)(uVar9 - 4);
  iVar8 = 0;
  pcVar6 = UNRECOVERED_JUMPTABLE;
  do {
    pcVar6 = pcVar6 + 4;
    *(int *)pcVar6 = iVar8;
    iVar8 = iVar8 + 1;
  } while (iVar8 != iVar14);
  *(int **)(unaff_r7 + 0x2c) = piVar16;
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
  *(int *)(unaff_r7 + 8) = iVar8;
  FUN_0c21a514(uVar9,iVar8,4,&UNK_0c28c7b9);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
LAB_0c1d3cdc:
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uVar9);
    return 0x600000000;
  }
  piVar19 = (int *)(*(int *)(unaff_r7 + 8) << sVar1);
  iVar8 = FUN_0c1d3ac4(param_1,piVar19);
  if (iVar8 == 0) goto LAB_0c1d3cdc;
  piVar5 = piVar19;
  func_0x0c4c8db0(iVar8,piVar16);
  uVar11 = *(int *)(unaff_r7 + 0xc) - 1;
  puVar4 = extraout_r1;
  uVar13 = param_1;
  switch(uVar11) {
  case 0:
    coprocessor_function2(1,0xc,0,in_cr15,in_cr11,in_cr7);
    param_3 = (int *)(uVar11 * 0x1000);
    puVar4 = (undefined4 *)FUN_0c280dfc(piVar19,4,uVar9,uVar9);
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293c68:
      FUN_0c2812cc(piVar19,puVar4);
      FUN_0c2812cc(piVar19,*(undefined4 *)(unaff_r7 + 0x14));
      param_3 = *(int **)(unaff_r7 + 0x1c);
      puVar4 = extraout_r1_00;
      param_1 = uVar13;
      goto code_r0x0c293a76;
    }
    uVar11 = 0;
    uVar18 = uVar9;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
FUN_0c293d5e:
    puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar11 = uVar9;
    uVar18 = *(uint *)(unaff_r7 + 0xc);
    break;
  case 3:
    *(uint *)(unaff_r7 + 0x1c) = uVar11;
    FUN_0c2812cc(piVar16,uVar9);
    param_3 = *(int **)(unaff_r7 + 0x1c);
    puVar4 = extraout_r1_01;
    goto code_r0x0c293a76;
  case 7:
    do {
      pcVar6 = (code *)FUN_0c280898(iVar8);
      if (UNRECOVERED_JUMPTABLE <= pcVar6) {
        param_3 = *(int **)(unaff_r7 + 4);
        puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar13 = *(uint *)(unaff_r7 + 0xc);
        uVar11 = uVar9;
        uVar18 = *(uint *)(unaff_r7 + 8);
        if (uVar9 <= param_1) goto code_r0x0c293d24;
        *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 8);
        puVar12 = puVar4 + param_1;
        goto code_r0x0c293c2a;
      }
      bVar2 = FUN_0c280b68(iVar8,unaff_r7 + 0x1c);
      pcVar6 = (code *)(uint)bVar2;
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293d12:
        puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar13 = *(uint *)(unaff_r7 + 0xc);
        goto code_r0x0c293c4c;
      }
      if ((UNRECOVERED_JUMPTABLE < pcVar6) ||
         (uVar11 = FUN_0c280898(iVar8), (uint)((int)UNRECOVERED_JUMPTABLE - (int)pcVar6) < uVar11))
      {
        iVar21 = FUN_0c280898(iVar8);
        pcVar6 = (code *)((int)UNRECOVERED_JUMPTABLE - iVar21 &
                         ~((int)UNRECOVERED_JUMPTABLE - iVar21 >> 0x1f));
      }
      iVar21 = FUN_0c280dfc(piVar19,1,0,pcVar6 + 1);
      piVar16[1] = iVar21;
      if (*(int *)(unaff_r7 + 0x1c) != 0) goto code_r0x0c293d12;
      iVar21 = FUN_0c2808a8(iVar8,iVar21,pcVar6);
      param_1 = param_1 + 1 & 0xffff;
      *(int *)(unaff_r7 + 0x1c) = iVar21;
      if (iVar21 != 0) goto code_r0x0c293d12;
      piVar16 = piVar16 + 1;
      pcVar6[*piVar16] = (code)0x0;
    } while (param_1 != uVar9);
    puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
    param_1 = *(uint *)(unaff_r7 + 0xc);
    uVar11 = uVar9;
  case 1:
    param_3 = *(int **)(unaff_r7 + 4);
    uVar13 = param_1;
    uVar18 = *(uint *)(unaff_r7 + 8);
    break;
  default:
    uVar22 = 0xc1d3d63;
    iVar21 = heapcheck();
    puVar4 = in_stack_00000174;
    if (param_3 != (int *)0x0) {
      piVar16 = (int *)((uint)param_3 >> 0x10);
      *piVar16 = iVar21;
      piVar16[1] = uVar11;
      piVar16[2] = (int)param_3;
      piVar16[3] = param_1;
      piVar16[4] = (int)piVar16;
      *(short *)(&stack0x00000110 + param_1) = (short)&stack0x00000110;
                    /* WARNING: Could not recover jumptable at 0x0c1d3dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar23 = (*UNRECOVERED_JUMPTABLE)
                         (param_1 >> 0x10,&stack0x00000110,(int)piVar5 + -0xce,0x60b9a060);
      return uVar23;
    }
    in_stack_00000158 = 0;
    in_stack_0000014c = param_3;
    in_stack_00000150 = param_1;
    in_stack_00000154 = iVar8;
    in_stack_0000015c = UNRECOVERED_JUMPTABLE;
    in_stack_00000160 = piVar16;
    in_stack_00000164 = uVar9;
    in_stack_00000168 = piVar19;
    in_stack_0000016c = uVar22;
    if (((uVar11 == 0xffffffff) && (in_stack_00000178 + 0x1fU == (uint)*(ushort *)((int)piVar5 + 6))
        ) && (piVar16 = (int *)piVar5[8], piVar16 != (int *)0x0)) {
      piVar19 = (int *)*in_stack_00000174;
      uVar9 = in_stack_00000174[1];
      iVar8 = *piVar16;
      in_stack_00000138 = uVar9;
      if (uVar9 + 0xb < 0x12) {
        if ((iVar8 != 0) && (uVar9 != 0xffffffff)) {
LAB_0c1d3e90:
          uVar23 = ActResBP(iVar21,0x2cb3bc8c);
          return uVar23;
        }
      }
      else {
        iVar14 = FUN_0c67e37c(piVar19,uVar9 + 0x7ff8000c,0,0);
        if (iVar14 == 0) {
          if (iVar8 != 0) {
            uVar23 = ActResBP(iVar21,0x2cb3bc8c);
            return uVar23;
          }
        }
        else {
          if (iVar8 != 0) goto LAB_0c1d3e90;
          uVar9 = 0;
          piVar19 = (int *)0x0;
          in_stack_00000138 = 0;
        }
      }
      if (in_stack_00000178 << 0x1f < 0) {
        in_stack_0000013c = 3;
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)puVar4[2];
        in_stack_0000013c = puVar4[3];
      }
      puVar4 = (undefined4 *)FUN_0c1b8de0(iVar21,piVar16,piVar19,uVar9);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_0c1d3ac4(iVar21,0x30);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c1d3fd8;
        *puVar4 = 1;
        puVar4[1] = 0;
        puVar4[2] = piVar16;
        if (*piVar16 == 0) {
          if (0xfffffff4 < in_stack_00000138) {
            *piVar19 = *piVar19 + 1;
          }
        }
        else {
          puVar4[3] = piVar19[6];
          piVar19[6] = (int)puVar4;
        }
        puVar4[9] = uVar9;
        puVar4[8] = piVar19;
        uVar9 = FUN_0c1b526c(piVar19,uVar9);
        iVar14 = piVar16[4];
        uVar9 = uVar9 & piVar16[5] - 1U;
        iVar8 = *(int *)(iVar14 + uVar9 * 8);
        *(undefined4 **)(iVar8 + 4) = puVar4 + 6;
        puVar4[6] = iVar8;
        puVar4[7] = iVar14 + uVar9 * 8;
        *(undefined4 **)(iVar14 + uVar9 * 8) = puVar4 + 6;
        iVar8 = piVar16[1];
        piVar19 = piVar16 + 1;
        *(undefined4 **)(iVar8 + 4) = puVar4 + 4;
        puVar4[4] = iVar8;
        puVar4[5] = piVar19;
        piVar16[1] = (int)(puVar4 + 4);
        iVar8 = piVar16[3];
        piVar16[3] = iVar8 + 1U;
        if ((uint)piVar16[6] <= iVar8 + 1U) {
          iVar8 = piVar16[5];
          if (iVar8 == 1) {
            iVar21 = FUN_0c1cfe78(iVar21,piVar16[4],0x20,&stack0x00000144);
            if (iVar21 != 0) {
              in_stack_00000134 = (in_stack_00000144 >> 3) + 4;
LAB_0c1d3f48:
              iVar8 = iVar21;
              do {
                *(int *)iVar8 = iVar8;
                *(int *)(iVar8 + 4) = iVar8;
                iVar8 = iVar8 + 8;
              } while (iVar21 + in_stack_00000134 * 8 != iVar8);
              goto LAB_0c1d3f5a;
            }
          }
          else {
            iVar21 = FUN_0c1cfe78(iVar21,piVar16[4],iVar8 << 4,&stack0x00000144);
            if (iVar21 != 0) {
              in_stack_00000134 = iVar8 * 2 + (in_stack_00000144 >> 3);
              if (in_stack_00000134 != 0) goto LAB_0c1d3f48;
LAB_0c1d3f5a:
              piVar17 = (int *)piVar16[2];
              if (piVar19 != piVar17) {
                in_stack_00000138 = in_stack_00000134 - 1;
                do {
                  while (piVar17[-3] != 0) {
                    piVar17 = (int *)piVar17[1];
                    if (piVar19 == piVar17) goto LAB_0c1d3f9e;
                  }
                  uVar9 = FUN_0c1b526c(piVar17[4],piVar17[5]);
                  uVar9 = uVar9 & in_stack_00000138;
                  iVar8 = *(int *)(iVar21 + uVar9 * 8);
                  *(int **)(iVar8 + 4) = piVar17 + 2;
                  piVar17[2] = iVar8;
                  piVar17[3] = iVar21 + uVar9 * 8;
                  *(int **)(iVar21 + uVar9 * 8) = piVar17 + 2;
                  piVar17 = (int *)piVar17[1];
                } while (piVar19 != piVar17);
              }
LAB_0c1d3f9e:
              piVar16[4] = iVar21;
              piVar16[5] = in_stack_00000134;
              piVar16[6] = in_stack_00000134 << 1;
            }
          }
        }
      }
      else if ((0xfffffff4 < (uint)puVar4[0xb]) &&
              (iVar8 = *(int *)puVar4[10] + -1, *(int *)puVar4[10] = iVar8, iVar8 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar21 + 0x10));
      }
      if (0xfffffff4 < in_stack_0000013c) {
        *piVar20 = *piVar20 + 1;
      }
      uVar22 = 0xffffffff;
      puVar4[10] = piVar20;
      puVar4[0xb] = in_stack_0000013c;
      *piVar5 = *piVar5 + 1;
    }
    else {
      FUN_0c1cbe30(iVar21);
LAB_0c1d3fd8:
      piVar5 = (int *)0x0;
      uVar22 = 6;
    }
    return CONCAT44(uVar22,piVar5);
  }
code_r0x0c293d24:
  *(short *)(uVar13 + 0x27e) = (short)uVar11;
  uVar22 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(uVar13 + 0x27c) = (short)uVar18;
  *(undefined4 *)(uVar13 + 0x280) = uVar22;
  *(undefined4 **)(uVar13 + 0x284) = puVar4;
  param_1 = uVar13;
code_r0x0c293a76:
  *(undefined1 *)(param_1 + 0x278) = 1;
  return CONCAT44(puVar4,param_3);
code_r0x0c293c2a:
  puVar7 = (undefined1 *)FUN_0c280dfc(piVar19,1,0);
  puVar15 = puVar12 + 1;
  *puVar12 = puVar7;
  if (*(int *)(unaff_r7 + 0x1c) == 0) goto code_r0x0c293c22;
  puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
code_r0x0c293c4c:
  puVar12 = puVar4;
  do {
    FUN_0c2812cc(piVar19,*puVar12);
    puVar15 = puVar12 + 1;
    *puVar12 = 0;
    puVar12 = puVar15;
  } while (puVar15 != puVar4 + uVar9);
  goto code_r0x0c293c68;
code_r0x0c293c22:
  *puVar7 = 0;
  puVar12 = puVar15;
  if (puVar4 + param_1 + ((uVar9 - 1) - param_1 & 0xffff) + 1 == puVar15) goto FUN_0c293d5e;
  goto code_r0x0c293c2a;
}


