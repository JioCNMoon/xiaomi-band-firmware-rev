// FUN_0c216508 @ 0xc216508  (thumb)

void FUN_0c216508(int param_1,uint *param_2,uint param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar14;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  
  param_3 = param_3 & 0x30;
  if (param_3 == 0) {
    piVar10 = (int *)*param_2;
    uVar13 = param_2[1];
    if ((uVar13 < 0xfffffff5) || (iVar6 = *piVar10, *piVar10 = iVar6 + -1, 0 < iVar6 + -1)) {
      return;
    }
  }
  else {
    if (param_3 != 0x10) {
      if (param_3 != 0x20) {
        if (param_3 != 0x30) {
          return;
        }
        piVar10 = (int *)(*param_2 & 0xfffffffc);
        iVar14 = piVar10[4];
        iVar6 = *piVar10 + -1;
        *piVar10 = iVar6;
        if (0 < iVar6) {
          return;
        }
        if (iVar6 == 0) {
          piVar9 = (int *)((int *)piVar10[0x39])[1];
          piVar8 = (int *)piVar10[0x39];
          while (piVar3 = piVar9, piVar8 != piVar10 + 0x38) {
            FUN_0c216ecc(piVar10,piVar8 + -2);
            piVar9 = (int *)piVar3[1];
            piVar8 = piVar3;
          }
          if ((0xfffffff4 < (uint)piVar10[0x31]) &&
             (iVar6 = *(int *)piVar10[0x30] + -1, *(int *)piVar10[0x30] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x33]) &&
             (iVar6 = *(int *)piVar10[0x32] + -1, *(int *)piVar10[0x32] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x2d]) &&
             (iVar6 = *(int *)piVar10[0x2c] + -1, *(int *)piVar10[0x2c] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x2f]) &&
             (iVar6 = *(int *)piVar10[0x2e] + -1, *(int *)piVar10[0x2e] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x2b]) &&
             (iVar6 = *(int *)piVar10[0x2a] + -1, *(int *)piVar10[0x2a] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x17]) &&
             (iVar6 = *(int *)piVar10[0x16] + -1, *(int *)piVar10[0x16] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x19]) &&
             (iVar6 = *(int *)piVar10[0x18] + -1, *(int *)piVar10[0x18] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x1b]) &&
             (iVar6 = *(int *)piVar10[0x1a] + -1, *(int *)piVar10[0x1a] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x1d]) &&
             (iVar6 = *(int *)piVar10[0x1c] + -1, *(int *)piVar10[0x1c] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x1f]) &&
             (iVar6 = *(int *)piVar10[0x1e] + -1, *(int *)piVar10[0x1e] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x21]) &&
             (iVar6 = *(int *)piVar10[0x20] + -1, *(int *)piVar10[0x20] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x23]) &&
             (iVar6 = *(int *)piVar10[0x22] + -1, *(int *)piVar10[0x22] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x25]) &&
             (iVar6 = *(int *)piVar10[0x24] + -1, *(int *)piVar10[0x24] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          iVar5 = *(int *)(iVar14 + 0x40);
          iVar7 = piVar10[10];
          iVar6 = 0;
          if (0 < iVar5) {
            do {
              piVar8 = *(int **)(iVar7 + iVar6 * 8);
              if (0xfffffff4 < *(uint *)(iVar7 + iVar6 * 8 + 4)) {
                iVar5 = *piVar8 + -1;
                *piVar8 = iVar5;
                if (iVar5 < 1) {
                  FUN_0c2149a4(piVar10[4]);
                }
                iVar5 = *(int *)(iVar14 + 0x40);
                iVar7 = piVar10[10];
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar5);
          }
          (**(code **)(iVar14 + 4))(iVar14 + 0x10);
          if ((0xfffffff4 < (uint)piVar10[0x27]) &&
             (iVar6 = *(int *)piVar10[0x26] + -1, *(int *)piVar10[0x26] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x29]) &&
             (iVar6 = *(int *)piVar10[0x28] + -1, *(int *)piVar10[0x28] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x15]) &&
             (iVar6 = *(int *)piVar10[0x14] + -1, *(int *)piVar10[0x14] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x11]) &&
             (iVar6 = *(int *)piVar10[0x10] + -1, *(int *)piVar10[0x10] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0x13]) &&
             (iVar6 = *(int *)piVar10[0x12] + -1, *(int *)piVar10[0x12] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0xf]) &&
             (iVar6 = *(int *)piVar10[0xe] + -1, *(int *)piVar10[0xe] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          if ((0xfffffff4 < (uint)piVar10[0xd]) &&
             (iVar6 = *(int *)piVar10[0xc] + -1, *(int *)piVar10[0xc] = iVar6, iVar6 < 1)) {
            FUN_0c2149a4(piVar10[4]);
          }
          piVar8 = (int *)piVar10[9];
          iVar6 = piVar10[4];
          unaff_r4 = piVar10;
          if ((piVar8 == (int *)0x0) || (iVar14 = *piVar8, *piVar8 = iVar14 + -1, 0 < iVar14 + -1))
          goto LAB_0c21742a;
        }
        else {
          iVar6 = FUN_0ca3dfe4(0x2cbe1774,0x94c,0);
        }
        FUN_0c215bc4(iVar6);
LAB_0c21742a:
        iVar6 = unaff_r4[5];
        piVar10 = (int *)unaff_r4[6];
        *(int **)(iVar6 + 4) = piVar10;
        *piVar10 = iVar6;
        iVar6 = unaff_r4[2];
        piVar10 = (int *)unaff_r4[3];
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        *(int **)(iVar6 + 4) = piVar10;
        *piVar10 = iVar6;
        unaff_r4[2] = 0;
        unaff_r4[3] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c21745a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10,unaff_r4);
        return;
      }
      piVar10 = (int *)*param_2;
      if (piVar10 == (int *)0x0) {
        return;
      }
      if (*piVar10 < 1) {
        FUN_0ca3dfe4(0x2cbe1774,0x14e7,0);
        param_1 = unaff_r5;
      }
      else {
        iVar6 = *piVar10 + -1;
        *piVar10 = iVar6;
        if (iVar6 != 0) {
          return;
        }
        if (-1 < (int)((uint)*(byte *)((int)piVar10 + 5) << 0x1f)) {
          iVar6 = piVar10[6];
          piVar8 = (int *)piVar10[7];
          *(int **)(iVar6 + 4) = piVar8;
          *piVar8 = iVar6;
          piVar8 = (int *)piVar10[8];
          piVar10[6] = 0;
          piVar10[7] = 0;
          if (((piVar8 != (int *)0x0) && (iVar6 = *piVar8, *piVar8 = iVar6 + -1, iVar6 + -1 == 0))
             && (*(char *)(param_1 + 0x68) != '\x02')) {
            iVar6 = piVar8[2];
            piVar9 = (int *)piVar8[3];
            *(int **)(iVar6 + 4) = piVar9;
            *piVar9 = iVar6;
            piVar8[2] = 0;
            piVar8[3] = 0;
            piVar9 = *(int **)(param_1 + 0x5c);
            *(int **)(param_1 + 0x5c) = piVar8 + 2;
            piVar8[2] = param_1 + 0x58;
            piVar8[3] = (int)piVar9;
            *piVar9 = (int)(piVar8 + 2);
            if (*(char *)(param_1 + 0x68) == '\0') {
              iVar6 = *(int *)(param_1 + 0x5c);
              *(undefined1 *)(param_1 + 0x68) = 1;
              while (param_1 + 0x58 != iVar6) {
                if (*(int *)(iVar6 + -8) != 0) {
                  FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
                  return;
                }
                FUN_0c216590(param_1,iVar6 + -8);
                iVar6 = *(int *)(param_1 + 0x5c);
              }
              *(undefined1 *)(param_1 + 0x68) = 0;
            }
          }
          goto LAB_0c217560;
        }
        if (((uint)piVar10[7] < 0xfffffff5) ||
           (iVar6 = *(int *)piVar10[6] + -1, *(int *)piVar10[6] = iVar6, 0 < iVar6))
        goto LAB_0c217560;
      }
      FUN_0c2149a4();
LAB_0c217560:
      iVar6 = piVar10[2];
      piVar8 = (int *)piVar10[3];
      *(int **)(iVar6 + 4) = piVar8;
      *piVar8 = iVar6;
      piVar10[2] = 0;
      piVar10[3] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c21757c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 4))(param_1 + 0x10,piVar10);
      return;
    }
    piVar10 = (int *)*param_2;
    if ((piVar10 != (int *)0x0) && (iVar6 = *piVar10, *piVar10 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4();
    }
    piVar10 = (int *)param_2[1];
    if ((piVar10 == (int *)0x0) || (iVar6 = *piVar10, *piVar10 = iVar6 + -1, 0 < iVar6 + -1)) {
      return;
    }
    uVar13 = 0xffffffff;
  }
  switch(uVar13) {
  case 0xfffffff9:
    uVar13 = (uint)*(byte *)((int)piVar10 + 0xb);
    if (uVar13 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 4))(param_1 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar6 = piVar10[3];
    iVar14 = *(int *)(param_1 + 0x38);
    piVar8 = unaff_r6;
    if ((*(byte *)((int)piVar10 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar5 = iVar6 << 2;
    }
    else {
      piVar8 = *(int **)(param_1 + 0x34);
      uVar11 = *(int *)(param_1 + 0x24) - 1U & piVar10[2] & 0x3fffffffU;
      iVar6 = piVar8[uVar11];
      piVar9 = *(int **)(iVar14 + iVar6 * 4);
      iVar5 = iVar6 << 2;
      if (piVar10 == piVar9) {
        piVar8[uVar11] = piVar10[3];
        iVar14 = *(int *)(param_1 + 0x38);
      }
      else {
        do {
          piVar3 = piVar9;
          if (iVar6 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar6 = piVar3[3];
          piVar9 = *(int **)(iVar14 + iVar6 * 4);
          iVar5 = iVar6 << 2;
        } while (piVar10 != piVar9);
        piVar3[3] = piVar10[3];
        iVar14 = *(int *)(param_1 + 0x38);
      }
    }
    *(uint *)(iVar14 + iVar5) = *(int *)(param_1 + 0x3c) << 1 | 1;
    *(int *)(param_1 + 0x3c) = iVar6;
    (**(code **)(param_1 + 4))(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar6;
    if (-1 < iVar6) {
      return;
    }
    iVar5 = 0;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar8 >> 0x1d;
    piVar10 = (int *)auStack_40;
    aiStack_30[1] = iVar14;
    piStack_28 = piVar8;
    puStack_24 = &stack0xffffffe8;
    if ((iVar6 == -1) && (*(short *)(iVar5 + 6) == 0xf)) {
      puVar12 = *(undefined4 **)(iVar5 + 0x20);
      uVar11 = (uint)*(byte *)(puVar12 + 1);
      piVar8 = unaff_r6;
      if (unaff_r5 < (int)uVar11) {
        piVar10 = (int *)(auStack_40 + uVar11 * -8);
        piVar8 = aiStack_30 + uVar11 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar8,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar12 + 1))) {
          piVar9 = piVar8 + (unaff_r5 + 0x1fffffff) * 2;
          iVar6 = unaff_r5;
          do {
            piVar9[2] = 0;
            piVar9[3] = 3;
            iVar6 = iVar6 + 1;
            piVar9 = piVar9 + 2;
          } while (iVar6 < (int)(uint)*(byte *)(puVar12 + 1));
        }
      }
      piVar10[3] = (int)(puVar12 + 2);
      uVar2 = *(ushort *)((int)puVar12 + 6);
      *piVar10 = unaff_r5;
      piVar10[1] = (int)piVar8;
      piVar10[2] = (uint)uVar2;
      (*(code *)*puVar12)(uVar4,(code *)*puVar12,uVar13,unaff_r4);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  default:
LAB_0c214a40:
    FUN_0ca4ef40(6,0,0x2cbe1960);
  case 0xfffffffd:
    FUN_0ca47fd4();
code_r0x0c214a4e:
    *(undefined1 *)(param_1 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(param_1 + 0x68) != '\x02') {
    iVar6 = piVar10[2];
    piVar8 = (int *)piVar10[3];
    *(int **)(iVar6 + 4) = piVar8;
    *piVar8 = iVar6;
    piVar10[2] = 0;
    piVar10[3] = 0;
    puVar12 = *(undefined4 **)(param_1 + 0x5c);
    *(int **)(param_1 + 0x5c) = piVar10 + 2;
    piVar10[2] = param_1 + 0x58;
    piVar10[3] = (int)puVar12;
    *puVar12 = piVar10 + 2;
    if (*(char *)(param_1 + 0x68) == '\0') {
      iVar6 = *(int *)(param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x68) = 1;
      while (param_1 + 0x58 != iVar6) {
        if (*(int *)(iVar6 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(param_1,iVar6 + -8);
        iVar6 = *(int *)(param_1 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


