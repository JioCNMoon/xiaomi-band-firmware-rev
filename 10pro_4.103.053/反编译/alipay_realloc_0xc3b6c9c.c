// alipay_realloc @ 0xc3b6c9c  (thumb)

void alipay_realloc(undefined4 *param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int unaff_r5;
  int *unaff_r6;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_1c;
  
  if (*(code **)*param_1 != (code *)&UNK_0c3b6e0d) {
                    /* WARNING: Could not recover jumptable at 0x0c3b6cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  *param_1 = 0x2cda4a14;
  param_1[1] = 0x2cda4a30;
  if (param_1[5] != 3) {
    iVar6 = FUN_0c3a00f0(*(undefined4 *)(param_1[2] + 0x14));
    piVar9 = (int *)param_1[6];
    piVar7 = (int *)piVar9[1];
    iVar12 = param_1[2];
    *(int **)(*piVar9 + 4) = piVar7;
    *piVar7 = *piVar9;
    *(int *)(iVar12 + 0xa0) = *(int *)(iVar12 + 0xa0) + -1;
    FUN_0c9c1eac(piVar9,0xc);
    piVar7 = (int *)param_1[4];
    uVar13 = param_1[5];
    if (0xfffffff4 < uVar13) {
      FUN_0c271450(iVar6,extraout_r1,piVar7,uVar13);
      iVar12 = *piVar7;
      *piVar7 = iVar12 + -1;
      if (iVar12 + -1 < 1) {
        iVar6 = *(int *)(iVar6 + 0x10);
        switch(uVar13) {
        case 0xfffffff9:
          uVar13 = (uint)*(byte *)((int)piVar7 + 0xb);
          if (uVar13 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(iVar6 + 4))(iVar6 + 0x10);
            return;
          }
        case 0xfffffff8:
          iVar12 = piVar7[3];
          iVar11 = *(int *)(iVar6 + 0x38);
          piVar9 = unaff_r6;
          if ((*(byte *)((int)piVar7 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
            iVar14 = iVar12 << 2;
          }
          else {
            piVar9 = *(int **)(iVar6 + 0x34);
            uVar8 = *(int *)(iVar6 + 0x24) - 1U & piVar7[2] & 0x3fffffffU;
            iVar12 = piVar9[uVar8];
            piVar4 = *(int **)(iVar11 + iVar12 * 4);
            iVar14 = iVar12 << 2;
            if (piVar7 == piVar4) {
              piVar9[uVar8] = piVar7[3];
              iVar11 = *(int *)(iVar6 + 0x38);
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
                iVar14 = iVar12 << 2;
              } while (piVar7 != piVar4);
              piVar3[3] = piVar7[3];
              iVar11 = *(int *)(iVar6 + 0x38);
            }
          }
          *(uint *)(iVar11 + iVar14) = *(int *)(iVar6 + 0x3c) << 1 | 1;
          *(int *)(iVar6 + 0x3c) = iVar12;
          (**(code **)(iVar6 + 4))(iVar6 + 0x10);
          iVar12 = *(int *)(iVar6 + 0x28) + -1;
          *(int *)(iVar6 + 0x28) = iVar12;
          if (-1 < iVar12) {
            return;
          }
          iVar6 = 0;
          uVar15 = 0xc2102b7;
          uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
          aiStack_30[0] = (int)piVar9 >> 0x1d;
          piVar7 = (int *)auStack_40;
          aiStack_30[1] = iVar11;
          piStack_28 = piVar9;
          puStack_24 = &stack0xffffffe8;
          uStack_1c = uVar15;
          if ((iVar12 == -1) && (*(short *)(iVar6 + 6) == 0xf)) {
            puVar10 = *(undefined4 **)(iVar6 + 0x20);
            uVar8 = (uint)*(byte *)(puVar10 + 1);
            piVar9 = unaff_r6;
            if (unaff_r5 < (int)uVar8) {
              piVar7 = (int *)(auStack_40 + uVar8 * -8);
              piVar9 = aiStack_30 + uVar8 * -2;
              if ((unaff_r5 < 1) ||
                 (func_0x0c595e30(piVar9,unaff_r6,unaff_r5 << 3),
                 unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
                piVar4 = piVar9 + (unaff_r5 + 0x1fffffff) * 2;
                iVar6 = unaff_r5;
                do {
                  piVar4[2] = 0;
                  piVar4[3] = 3;
                  iVar6 = iVar6 + 1;
                  piVar4 = piVar4 + 2;
                } while (iVar6 < (int)(uint)*(byte *)(puVar10 + 1));
              }
            }
            piVar7[3] = (int)(puVar10 + 2);
            uVar2 = *(ushort *)((int)puVar10 + 6);
            *piVar7 = unaff_r5;
            piVar7[1] = (int)piVar9;
            piVar7[2] = (uint)uVar2;
            (*(code *)*puVar10)(uVar5,(code *)*puVar10,uVar13,unaff_r4);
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
          *(undefined1 *)(iVar6 + 0x68) = 0;
          return;
        case 0xfffffffe:
        case 0xffffffff:
          goto code_r0x0c21763c;
        }
      }
    }
  }
  return;
code_r0x0c21763c:
  if (*(char *)(iVar6 + 0x68) != '\x02') {
    iVar12 = piVar7[2];
    piVar9 = (int *)piVar7[3];
    *(int **)(iVar12 + 4) = piVar9;
    *piVar9 = iVar12;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar9 = *(int **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = piVar7 + 2;
    piVar7[2] = iVar6 + 0x58;
    piVar7[3] = (int)piVar9;
    *piVar9 = (int)(piVar7 + 2);
    if (*(char *)(iVar6 + 0x68) == '\0') {
      iVar12 = *(int *)(iVar6 + 0x5c);
      *(undefined1 *)(iVar6 + 0x68) = 1;
      while (iVar6 + 0x58 != iVar12) {
        if (*(int *)(iVar12 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar6,iVar12 + -8);
        iVar12 = *(int *)(iVar6 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


