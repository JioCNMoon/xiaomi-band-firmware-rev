// FUN_0c1c0ef8 @ 0xc1c0ef8  (thumb)

void FUN_0c1c0ef8(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  undefined4 *puVar12;
  int unaff_r5;
  int *unaff_r6;
  int iVar13;
  int *piVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  
  uVar15 = FUN_0c21a388();
  uVar11 = (uint)(uVar15 >> 0x20);
  piVar14 = (int *)uVar15;
  iVar4 = FUN_0c21a43c(param_1,uVar11,piVar14,uVar11);
  uVar5 = FUN_0ca47eb0(2);
  aiStack_30[0] = 0;
  iVar6 = FUN_0c230ba0(param_1,0,piVar14,uVar11);
  if (iVar6 == 0) {
    FUN_0ca47704(0x2cbbed44,1,0xc,uVar5);
    iVar6 = extraout_r1_03;
  }
  else {
    FUN_0ca47ba0(uVar5,0x2cbd9670,iVar6);
    FUN_0c215034(param_1,iVar6);
    iVar6 = extraout_r1;
  }
  if (iVar4 != 0) {
    aiStack_30[0] = 0x2cbc4594;
    uVar16 = FUN_0c23303c(param_1,0x2cbc4594,piVar14,uVar11);
    iVar4 = (int)(uVar16 >> 0x20);
    piVar8 = (int *)uVar16;
    iVar6 = iVar4;
    if (iVar4 != 3) {
      uVar5 = FUN_0ca47eb0(2);
      aiStack_30[0] = 0;
      iVar6 = FUN_0c230ba0(param_1,0,piVar8,iVar4);
      if (iVar6 == 0) {
        FUN_0ca47704(0x2cbbed44,1,0xc,uVar5);
        iVar6 = extraout_r1_04;
      }
      else {
        FUN_0ca47ba0(uVar5,0x2cbd9670,iVar6);
        FUN_0c215034(param_1,iVar6);
        iVar6 = extraout_r1_00;
      }
      if (0xfffffff4ffffffff < uVar16) {
        FUN_0c271450(param_1,iVar6,piVar8,iVar4);
        iVar9 = *piVar8;
        *piVar8 = iVar9 + -1;
        iVar6 = extraout_r1_01;
        if (iVar9 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_01,piVar8,iVar4);
          iVar6 = extraout_r1_02;
        }
      }
    }
  }
  if (0xfffffff4ffffffff < uVar15) {
    FUN_0c271450(param_1,iVar6,piVar14,uVar11);
    iVar4 = *piVar14;
    *piVar14 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      iVar4 = *(int *)(param_1 + 0x10);
      switch(uVar11) {
      case 0xfffffff9:
        uVar11 = (uint)*(byte *)((int)piVar14 + 0xb);
        if (uVar11 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar4 + 4))(iVar4 + 0x10);
          return;
        }
      case 0xfffffff8:
        iVar6 = piVar14[3];
        iVar9 = *(int *)(iVar4 + 0x38);
        piVar8 = unaff_r6;
        if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
          iVar13 = iVar6 << 2;
        }
        else {
          piVar8 = *(int **)(iVar4 + 0x34);
          uVar10 = *(int *)(iVar4 + 0x24) - 1U & piVar14[2] & 0x3fffffffU;
          iVar6 = piVar8[uVar10];
          piVar7 = *(int **)(iVar9 + iVar6 * 4);
          iVar13 = iVar6 << 2;
          if (piVar14 == piVar7) {
            piVar8[uVar10] = piVar14[3];
            iVar9 = *(int *)(iVar4 + 0x38);
          }
          else {
            do {
              piVar3 = piVar7;
              if (iVar6 == 0) {
                FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                goto LAB_0c210272;
              }
              iVar6 = piVar3[3];
              piVar7 = *(int **)(iVar9 + iVar6 * 4);
              iVar13 = iVar6 << 2;
            } while (piVar14 != piVar7);
            piVar3[3] = piVar14[3];
            iVar9 = *(int *)(iVar4 + 0x38);
          }
        }
        *(uint *)(iVar9 + iVar13) = *(int *)(iVar4 + 0x3c) << 1 | 1;
        *(int *)(iVar4 + 0x3c) = iVar6;
        (**(code **)(iVar4 + 4))(iVar4 + 0x10);
        iVar6 = *(int *)(iVar4 + 0x28) + -1;
        *(int *)(iVar4 + 0x28) = iVar6;
        if (-1 < iVar6) {
          return;
        }
        iVar4 = 0;
        uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
        aiStack_30[0] = (int)piVar8 >> 0x1d;
        piVar14 = (int *)auStack_40;
        aiStack_30[1] = iVar9;
        piStack_28 = piVar8;
        if ((iVar6 == -1) && (*(short *)(iVar4 + 6) == 0xf)) {
          puVar12 = *(undefined4 **)(iVar4 + 0x20);
          uVar10 = (uint)*(byte *)(puVar12 + 1);
          piVar8 = unaff_r6;
          if (unaff_r5 < (int)uVar10) {
            piVar14 = (int *)(auStack_40 + uVar10 * -8);
            piVar8 = aiStack_30 + uVar10 * -2;
            if ((unaff_r5 < 1) ||
               (func_0x0c595e30(piVar8,unaff_r6,unaff_r5 << 3),
               unaff_r5 < (int)(uint)*(byte *)(puVar12 + 1))) {
              piVar7 = piVar8 + (unaff_r5 + 0x1fffffff) * 2;
              iVar4 = unaff_r5;
              do {
                piVar7[2] = 0;
                piVar7[3] = 3;
                iVar4 = iVar4 + 1;
                piVar7 = piVar7 + 2;
              } while (iVar4 < (int)(uint)*(byte *)(puVar12 + 1));
            }
          }
          piVar14[3] = (int)(puVar12 + 2);
          uVar2 = *(ushort *)((int)puVar12 + 6);
          *piVar14 = unaff_r5;
          piVar14[1] = (int)piVar8;
          piVar14[2] = (uint)uVar2;
          (*(code *)*puVar12)(uVar5,(code *)*puVar12,uVar11,unaff_r4);
          return;
        }
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc210344);
        (*pcVar1)();
      default:
LAB_0c2176bc:
        FUN_0ca4ef40(6,0,0x2cbe1960);
      case 0xfffffffd:
        FUN_0ca47fd4();
code_r0x0c2176ca:
        *(undefined1 *)(iVar4 + 0x68) = 0;
        return;
      case 0xfffffffe:
      case 0xffffffff:
        goto code_r0x0c21763c;
      }
    }
  }
  return;
code_r0x0c21763c:
  if (*(char *)(iVar4 + 0x68) != '\x02') {
    iVar6 = piVar14[2];
    piVar8 = (int *)piVar14[3];
    *(int **)(iVar6 + 4) = piVar8;
    *piVar8 = iVar6;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar8 = *(int **)(iVar4 + 0x5c);
    *(int **)(iVar4 + 0x5c) = piVar14 + 2;
    piVar14[2] = iVar4 + 0x58;
    piVar14[3] = (int)piVar8;
    *piVar8 = (int)(piVar14 + 2);
    if (*(char *)(iVar4 + 0x68) == '\0') {
      iVar6 = *(int *)(iVar4 + 0x5c);
      *(undefined1 *)(iVar4 + 0x68) = 1;
      while (iVar4 + 0x58 != iVar6) {
        if (*(int *)(iVar6 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar4,iVar6 + -8);
        iVar6 = *(int *)(iVar4 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


