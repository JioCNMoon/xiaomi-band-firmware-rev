// FUN_0c1c11a8 @ 0xc1c11a8  (thumb)

void FUN_0c1c11a8(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_r1;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined4 *puVar10;
  int unaff_r5;
  int iVar11;
  int iVar12;
  int *unaff_r6;
  int iVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  undefined8 uStack_28;
  
  uVar15 = FUN_0c21a330();
  uVar9 = (uint)(uVar15 >> 0x20);
  piVar14 = (int *)uVar15;
  uVar16 = FUN_0c23efc4(param_1);
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  uStack_28 = FUN_0c242ea4(param_1,0xc1c0d35,0x2cd74870,1);
  aiStack_30[0] = 0x2cd74870;
  FUN_0c23c22c(param_1,(int)((ulonglong)uStack_28 >> 0x20),(int)uVar16,
               (int)((ulonglong)uVar16 >> 0x20));
  aiStack_30[0] = 0x2cbbed74;
  uStack_28 = uVar16;
  FUN_0c23c22c(param_1,0x2cbbed74,piVar14,uVar9);
  if (0xfffffff4ffffffff < uVar15) {
    FUN_0c271450(param_1,extraout_r1,piVar14,uVar9);
    iVar7 = *piVar14;
    *piVar14 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      iVar7 = *(int *)(param_1 + 0x10);
      switch(uVar9) {
      case 0xfffffff9:
        uVar9 = (uint)*(byte *)((int)piVar14 + 0xb);
        if (uVar9 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar7 + 4))(iVar7 + 0x10);
          return;
        }
      case 0xfffffff8:
        iVar12 = piVar14[3];
        iVar11 = *(int *)(iVar7 + 0x38);
        piVar6 = unaff_r6;
        if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
          iVar13 = iVar12 << 2;
        }
        else {
          piVar6 = *(int **)(iVar7 + 0x34);
          uVar8 = *(int *)(iVar7 + 0x24) - 1U & piVar14[2] & 0x3fffffffU;
          iVar12 = piVar6[uVar8];
          piVar4 = *(int **)(iVar11 + iVar12 * 4);
          iVar13 = iVar12 << 2;
          if (piVar14 == piVar4) {
            piVar6[uVar8] = piVar14[3];
            iVar11 = *(int *)(iVar7 + 0x38);
          }
          else {
            do {
              piVar3 = piVar4;
              if (iVar12 == 0) {
                FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                goto LAB_0c210272;
              }
              iVar12 = piVar3[3];
              piVar4 = *(int **)(iVar11 + iVar12 * 4);
              iVar13 = iVar12 << 2;
            } while (piVar14 != piVar4);
            piVar3[3] = piVar14[3];
            iVar11 = *(int *)(iVar7 + 0x38);
          }
        }
        *(uint *)(iVar11 + iVar13) = *(int *)(iVar7 + 0x3c) << 1 | 1;
        *(int *)(iVar7 + 0x3c) = iVar12;
        (**(code **)(iVar7 + 4))(iVar7 + 0x10);
        iVar12 = *(int *)(iVar7 + 0x28) + -1;
        *(int *)(iVar7 + 0x28) = iVar12;
        if (-1 < iVar12) {
          return;
        }
        iVar7 = 0;
        uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
        aiStack_30[0] = (int)piVar6 >> 0x1d;
        piVar14 = (int *)auStack_40;
        aiStack_30[1] = iVar11;
        uStack_28._0_4_ = piVar6;
        uStack_28._4_4_ = &stack0xffffffe8;
        if ((iVar12 == -1) && (*(short *)(iVar7 + 6) == 0xf)) {
          puVar10 = *(undefined4 **)(iVar7 + 0x20);
          uVar8 = (uint)*(byte *)(puVar10 + 1);
          piVar6 = unaff_r6;
          if (unaff_r5 < (int)uVar8) {
            piVar14 = (int *)(auStack_40 + uVar8 * -8);
            piVar6 = aiStack_30 + uVar8 * -2;
            if ((unaff_r5 < 1) ||
               (func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3),
               unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
              piVar4 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
              iVar7 = unaff_r5;
              do {
                piVar4[2] = 0;
                piVar4[3] = 3;
                iVar7 = iVar7 + 1;
                piVar4 = piVar4 + 2;
              } while (iVar7 < (int)(uint)*(byte *)(puVar10 + 1));
            }
          }
          piVar14[3] = (int)(puVar10 + 2);
          uVar2 = *(ushort *)((int)puVar10 + 6);
          *piVar14 = unaff_r5;
          piVar14[1] = (int)piVar6;
          piVar14[2] = (uint)uVar2;
          (*(code *)*puVar10)(uVar5,(code *)*puVar10,uVar9,unaff_r4);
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
        *(undefined1 *)(iVar7 + 0x68) = 0;
        return;
      case 0xfffffffe:
      case 0xffffffff:
        goto code_r0x0c21763c;
      }
    }
  }
  return;
code_r0x0c21763c:
  if (*(char *)(iVar7 + 0x68) != '\x02') {
    iVar12 = piVar14[2];
    piVar6 = (int *)piVar14[3];
    *(int **)(iVar12 + 4) = piVar6;
    *piVar6 = iVar12;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar6 = *(int **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar14 + 2;
    piVar14[2] = iVar7 + 0x58;
    piVar14[3] = (int)piVar6;
    *piVar6 = (int)(piVar14 + 2);
    if (*(char *)(iVar7 + 0x68) == '\0') {
      iVar12 = *(int *)(iVar7 + 0x5c);
      *(undefined1 *)(iVar7 + 0x68) = 1;
      while (iVar7 + 0x58 != iVar12) {
        if (*(int *)(iVar12 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar7,iVar12 + -8);
        iVar12 = *(int *)(iVar7 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


