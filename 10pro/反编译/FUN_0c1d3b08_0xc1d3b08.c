// FUN_0c1d3b08 @ 0xc1d3b08  (thumb)

undefined8
FUN_0c1d3b08(int *param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5,
            int *param_6)

{
  sbyte sVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  code *pcVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar21;
  undefined4 uVar22;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  undefined8 uVar23;
  int in_stack_000000cc;
  uint in_stack_000000d0;
  uint in_stack_000000d4;
  uint in_stack_000000dc;
  int *in_stack_000000e4;
  int *in_stack_000000e8;
  int in_stack_000000ec;
  undefined4 in_stack_000000f0;
  code *in_stack_000000f4;
  int *in_stack_000000f8;
  int *in_stack_000000fc;
  int *in_stack_00000100;
  undefined4 in_stack_00000104;
  undefined4 *in_stack_0000010c;
  int in_stack_00000110;
  int *piStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  undefined *puStack_38;
  int *piStack_34;
  int *piStack_30;
  
  iStack_40 = *param_6;
  iStack_3c = param_6[1];
  iStack_4c = 0;
  piStack_44 = param_4;
  piStack_50 = param_1;
  piStack_48 = param_3;
  if ((param_4 != (int *)0xffffffff) ||
     (uVar12 = (uint)*(ushort *)((int)param_3 + 6), 8 < uVar12 - 0x15)) {
    ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
    return 0x600000000;
  }
  if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
    ActResBP(param_1,0x2cb3b05c);
    return 0x600000000;
  }
  piVar20 = (int *)param_3[10];
  if ((int)piVar20 < 0) {
    return 0x600000000;
  }
  if (iStack_3c != 3) {
    if (iStack_3c != -1) goto LAB_0c1d3bb8;
    uVar15 = (uint)*(ushort *)(iStack_40 + 6);
    if (uVar15 != 0xd) {
      if (uVar15 == 0x29) {
        if (*(char *)(*(int *)(iStack_40 + 0x20) + 0x10) == '\0') {
LAB_0c1d3bb8:
          ActResBP(param_1,0x2cb3a944);
          return 0x600000000;
        }
      }
      else if (*(int *)(*(int *)(param_1[4] + 0x44) + uVar15 * 0x18 + 0x10) == 0) goto LAB_0c1d3bb8;
    }
  }
  if ((int)piVar20 < 2) {
LAB_0c1d3ba0:
    *param_3 = *param_3 + 1;
    return CONCAT44(0xffffffff,param_3);
  }
  switch(uVar12) {
  case 0x16:
    puStack_38 = &UNK_0c2737ad;
    puVar16 = &UNK_0c273715;
    break;
  default:
    puStack_38 = &UNK_0c2737c1;
    puVar16 = &UNK_0c27372d;
    break;
  case 0x18:
    puStack_38 = &UNK_0c2737d5;
    puVar16 = &UNK_0c273741;
    break;
  case 0x19:
    puStack_38 = &UNK_0c2737e9;
    puVar16 = &UNK_0c273759;
    break;
  case 0x1a:
    puStack_38 = &UNK_0c2737fd;
    puVar16 = &UNK_0c27376d;
    break;
  case 0x1b:
    puStack_38 = &UNK_0c274be1;
    puVar16 = &UNK_0c273791;
    break;
  case 0x1c:
    puStack_38 = &UNK_0c273a81;
    puVar16 = &UNK_0c275349;
    break;
  case 0x1d:
    puStack_38 = &UNK_0c273a4d;
    puVar16 = &UNK_0c274745;
  }
  sVar1 = *(sbyte *)(uVar12 + 0x2cce9e6b);
  piVar21 = (int *)param_3[9];
  piVar13 = (int *)(1 << sVar1);
  if (iStack_3c == 3) {
    FUN_0c21a514(piVar21,piVar20,piVar13,puVar16,&piStack_50);
    if (iStack_4c != 0) {
      return 0x600000000;
    }
    goto LAB_0c1d3ba0;
  }
  piVar17 = (int *)((int)piVar20 << 2);
  piVar3 = (int *)FUN_0c1d3ac4(param_1,piVar17);
  if (piVar3 == (int *)0x0) {
    return 0x600000000;
  }
  UNRECOVERED_JUMPTABLE = (code *)(piVar3 + -1);
  piVar11 = (int *)0x0;
  pcVar8 = UNRECOVERED_JUMPTABLE;
  do {
    pcVar8 = pcVar8 + 4;
    *(int **)pcVar8 = piVar11;
    piVar11 = (int *)((int)piVar11 + 1);
  } while (piVar11 != piVar20);
  piStack_34 = piVar21;
  piStack_30 = piVar13;
  FUN_0c21a514(piVar3,piVar11,4,&UNK_0c28c7b9,&piStack_50);
  if (iStack_4c != 0) {
LAB_0c1d3cdc:
    (**(code **)(param_1[4] + 4))(param_1[4] + 0x10,piVar3);
    return 0x600000000;
  }
  piVar20 = (int *)((int)piVar11 << sVar1);
  iVar4 = FUN_0c1d3ac4(param_1,piVar20);
  if (iVar4 == 0) goto LAB_0c1d3cdc;
  piVar7 = piVar20;
  func_0x0c4c8db0(iVar4,piVar21);
  piVar18 = (int *)((int)piVar13 + -1);
  piVar10 = extraout_r1;
  piVar19 = param_1;
  piStack_54 = piVar13;
  switch(piVar18) {
  case (int *)0x0:
    coprocessor_function2(1,0xc,0,in_cr15,in_cr11,in_cr7);
    piVar17 = (int *)((int)piVar18 * 0x1000);
    piVar10 = (int *)FUN_0c280dfc(piVar20,4,piVar3,piVar3,piVar3,piVar18);
    piVar13 = param_1;
    if (piStack_44 != (int *)0x0) goto code_r0x0c293c68;
    piVar18 = (int *)0x0;
    piVar11 = piVar3;
    break;
  case (int *)0x2:
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x6:
    goto FUN_0c293d5e;
  case (int *)0x3:
    piStack_44 = piVar18;
    FUN_0c2812cc(piVar21,piVar3);
    piVar10 = extraout_r1_01;
    goto code_r0x0c293a76;
  case (int *)0x7:
    do {
      pcVar8 = (code *)FUN_0c280898(iVar4);
      if (UNRECOVERED_JUMPTABLE <= pcVar8) {
        piVar10 = piStack_50;
        piVar18 = piVar3;
        if (piVar3 <= param_1) goto code_r0x0c293d24;
        piVar10 = piStack_50 + (int)param_1 + ((int)piVar3 + (-1 - (int)param_1) & 0xffffU) + 1;
        piVar21 = piStack_50 + (int)param_1;
        goto code_r0x0c293c2a;
      }
      bVar2 = FUN_0c280b68(iVar4,&piStack_44);
      pcVar8 = (code *)(uint)bVar2;
      if (piStack_44 != (int *)0x0) goto code_r0x0c293c4c;
      if ((UNRECOVERED_JUMPTABLE < pcVar8) ||
         (uVar12 = FUN_0c280898(iVar4), (uint)((int)UNRECOVERED_JUMPTABLE - (int)pcVar8) < uVar12))
      {
        iVar5 = FUN_0c280898(iVar4);
        pcVar8 = (code *)((int)UNRECOVERED_JUMPTABLE - iVar5 &
                         ~((int)UNRECOVERED_JUMPTABLE - iVar5 >> 0x1f));
      }
      iVar5 = FUN_0c280dfc(piVar20,1,0,pcVar8 + 1,0,&piStack_44);
      piVar21[1] = iVar5;
      if (piStack_44 != (int *)0x0) goto code_r0x0c293c4c;
      piStack_44 = (int *)FUN_0c2808a8(iVar4,iVar5,pcVar8);
      param_1 = (int *)((int)param_1 + 1U & 0xffff);
      if (piStack_44 != (int *)0x0) goto code_r0x0c293c4c;
      piVar21 = piVar21 + 1;
      pcVar8[*piVar21] = (code)0x0;
      piVar10 = piStack_50;
      piVar18 = piVar3;
      piVar19 = piVar13;
    } while (param_1 != piVar3);
  case (int *)0x1:
    piVar13 = piVar19;
    break;
  default:
    uVar22 = 0xc1d3d63;
    iVar5 = heapcheck();
    puVar6 = in_stack_0000010c;
    if (param_3 != (int *)0x0) {
      piVar20 = (int *)((uint)param_3 >> 0x10);
      *piVar20 = iVar5;
      piVar20[1] = (int)piVar18;
      piVar20[2] = (int)param_3;
      piVar20[3] = (int)param_1;
      piVar20[4] = (int)piVar20;
      *(short *)(&stack0x000000a8 + (int)param_1) = (short)&stack0x000000a8;
                    /* WARNING: Could not recover jumptable at 0x0c1d3dac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar23 = (*UNRECOVERED_JUMPTABLE)
                         ((uint)param_1 >> 0x10,&stack0x000000a8,(int)piVar7 + -0xce,0x60b9a060);
      return uVar23;
    }
    in_stack_000000f0 = 0;
    in_stack_000000e4 = param_3;
    in_stack_000000e8 = param_1;
    in_stack_000000ec = iVar4;
    in_stack_000000f4 = UNRECOVERED_JUMPTABLE;
    in_stack_000000f8 = piVar21;
    in_stack_000000fc = piVar3;
    in_stack_00000100 = piVar20;
    in_stack_00000104 = uVar22;
    if (((piVar18 == (int *)0xffffffff) &&
        (in_stack_00000110 + 0x1fU == (uint)*(ushort *)((int)piVar7 + 6))) &&
       (piVar20 = (int *)piVar7[8], piVar20 != (int *)0x0)) {
      piVar21 = (int *)*in_stack_0000010c;
      uVar12 = in_stack_0000010c[1];
      iVar4 = *piVar20;
      in_stack_000000d0 = uVar12;
      if (uVar12 + 0xb < 0x12) {
        if ((iVar4 != 0) && (uVar12 != 0xffffffff)) {
LAB_0c1d3e90:
          uVar23 = ActResBP(iVar5,0x2cb3bc8c);
          return uVar23;
        }
      }
      else {
        iVar14 = FUN_0c67e37c(piVar21,uVar12 + 0x7ff8000c,0,0);
        if (iVar14 == 0) {
          if (iVar4 != 0) {
            uVar23 = ActResBP(iVar5,0x2cb3bc8c);
            return uVar23;
          }
        }
        else {
          if (iVar4 != 0) goto LAB_0c1d3e90;
          uVar12 = 0;
          piVar21 = (int *)0x0;
          in_stack_000000d0 = 0;
        }
      }
      if (in_stack_00000110 << 0x1f < 0) {
        in_stack_000000d4 = 3;
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = (int *)puVar6[2];
        in_stack_000000d4 = puVar6[3];
      }
      puVar6 = (undefined4 *)FUN_0c1b8de0(iVar5,piVar20,piVar21,uVar12);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)FUN_0c1d3ac4(iVar5,0x30);
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c1d3fd8;
        *puVar6 = 1;
        puVar6[1] = 0;
        puVar6[2] = piVar20;
        if (*piVar20 == 0) {
          if (0xfffffff4 < in_stack_000000d0) {
            *piVar21 = *piVar21 + 1;
          }
        }
        else {
          puVar6[3] = piVar21[6];
          piVar21[6] = (int)puVar6;
        }
        puVar6[9] = uVar12;
        puVar6[8] = piVar21;
        uVar12 = FUN_0c1b526c(piVar21,uVar12);
        iVar14 = piVar20[4];
        uVar12 = uVar12 & piVar20[5] - 1U;
        iVar4 = *(int *)(iVar14 + uVar12 * 8);
        *(undefined4 **)(iVar4 + 4) = puVar6 + 6;
        puVar6[6] = iVar4;
        puVar6[7] = iVar14 + uVar12 * 8;
        *(undefined4 **)(iVar14 + uVar12 * 8) = puVar6 + 6;
        iVar4 = piVar20[1];
        piVar21 = piVar20 + 1;
        *(undefined4 **)(iVar4 + 4) = puVar6 + 4;
        puVar6[4] = iVar4;
        puVar6[5] = piVar21;
        piVar20[1] = (int)(puVar6 + 4);
        iVar4 = piVar20[3];
        piVar20[3] = iVar4 + 1U;
        if ((uint)piVar20[6] <= iVar4 + 1U) {
          iVar4 = piVar20[5];
          if (iVar4 == 1) {
            iVar5 = FUN_0c1cfe78(iVar5,piVar20[4],0x20,&stack0x000000dc);
            if (iVar5 != 0) {
              in_stack_000000cc = (in_stack_000000dc >> 3) + 4;
LAB_0c1d3f48:
              iVar4 = iVar5;
              do {
                *(int *)iVar4 = iVar4;
                *(int *)(iVar4 + 4) = iVar4;
                iVar4 = iVar4 + 8;
              } while (iVar5 + in_stack_000000cc * 8 != iVar4);
              goto LAB_0c1d3f5a;
            }
          }
          else {
            iVar5 = FUN_0c1cfe78(iVar5,piVar20[4],iVar4 << 4,&stack0x000000dc);
            if (iVar5 != 0) {
              in_stack_000000cc = iVar4 * 2 + (in_stack_000000dc >> 3);
              if (in_stack_000000cc != 0) goto LAB_0c1d3f48;
LAB_0c1d3f5a:
              piVar3 = (int *)piVar20[2];
              if (piVar21 != piVar3) {
                in_stack_000000d0 = in_stack_000000cc - 1;
                do {
                  while (piVar3[-3] != 0) {
                    piVar3 = (int *)piVar3[1];
                    if (piVar21 == piVar3) goto LAB_0c1d3f9e;
                  }
                  uVar12 = FUN_0c1b526c(piVar3[4],piVar3[5]);
                  uVar12 = uVar12 & in_stack_000000d0;
                  iVar4 = *(int *)(iVar5 + uVar12 * 8);
                  *(int **)(iVar4 + 4) = piVar3 + 2;
                  piVar3[2] = iVar4;
                  piVar3[3] = iVar5 + uVar12 * 8;
                  *(int **)(iVar5 + uVar12 * 8) = piVar3 + 2;
                  piVar3 = (int *)piVar3[1];
                } while (piVar21 != piVar3);
              }
LAB_0c1d3f9e:
              piVar20[4] = iVar5;
              piVar20[5] = in_stack_000000cc;
              piVar20[6] = in_stack_000000cc << 1;
            }
          }
        }
      }
      else if ((0xfffffff4 < (uint)puVar6[0xb]) &&
              (iVar4 = *(int *)puVar6[10] + -1, *(int *)puVar6[10] = iVar4, iVar4 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10));
      }
      if (0xfffffff4 < in_stack_000000d4) {
        *piVar13 = *piVar13 + 1;
      }
      uVar22 = 0xffffffff;
      puVar6[10] = piVar13;
      puVar6[0xb] = in_stack_000000d4;
      *piVar7 = *piVar7 + 1;
    }
    else {
      FUN_0c1cbe30(iVar5);
LAB_0c1d3fd8:
      piVar7 = (int *)0x0;
      uVar22 = 6;
    }
    return CONCAT44(uVar22,piVar7);
  }
  goto code_r0x0c293d24;
code_r0x0c293c4c:
  piVar10 = piStack_50;
  piVar3 = piStack_50 + (int)piVar3;
  piVar21 = piStack_50;
  do {
    FUN_0c2812cc(piVar20,*piVar21);
    piVar17 = piVar21 + 1;
    *piVar21 = 0;
    piVar21 = piVar17;
  } while (piVar17 != piVar3);
code_r0x0c293c68:
  FUN_0c2812cc(piVar20,piVar10);
  FUN_0c2812cc(piVar20,iStack_4c);
  piVar10 = extraout_r1_00;
  param_1 = piVar13;
  goto code_r0x0c293a76;
  while (*puVar9 = 0, param_3 = piVar17, param_1 = piVar13, piVar21 = piVar7, piStack_54 = piVar11,
        piVar10 != piVar7) {
code_r0x0c293c2a:
    puVar9 = (undefined1 *)FUN_0c280dfc(piVar20,1,0,1,0,&piStack_44);
    piVar7 = piVar21 + 1;
    *piVar21 = (int)puVar9;
    if (piStack_44 != (int *)0x0) goto code_r0x0c293c4c;
  }
FUN_0c293d5e:
  piVar17 = param_3;
  piVar10 = piStack_50;
  piVar18 = piVar3;
  piVar13 = param_1;
  piVar11 = piStack_54;
code_r0x0c293d24:
  *(short *)((int)piVar13 + 0x27e) = (short)piVar18;
  *(short *)(piVar13 + 0x9f) = (short)piVar11;
  piVar13[0xa0] = iStack_4c;
  piVar13[0xa1] = (int)piVar10;
  piStack_44 = piVar17;
  param_1 = piVar13;
code_r0x0c293a76:
  *(undefined1 *)(param_1 + 0x9e) = 1;
  return CONCAT44(piVar10,piStack_44);
}


