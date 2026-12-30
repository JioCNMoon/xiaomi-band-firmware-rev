// FUN_0c1d3c6c @ 0xc1d3c6c  (thumb)

undefined8 FUN_0c1d3c6c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined1 *puVar5;
  int extraout_r1;
  undefined4 uVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar7;
  uint uVar8;
  uint unaff_r4;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint unaff_r5;
  uint uVar11;
  int unaff_r7;
  int *piVar12;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_r9;
  int *piVar13;
  uint unaff_r10;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  undefined8 uVar18;
  int in_stack_00000134;
  uint in_stack_00000138;
  uint in_stack_0000013c;
  uint in_stack_00000144;
  undefined4 *in_stack_00000174;
  int in_stack_00000178;
  
  func_0x0c4c8db0();
  uVar8 = *(int *)(unaff_r7 + 0xc) - 1;
  iVar2 = extraout_r1;
  uVar11 = unaff_r5;
  switch(uVar8) {
  case 0:
    coprocessor_function2(1,0xc,0,in_cr15,in_cr11,in_cr7);
    unaff_r4 = uVar8 * 0x1000;
    iVar2 = FUN_0c280dfc();
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293c68:
      FUN_0c2812cc();
      FUN_0c2812cc();
      unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
      iVar2 = extraout_r1_00;
      unaff_r5 = uVar11;
      goto code_r0x0c293a76;
    }
    uVar8 = 0;
    uVar15 = unaff_r10;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
FUN_0c293d5e:
    iVar2 = *(int *)(unaff_r7 + 0x10);
    uVar8 = unaff_r10;
    uVar15 = *(uint *)(unaff_r7 + 0xc);
    break;
  case 3:
    *(uint *)(unaff_r7 + 0x1c) = uVar8;
    FUN_0c2812cc();
    unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
    iVar2 = extraout_r1_01;
    goto code_r0x0c293a76;
  case 7:
    do {
      pcVar4 = (code *)FUN_0c280898();
      if (UNRECOVERED_JUMPTABLE <= pcVar4) {
        unaff_r4 = *(uint *)(unaff_r7 + 4);
        iVar2 = *(int *)(unaff_r7 + 0x10);
        uVar11 = *(uint *)(unaff_r7 + 0xc);
        uVar8 = unaff_r10;
        uVar15 = *(uint *)(unaff_r7 + 8);
        if (unaff_r10 <= unaff_r5) goto code_r0x0c293d24;
        *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 8);
        puVar3 = (undefined4 *)(iVar2 + unaff_r5 * 4);
        goto code_r0x0c293c2a;
      }
      bVar1 = FUN_0c280b68();
      pcVar4 = (code *)(uint)bVar1;
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293d12:
        puVar3 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar11 = *(uint *)(unaff_r7 + 0xc);
        goto code_r0x0c293c4c;
      }
      if ((UNRECOVERED_JUMPTABLE < pcVar4) ||
         (uVar8 = FUN_0c280898(), (uint)((int)UNRECOVERED_JUMPTABLE - (int)pcVar4) < uVar8)) {
        iVar2 = FUN_0c280898();
        pcVar4 = (code *)((int)UNRECOVERED_JUMPTABLE - iVar2 &
                         ~((int)UNRECOVERED_JUMPTABLE - iVar2 >> 0x1f));
      }
      iVar2 = FUN_0c280dfc();
      unaff_r9[1] = iVar2;
      if (*(int *)(unaff_r7 + 0x1c) != 0) goto code_r0x0c293d12;
      iVar2 = FUN_0c2808a8();
      unaff_r5 = unaff_r5 + 1 & 0xffff;
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      if (iVar2 != 0) goto code_r0x0c293d12;
      unaff_r9 = unaff_r9 + 1;
      pcVar4[*unaff_r9] = (code)0x0;
    } while (unaff_r5 != unaff_r10);
    iVar2 = *(int *)(unaff_r7 + 0x10);
    unaff_r5 = *(uint *)(unaff_r7 + 0xc);
    uVar8 = unaff_r10;
  case 1:
    unaff_r4 = *(uint *)(unaff_r7 + 4);
    uVar11 = unaff_r5;
    uVar15 = *(uint *)(unaff_r7 + 8);
    break;
  default:
    iVar2 = heapcheck();
    if (unaff_r4 != 0) {
      piVar12 = (int *)(unaff_r4 >> 0x10);
      *piVar12 = iVar2;
      piVar12[1] = uVar8;
      piVar12[2] = unaff_r4;
      piVar12[3] = unaff_r5;
      piVar12[4] = (int)piVar12;
      *(short *)(&stack0x00000110 + unaff_r5) = (short)&stack0x00000110;
                    /* WARNING: Could not recover jumptable at 0x0c1d3dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar18 = (*UNRECOVERED_JUMPTABLE)
                         (unaff_r5 >> 0x10,&stack0x00000110,(int)param_3 + -0xce,0x60b9a060);
      return uVar18;
    }
    if (((uVar8 == 0xffffffff) && (in_stack_00000178 + 0x1fU == (uint)*(ushort *)((int)param_3 + 6))
        ) && (piVar12 = (int *)param_3[8], piVar12 != (int *)0x0)) {
      piVar14 = (int *)*in_stack_00000174;
      uVar8 = in_stack_00000174[1];
      iVar16 = *piVar12;
      in_stack_00000138 = uVar8;
      if (uVar8 + 0xb < 0x12) {
        if ((iVar16 != 0) && (uVar8 != 0xffffffff)) {
LAB_0c1d3e90:
          uVar18 = ActResBP(iVar2,0x2cb3bc8c);
          return uVar18;
        }
      }
      else {
        iVar7 = FUN_0c67e37c(piVar14,uVar8 + 0x7ff8000c,0,0);
        if (iVar7 == 0) {
          if (iVar16 != 0) {
            uVar18 = ActResBP(iVar2,0x2cb3bc8c);
            return uVar18;
          }
        }
        else {
          if (iVar16 != 0) goto LAB_0c1d3e90;
          uVar8 = 0;
          piVar14 = (int *)0x0;
          in_stack_00000138 = 0;
        }
      }
      if (in_stack_00000178 << 0x1f < 0) {
        in_stack_0000013c = 3;
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = (int *)in_stack_00000174[2];
        in_stack_0000013c = in_stack_00000174[3];
      }
      puVar3 = (undefined4 *)FUN_0c1b8de0(iVar2,piVar12,piVar14,uVar8);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_0c1d3ac4(iVar2,0x30);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c1d3fd8;
        *puVar3 = 1;
        puVar3[1] = 0;
        puVar3[2] = piVar12;
        if (*piVar12 == 0) {
          if (0xfffffff4 < in_stack_00000138) {
            *piVar14 = *piVar14 + 1;
          }
        }
        else {
          puVar3[3] = piVar14[6];
          piVar14[6] = (int)puVar3;
        }
        puVar3[9] = uVar8;
        puVar3[8] = piVar14;
        uVar8 = FUN_0c1b526c(piVar14,uVar8);
        iVar7 = piVar12[4];
        uVar8 = uVar8 & piVar12[5] - 1U;
        iVar16 = *(int *)(iVar7 + uVar8 * 8);
        *(undefined4 **)(iVar16 + 4) = puVar3 + 6;
        puVar3[6] = iVar16;
        puVar3[7] = iVar7 + uVar8 * 8;
        *(undefined4 **)(iVar7 + uVar8 * 8) = puVar3 + 6;
        iVar16 = piVar12[1];
        piVar14 = piVar12 + 1;
        *(undefined4 **)(iVar16 + 4) = puVar3 + 4;
        puVar3[4] = iVar16;
        puVar3[5] = piVar14;
        piVar12[1] = (int)(puVar3 + 4);
        iVar16 = piVar12[3];
        piVar12[3] = iVar16 + 1U;
        if ((uint)piVar12[6] <= iVar16 + 1U) {
          iVar16 = piVar12[5];
          if (iVar16 == 1) {
            iVar2 = FUN_0c1cfe78(iVar2,piVar12[4],0x20,&stack0x00000144);
            if (iVar2 != 0) {
              in_stack_00000134 = (in_stack_00000144 >> 3) + 4;
LAB_0c1d3f48:
              iVar16 = iVar2;
              do {
                *(int *)iVar16 = iVar16;
                *(int *)(iVar16 + 4) = iVar16;
                iVar16 = iVar16 + 8;
              } while (iVar2 + in_stack_00000134 * 8 != iVar16);
              goto LAB_0c1d3f5a;
            }
          }
          else {
            iVar2 = FUN_0c1cfe78(iVar2,piVar12[4],iVar16 << 4,&stack0x00000144);
            if (iVar2 != 0) {
              in_stack_00000134 = iVar16 * 2 + (in_stack_00000144 >> 3);
              if (in_stack_00000134 != 0) goto LAB_0c1d3f48;
LAB_0c1d3f5a:
              piVar13 = (int *)piVar12[2];
              if (piVar14 != piVar13) {
                in_stack_00000138 = in_stack_00000134 - 1;
                do {
                  while (piVar13[-3] == 0) {
                    uVar8 = FUN_0c1b526c(piVar13[4],piVar13[5]);
                    uVar8 = uVar8 & in_stack_00000138;
                    iVar16 = *(int *)(iVar2 + uVar8 * 8);
                    *(int **)(iVar16 + 4) = piVar13 + 2;
                    piVar13[2] = iVar16;
                    piVar13[3] = iVar2 + uVar8 * 8;
                    *(int **)(iVar2 + uVar8 * 8) = piVar13 + 2;
                    piVar13 = (int *)piVar13[1];
                    if (piVar14 == piVar13) goto LAB_0c1d3f9e;
                  }
                  piVar13 = (int *)piVar13[1];
                } while (piVar14 != piVar13);
              }
LAB_0c1d3f9e:
              piVar12[4] = iVar2;
              piVar12[5] = in_stack_00000134;
              piVar12[6] = in_stack_00000134 << 1;
            }
          }
        }
      }
      else if ((0xfffffff4 < (uint)puVar3[0xb]) &&
              (iVar16 = *(int *)puVar3[10] + -1, *(int *)puVar3[10] = iVar16, iVar16 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar2 + 0x10));
      }
      if (0xfffffff4 < in_stack_0000013c) {
        *piVar17 = *piVar17 + 1;
      }
      uVar6 = 0xffffffff;
      puVar3[10] = piVar17;
      puVar3[0xb] = in_stack_0000013c;
      *param_3 = *param_3 + 1;
    }
    else {
      FUN_0c1cbe30(iVar2);
LAB_0c1d3fd8:
      param_3 = (int *)0x0;
      uVar6 = 6;
    }
    return CONCAT44(uVar6,param_3);
  }
code_r0x0c293d24:
  *(short *)(uVar11 + 0x27e) = (short)uVar8;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(uVar11 + 0x27c) = (short)uVar15;
  *(undefined4 *)(uVar11 + 0x280) = uVar6;
  *(int *)(uVar11 + 0x284) = iVar2;
  unaff_r5 = uVar11;
code_r0x0c293a76:
  *(undefined1 *)(unaff_r5 + 0x278) = 1;
  return CONCAT44(iVar2,unaff_r4);
code_r0x0c293c2a:
  puVar5 = (undefined1 *)FUN_0c280dfc();
  puVar9 = puVar3 + 1;
  *puVar3 = puVar5;
  if (*(int *)(unaff_r7 + 0x1c) == 0) goto code_r0x0c293c22;
  puVar3 = *(undefined4 **)(unaff_r7 + 0x10);
code_r0x0c293c4c:
  puVar9 = puVar3;
  do {
    FUN_0c2812cc();
    puVar10 = puVar9 + 1;
    *puVar9 = 0;
    puVar9 = puVar10;
  } while (puVar10 != puVar3 + unaff_r10);
  goto code_r0x0c293c68;
code_r0x0c293c22:
  *puVar5 = 0;
  puVar3 = puVar9;
  if ((undefined4 *)(iVar2 + 4 + (unaff_r5 + ((unaff_r10 - 1) - unaff_r5 & 0xffff)) * 4) == puVar9)
  goto FUN_0c293d5e;
  goto code_r0x0c293c2a;
}


