// FUN_0c1d3c18 @ 0xc1d3c18  (thumb)

undefined8 FUN_0c1d3c18(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *extraout_r1;
  undefined4 uVar8;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  int iVar9;
  undefined4 in_r3;
  uint uVar10;
  uint unaff_r4;
  undefined4 *puVar11;
  uint unaff_r5;
  uint uVar12;
  int unaff_r6;
  undefined4 *puVar13;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  int *unaff_r9;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint unaff_r11;
  int *piVar17;
  int iVar18;
  int *piVar19;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  undefined8 uVar20;
  int in_stack_00000134;
  uint in_stack_00000138;
  uint in_stack_0000013c;
  uint in_stack_00000144;
  undefined4 *in_stack_00000174;
  int in_stack_00000178;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  uVar2 = FUN_0c1d3ac4();
  if (uVar2 == 0) {
    return 0x600000000;
  }
  UNRECOVERED_JUMPTABLE = (code *)(uVar2 - 4);
  iVar7 = 0;
  pcVar5 = UNRECOVERED_JUMPTABLE;
  do {
    pcVar5 = pcVar5 + 4;
    *(int *)pcVar5 = iVar7;
    iVar7 = iVar7 + 1;
  } while (iVar7 != unaff_r6);
  *(int **)(unaff_r7 + 0x2c) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
  *(int *)(unaff_r7 + 8) = iVar7;
  FUN_0c21a514(uVar2,iVar7,4,&UNK_0c28c7b9);
  if (*(int *)(unaff_r7 + 0x14) != 0) {
LAB_0c1d3cdc:
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,uVar2);
    return 0x600000000;
  }
  piVar17 = (int *)(*(int *)(unaff_r7 + 8) << (unaff_r11 & 0xff));
  iVar7 = FUN_0c1d3ac4();
  if (iVar7 == 0) goto LAB_0c1d3cdc;
  piVar4 = piVar17;
  func_0x0c4c8db0();
  uVar10 = *(int *)(unaff_r7 + 0xc) - 1;
  puVar3 = extraout_r1;
  uVar12 = unaff_r5;
  switch(uVar10) {
  case 0:
    coprocessor_function2(1,0xc,0,in_cr15,in_cr11,in_cr7);
    unaff_r4 = uVar10 * 0x1000;
    puVar3 = (undefined4 *)FUN_0c280dfc(piVar17,4,uVar2,uVar2);
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293c68:
      FUN_0c2812cc(piVar17,puVar3);
      FUN_0c2812cc(piVar17,*(undefined4 *)(unaff_r7 + 0x14));
      unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
      puVar3 = extraout_r1_00;
      unaff_r5 = uVar12;
      goto code_r0x0c293a76;
    }
    uVar10 = 0;
    uVar16 = uVar2;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
FUN_0c293d5e:
    puVar3 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar10 = uVar2;
    uVar16 = *(uint *)(unaff_r7 + 0xc);
    break;
  case 3:
    *(uint *)(unaff_r7 + 0x1c) = uVar10;
    FUN_0c2812cc();
    unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
    puVar3 = extraout_r1_01;
    goto code_r0x0c293a76;
  case 7:
    do {
      pcVar5 = (code *)FUN_0c280898(iVar7);
      if (UNRECOVERED_JUMPTABLE <= pcVar5) {
        unaff_r4 = *(uint *)(unaff_r7 + 4);
        puVar3 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar12 = *(uint *)(unaff_r7 + 0xc);
        uVar10 = uVar2;
        uVar16 = *(uint *)(unaff_r7 + 8);
        if (uVar2 <= unaff_r5) goto code_r0x0c293d24;
        *(uint *)(unaff_r7 + 0xc) = *(uint *)(unaff_r7 + 8);
        puVar11 = puVar3 + unaff_r5;
        goto code_r0x0c293c2a;
      }
      bVar1 = FUN_0c280b68(iVar7,unaff_r7 + 0x1c);
      pcVar5 = (code *)(uint)bVar1;
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
code_r0x0c293d12:
        puVar3 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar12 = *(uint *)(unaff_r7 + 0xc);
        goto code_r0x0c293c4c;
      }
      if ((UNRECOVERED_JUMPTABLE < pcVar5) ||
         (uVar10 = FUN_0c280898(iVar7), (uint)((int)UNRECOVERED_JUMPTABLE - (int)pcVar5) < uVar10))
      {
        iVar18 = FUN_0c280898(iVar7);
        pcVar5 = (code *)((int)UNRECOVERED_JUMPTABLE - iVar18 &
                         ~((int)UNRECOVERED_JUMPTABLE - iVar18 >> 0x1f));
      }
      iVar18 = FUN_0c280dfc(piVar17,1,0,pcVar5 + 1);
      unaff_r9[1] = iVar18;
      if (*(int *)(unaff_r7 + 0x1c) != 0) goto code_r0x0c293d12;
      iVar18 = FUN_0c2808a8(iVar7,iVar18,pcVar5);
      unaff_r5 = unaff_r5 + 1 & 0xffff;
      *(int *)(unaff_r7 + 0x1c) = iVar18;
      if (iVar18 != 0) goto code_r0x0c293d12;
      unaff_r9 = unaff_r9 + 1;
      pcVar5[*unaff_r9] = (code)0x0;
    } while (unaff_r5 != uVar2);
    puVar3 = *(undefined4 **)(unaff_r7 + 0x10);
    unaff_r5 = *(uint *)(unaff_r7 + 0xc);
    uVar10 = uVar2;
  case 1:
    unaff_r4 = *(uint *)(unaff_r7 + 4);
    uVar12 = unaff_r5;
    uVar16 = *(uint *)(unaff_r7 + 8);
    break;
  default:
    iVar7 = heapcheck();
    if (unaff_r4 != 0) {
      piVar17 = (int *)(unaff_r4 >> 0x10);
      *piVar17 = iVar7;
      piVar17[1] = uVar10;
      piVar17[2] = unaff_r4;
      piVar17[3] = unaff_r5;
      piVar17[4] = (int)piVar17;
      *(short *)(&stack0x00000110 + unaff_r5) = (short)&stack0x00000110;
                    /* WARNING: Could not recover jumptable at 0x0c1d3dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar20 = (*UNRECOVERED_JUMPTABLE)
                         (unaff_r5 >> 0x10,&stack0x00000110,(int)piVar4 + -0xce,0x60b9a060);
      return uVar20;
    }
    if (((uVar10 == 0xffffffff) && (in_stack_00000178 + 0x1fU == (uint)*(ushort *)((int)piVar4 + 6))
        ) && (piVar17 = (int *)piVar4[8], piVar17 != (int *)0x0)) {
      piVar15 = (int *)*in_stack_00000174;
      uVar2 = in_stack_00000174[1];
      iVar18 = *piVar17;
      in_stack_00000138 = uVar2;
      if (uVar2 + 0xb < 0x12) {
        if ((iVar18 != 0) && (uVar2 != 0xffffffff)) {
LAB_0c1d3e90:
          uVar20 = ActResBP(iVar7,0x2cb3bc8c);
          return uVar20;
        }
      }
      else {
        iVar9 = FUN_0c67e37c(piVar15,uVar2 + 0x7ff8000c,0,0);
        if (iVar9 == 0) {
          if (iVar18 != 0) {
            uVar20 = ActResBP(iVar7,0x2cb3bc8c);
            return uVar20;
          }
        }
        else {
          if (iVar18 != 0) goto LAB_0c1d3e90;
          uVar2 = 0;
          piVar15 = (int *)0x0;
          in_stack_00000138 = 0;
        }
      }
      if (in_stack_00000178 << 0x1f < 0) {
        in_stack_0000013c = 3;
        piVar19 = (int *)0x0;
      }
      else {
        piVar19 = (int *)in_stack_00000174[2];
        in_stack_0000013c = in_stack_00000174[3];
      }
      puVar3 = (undefined4 *)FUN_0c1b8de0(iVar7,piVar17,piVar15,uVar2);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_0c1d3ac4(iVar7,0x30);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c1d3fd8;
        *puVar3 = 1;
        puVar3[1] = 0;
        puVar3[2] = piVar17;
        if (*piVar17 == 0) {
          if (0xfffffff4 < in_stack_00000138) {
            *piVar15 = *piVar15 + 1;
          }
        }
        else {
          puVar3[3] = piVar15[6];
          piVar15[6] = (int)puVar3;
        }
        puVar3[9] = uVar2;
        puVar3[8] = piVar15;
        uVar2 = FUN_0c1b526c(piVar15,uVar2);
        iVar9 = piVar17[4];
        uVar2 = uVar2 & piVar17[5] - 1U;
        iVar18 = *(int *)(iVar9 + uVar2 * 8);
        *(undefined4 **)(iVar18 + 4) = puVar3 + 6;
        puVar3[6] = iVar18;
        puVar3[7] = iVar9 + uVar2 * 8;
        *(undefined4 **)(iVar9 + uVar2 * 8) = puVar3 + 6;
        iVar18 = piVar17[1];
        piVar15 = piVar17 + 1;
        *(undefined4 **)(iVar18 + 4) = puVar3 + 4;
        puVar3[4] = iVar18;
        puVar3[5] = piVar15;
        piVar17[1] = (int)(puVar3 + 4);
        iVar18 = piVar17[3];
        piVar17[3] = iVar18 + 1U;
        if ((uint)piVar17[6] <= iVar18 + 1U) {
          iVar18 = piVar17[5];
          if (iVar18 == 1) {
            iVar7 = FUN_0c1cfe78(iVar7,piVar17[4],0x20,&stack0x00000144);
            if (iVar7 != 0) {
              in_stack_00000134 = (in_stack_00000144 >> 3) + 4;
LAB_0c1d3f48:
              iVar18 = iVar7;
              do {
                *(int *)iVar18 = iVar18;
                *(int *)(iVar18 + 4) = iVar18;
                iVar18 = iVar18 + 8;
              } while (iVar7 + in_stack_00000134 * 8 != iVar18);
              goto LAB_0c1d3f5a;
            }
          }
          else {
            iVar7 = FUN_0c1cfe78(iVar7,piVar17[4],iVar18 << 4,&stack0x00000144);
            if (iVar7 != 0) {
              in_stack_00000134 = iVar18 * 2 + (in_stack_00000144 >> 3);
              if (in_stack_00000134 != 0) goto LAB_0c1d3f48;
LAB_0c1d3f5a:
              piVar14 = (int *)piVar17[2];
              if (piVar15 != piVar14) {
                in_stack_00000138 = in_stack_00000134 - 1;
                do {
                  while (piVar14[-3] == 0) {
                    uVar2 = FUN_0c1b526c(piVar14[4],piVar14[5]);
                    uVar2 = uVar2 & in_stack_00000138;
                    iVar18 = *(int *)(iVar7 + uVar2 * 8);
                    *(int **)(iVar18 + 4) = piVar14 + 2;
                    piVar14[2] = iVar18;
                    piVar14[3] = iVar7 + uVar2 * 8;
                    *(int **)(iVar7 + uVar2 * 8) = piVar14 + 2;
                    piVar14 = (int *)piVar14[1];
                    if (piVar15 == piVar14) goto LAB_0c1d3f9e;
                  }
                  piVar14 = (int *)piVar14[1];
                } while (piVar15 != piVar14);
              }
LAB_0c1d3f9e:
              piVar17[4] = iVar7;
              piVar17[5] = in_stack_00000134;
              piVar17[6] = in_stack_00000134 << 1;
            }
          }
        }
      }
      else if ((0xfffffff4 < (uint)puVar3[0xb]) &&
              (iVar18 = *(int *)puVar3[10] + -1, *(int *)puVar3[10] = iVar18, iVar18 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar7 + 0x10));
      }
      if (0xfffffff4 < in_stack_0000013c) {
        *piVar19 = *piVar19 + 1;
      }
      uVar8 = 0xffffffff;
      puVar3[10] = piVar19;
      puVar3[0xb] = in_stack_0000013c;
      *piVar4 = *piVar4 + 1;
    }
    else {
      FUN_0c1cbe30(iVar7);
LAB_0c1d3fd8:
      piVar4 = (int *)0x0;
      uVar8 = 6;
    }
    return CONCAT44(uVar8,piVar4);
  }
code_r0x0c293d24:
  *(short *)(uVar12 + 0x27e) = (short)uVar10;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(uVar12 + 0x27c) = (short)uVar16;
  *(undefined4 *)(uVar12 + 0x280) = uVar8;
  *(undefined4 **)(uVar12 + 0x284) = puVar3;
  unaff_r5 = uVar12;
code_r0x0c293a76:
  *(undefined1 *)(unaff_r5 + 0x278) = 1;
  return CONCAT44(puVar3,unaff_r4);
code_r0x0c293c2a:
  puVar6 = (undefined1 *)FUN_0c280dfc(piVar17,1,0);
  puVar13 = puVar11 + 1;
  *puVar11 = puVar6;
  if (*(int *)(unaff_r7 + 0x1c) == 0) goto code_r0x0c293c22;
  puVar3 = *(undefined4 **)(unaff_r7 + 0x10);
code_r0x0c293c4c:
  puVar11 = puVar3;
  do {
    FUN_0c2812cc(piVar17,*puVar11);
    puVar13 = puVar11 + 1;
    *puVar11 = 0;
    puVar11 = puVar13;
  } while (puVar13 != puVar3 + uVar2);
  goto code_r0x0c293c68;
code_r0x0c293c22:
  *puVar6 = 0;
  puVar11 = puVar13;
  if (puVar3 + unaff_r5 + ((uVar2 - 1) - unaff_r5 & 0xffff) + 1 == puVar13) goto FUN_0c293d5e;
  goto code_r0x0c293c2a;
}


