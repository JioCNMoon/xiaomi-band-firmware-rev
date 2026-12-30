// FUN_0c1d3c88 @ 0xc1d3c88  (thumb)

undefined8 FUN_0c1d3c88(undefined4 param_1,undefined4 param_2,int param_3)

{
  sbyte sVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 *extraout_r1;
  undefined4 uVar9;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  undefined4 *puVar12;
  int unaff_r5;
  uint uVar13;
  uint uVar14;
  int unaff_r6;
  undefined4 *puVar15;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  undefined8 uVar22;
  int in_stack_00000134;
  uint in_stack_00000138;
  uint in_stack_0000013c;
  uint in_stack_00000144;
  undefined4 *in_stack_00000174;
  int in_stack_00000178;
  undefined2 auStack_71 [56];
  
  uVar13 = unaff_r5 - 0x181;
  *(undefined **)(unaff_r7 + 0x28) = &UNK_0c273a81;
  sVar1 = *(sbyte *)(param_3 + 0x2cce9e6b);
  piVar16 = (int *)unaff_r4[9];
  *(int *)(unaff_r7 + 0xc) = 1 << sVar1;
  if (uVar13 >> 0x10 == 3) {
    FUN_0c21a514(piVar16);
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      return 0x600000000;
    }
    *unaff_r4 = *unaff_r4 + 1;
    return CONCAT44(0xffffffff,unaff_r4);
  }
  *(int *)(unaff_r7 + 4) = unaff_r6 << 2;
  uVar3 = FUN_0c1d3ac4(uVar13,unaff_r6 << 2);
  if (uVar3 == 0) {
    return 0x600000000;
  }
  UNRECOVERED_JUMPTABLE = (code *)(uVar3 - 4);
  iVar8 = 0;
  pcVar6 = UNRECOVERED_JUMPTABLE;
  do {
    pcVar6 = pcVar6 + 4;
    *(int *)pcVar6 = iVar8;
    iVar8 = iVar8 + 1;
  } while (iVar8 != unaff_r6);
  *(int **)(unaff_r7 + 0x2c) = piVar16;
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
  *(int *)(unaff_r7 + 8) = iVar8;
  FUN_0c21a514(uVar3,iVar8,4,&UNK_0c28c7b9);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
LAB_0c1d3cdc:
    (**(code **)(*(int *)(unaff_r5 + -0x171) + 4))(*(int *)(unaff_r5 + -0x171) + 0x10,uVar3);
    return 0x600000000;
  }
  piVar19 = (int *)(*(int *)(unaff_r7 + 8) << sVar1);
  iVar8 = FUN_0c1d3ac4(uVar13,piVar19);
  if (iVar8 == 0) goto LAB_0c1d3cdc;
  piVar5 = piVar19;
  func_0x0c4c8db0(iVar8,piVar16);
  uVar11 = *(int *)(unaff_r7 + 0xc) - 1;
  puVar4 = extraout_r1;
  uVar14 = uVar13;
  switch(uVar11) {
  case 0:
    coprocessor_function2(1,0xc,0,in_cr15,in_cr11,in_cr7);
    unaff_r4 = (int *)(uVar11 * 0x1000);
    puVar4 = (undefined4 *)FUN_0c280dfc(piVar19,4,uVar3,uVar3);
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293c68:
      FUN_0c2812cc(piVar19,puVar4);
      FUN_0c2812cc(piVar19,*(undefined4 *)(unaff_r7 + 0x14));
      unaff_r4 = *(int **)(unaff_r7 + 0x1c);
      puVar4 = extraout_r1_00;
      uVar13 = uVar14;
      goto code_r0x0c293a76;
    }
    uVar11 = 0;
    uVar18 = uVar3;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
FUN_0c293d5e:
    puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar11 = uVar3;
    uVar18 = *(uint *)(unaff_r7 + 0xc);
    break;
  case 3:
    *(uint *)(unaff_r7 + 0x1c) = uVar11;
    FUN_0c2812cc(piVar16,uVar3);
    unaff_r4 = *(int **)(unaff_r7 + 0x1c);
    puVar4 = extraout_r1_01;
    goto code_r0x0c293a76;
  case 7:
    do {
      pcVar6 = (code *)FUN_0c280898(iVar8);
      if (UNRECOVERED_JUMPTABLE <= pcVar6) {
        unaff_r4 = *(int **)(unaff_r7 + 4);
        puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar14 = *(uint *)(unaff_r7 + 0xc);
        uVar11 = uVar3;
        uVar18 = *(uint *)(unaff_r7 + 8);
        if (uVar3 <= uVar13) goto code_r0x0c293d24;
        *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 8);
        puVar12 = puVar4 + uVar13;
        goto code_r0x0c293c2a;
      }
      bVar2 = FUN_0c280b68(iVar8,unaff_r7 + 0x1c);
      pcVar6 = (code *)(uint)bVar2;
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293d12:
        puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar14 = *(uint *)(unaff_r7 + 0xc);
        goto code_r0x0c293c4c;
      }
      if ((UNRECOVERED_JUMPTABLE < pcVar6) ||
         (uVar11 = FUN_0c280898(iVar8), (uint)((int)UNRECOVERED_JUMPTABLE - (int)pcVar6) < uVar11))
      {
        iVar20 = FUN_0c280898(iVar8);
        pcVar6 = (code *)((int)UNRECOVERED_JUMPTABLE - iVar20 &
                         ~((int)UNRECOVERED_JUMPTABLE - iVar20 >> 0x1f));
      }
      iVar20 = FUN_0c280dfc(piVar19,1,0,pcVar6 + 1);
      piVar16[1] = iVar20;
      if (*(int *)(unaff_r7 + 0x1c) != 0) goto code_r0x0c293d12;
      iVar20 = FUN_0c2808a8(iVar8,iVar20,pcVar6);
      uVar13 = uVar13 + 1 & 0xffff;
      *(int *)(unaff_r7 + 0x1c) = iVar20;
      if (iVar20 != 0) goto code_r0x0c293d12;
      piVar16 = piVar16 + 1;
      pcVar6[*piVar16] = (code)0x0;
    } while (uVar13 != uVar3);
    puVar4 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar13 = *(uint *)(unaff_r7 + 0xc);
    uVar11 = uVar3;
  case 1:
    unaff_r4 = *(int **)(unaff_r7 + 4);
    uVar14 = uVar13;
    uVar18 = *(uint *)(unaff_r7 + 8);
    break;
  default:
    iVar8 = heapcheck();
    if (unaff_r4 != (int *)0x0) {
      piVar16 = (int *)((uint)unaff_r4 >> 0x10);
      *piVar16 = iVar8;
      piVar16[1] = uVar11;
      piVar16[2] = (int)unaff_r4;
      piVar16[3] = uVar13;
      piVar16[4] = (int)piVar16;
      *(short *)(&stack0x00000110 + uVar13) = (short)&stack0x00000110;
                    /* WARNING: Could not recover jumptable at 0x0c1d3dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar22 = (*UNRECOVERED_JUMPTABLE)
                         (uVar13 >> 0x10,&stack0x00000110,(int)piVar5 + -0xce,0x60b9a060);
      return uVar22;
    }
    if (((uVar11 == 0xffffffff) && (in_stack_00000178 + 0x1fU == (uint)*(ushort *)((int)piVar5 + 6))
        ) && (piVar16 = (int *)piVar5[8], piVar16 != (int *)0x0)) {
      piVar19 = (int *)*in_stack_00000174;
      uVar13 = in_stack_00000174[1];
      iVar20 = *piVar16;
      in_stack_00000138 = uVar13;
      if (uVar13 + 0xb < 0x12) {
        if ((iVar20 != 0) && (uVar13 != 0xffffffff)) {
LAB_0c1d3e90:
          uVar22 = ActResBP(iVar8,0x2cb3bc8c);
          return uVar22;
        }
      }
      else {
        iVar10 = FUN_0c67e37c(piVar19,uVar13 + 0x7ff8000c,0,0);
        if (iVar10 == 0) {
          if (iVar20 != 0) {
            uVar22 = ActResBP(iVar8,0x2cb3bc8c);
            return uVar22;
          }
        }
        else {
          if (iVar20 != 0) goto LAB_0c1d3e90;
          uVar13 = 0;
          piVar19 = (int *)0x0;
          in_stack_00000138 = 0;
        }
      }
      if (in_stack_00000178 << 0x1f < 0) {
        in_stack_0000013c = 3;
        piVar21 = (int *)0x0;
      }
      else {
        piVar21 = (int *)in_stack_00000174[2];
        in_stack_0000013c = in_stack_00000174[3];
      }
      puVar4 = (undefined4 *)FUN_0c1b8de0(iVar8,piVar16,piVar19,uVar13);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_0c1d3ac4(iVar8,0x30);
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
        puVar4[9] = uVar13;
        puVar4[8] = piVar19;
        uVar13 = FUN_0c1b526c(piVar19,uVar13);
        iVar10 = piVar16[4];
        uVar13 = uVar13 & piVar16[5] - 1U;
        iVar20 = *(int *)(iVar10 + uVar13 * 8);
        *(undefined4 **)(iVar20 + 4) = puVar4 + 6;
        puVar4[6] = iVar20;
        puVar4[7] = iVar10 + uVar13 * 8;
        *(undefined4 **)(iVar10 + uVar13 * 8) = puVar4 + 6;
        iVar20 = piVar16[1];
        piVar19 = piVar16 + 1;
        *(undefined4 **)(iVar20 + 4) = puVar4 + 4;
        puVar4[4] = iVar20;
        puVar4[5] = piVar19;
        piVar16[1] = (int)(puVar4 + 4);
        iVar20 = piVar16[3];
        piVar16[3] = iVar20 + 1U;
        if ((uint)piVar16[6] <= iVar20 + 1U) {
          iVar20 = piVar16[5];
          if (iVar20 == 1) {
            iVar8 = FUN_0c1cfe78(iVar8,piVar16[4],0x20,&stack0x00000144);
            if (iVar8 != 0) {
              in_stack_00000134 = (in_stack_00000144 >> 3) + 4;
LAB_0c1d3f48:
              iVar20 = iVar8;
              do {
                *(int *)iVar20 = iVar20;
                *(int *)(iVar20 + 4) = iVar20;
                iVar20 = iVar20 + 8;
              } while (iVar8 + in_stack_00000134 * 8 != iVar20);
              goto LAB_0c1d3f5a;
            }
          }
          else {
            iVar8 = FUN_0c1cfe78(iVar8,piVar16[4],iVar20 << 4,&stack0x00000144);
            if (iVar8 != 0) {
              in_stack_00000134 = iVar20 * 2 + (in_stack_00000144 >> 3);
              if (in_stack_00000134 != 0) goto LAB_0c1d3f48;
LAB_0c1d3f5a:
              piVar17 = (int *)piVar16[2];
              if (piVar19 != piVar17) {
                in_stack_00000138 = in_stack_00000134 - 1;
                do {
                  while (piVar17[-3] == 0) {
                    uVar13 = FUN_0c1b526c(piVar17[4],piVar17[5]);
                    uVar13 = uVar13 & in_stack_00000138;
                    iVar20 = *(int *)(iVar8 + uVar13 * 8);
                    *(int **)(iVar20 + 4) = piVar17 + 2;
                    piVar17[2] = iVar20;
                    piVar17[3] = iVar8 + uVar13 * 8;
                    *(int **)(iVar8 + uVar13 * 8) = piVar17 + 2;
                    piVar17 = (int *)piVar17[1];
                    if (piVar19 == piVar17) goto LAB_0c1d3f9e;
                  }
                  piVar17 = (int *)piVar17[1];
                } while (piVar19 != piVar17);
              }
LAB_0c1d3f9e:
              piVar16[4] = iVar8;
              piVar16[5] = in_stack_00000134;
              piVar16[6] = in_stack_00000134 << 1;
            }
          }
        }
      }
      else if ((0xfffffff4 < (uint)puVar4[0xb]) &&
              (iVar20 = *(int *)puVar4[10] + -1, *(int *)puVar4[10] = iVar20, iVar20 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar8 + 0x10));
      }
      if (0xfffffff4 < in_stack_0000013c) {
        *piVar21 = *piVar21 + 1;
      }
      uVar9 = 0xffffffff;
      puVar4[10] = piVar21;
      puVar4[0xb] = in_stack_0000013c;
      *piVar5 = *piVar5 + 1;
    }
    else {
      FUN_0c1cbe30(iVar8);
LAB_0c1d3fd8:
      piVar5 = (int *)0x0;
      uVar9 = 6;
    }
    return CONCAT44(uVar9,piVar5);
  }
code_r0x0c293d24:
  *(short *)(uVar14 + 0x27e) = (short)uVar11;
  uVar9 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(uVar14 + 0x27c) = (short)uVar18;
  *(undefined4 *)(uVar14 + 0x280) = uVar9;
  *(undefined4 **)(uVar14 + 0x284) = puVar4;
  uVar13 = uVar14;
code_r0x0c293a76:
  *(undefined1 *)(uVar13 + 0x278) = 1;
  return CONCAT44(puVar4,unaff_r4);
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
  } while (puVar15 != puVar4 + uVar3);
  goto code_r0x0c293c68;
code_r0x0c293c22:
  *puVar7 = 0;
  puVar12 = puVar15;
  if (puVar4 + uVar13 + ((uVar3 - 1) - uVar13 & 0xffff) + 1 == puVar15) goto FUN_0c293d5e;
  goto code_r0x0c293c2a;
}


