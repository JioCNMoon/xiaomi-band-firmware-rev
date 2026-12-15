// FUN_0c215d6c @ 0xc215d6c  (thumb)

void FUN_0c215d6c(uint *param_1,int *param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *extraout_r1;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 unaff_r4;
  int iVar12;
  int unaff_r5;
  int iVar13;
  int *unaff_r6;
  int iVar14;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  uint uStack_18;
  undefined4 uStack_14;
  
  iVar11 = *param_2;
  if (iVar11 == -0x7c) {
    uVar6 = *param_1;
    if (0xfffffff4 < (uint)param_2[5]) {
      iVar11 = *(int *)param_2[4] + -1;
      *(int *)param_2[4] = iVar11;
      if (iVar11 < 1) {
        FUN_0c2149a4(*(undefined4 *)(uVar6 + 0x10));
      }
      uVar6 = *param_1;
    }
    piVar7 = (int *)param_2[6];
    uStack_18 = param_2[7];
    if (uStack_18 < 0xfffffff5) {
      return;
    }
    iVar11 = *piVar7 + -1;
    *piVar7 = iVar11;
joined_r0x0c215dee:
    if (iVar11 < 1) {
      iVar11 = *(int *)(uVar6 + 0x10);
      switch(uStack_18) {
      case 0xfffffff9:
        uStack_18 = (uint)*(byte *)((int)piVar7 + 0xb);
        if (uStack_18 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar11 + 4))(iVar11 + 0x10);
          return;
        }
      case 0xfffffff8:
        iVar8 = piVar7[3];
        iVar12 = *(int *)(iVar11 + 0x38);
        piVar9 = unaff_r6;
        uStack_14 = unaff_r4;
        if ((*(byte *)((int)piVar7 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
          iVar14 = iVar8 << 2;
        }
        else {
          piVar9 = *(int **)(iVar11 + 0x34);
          uVar6 = *(int *)(iVar11 + 0x24) - 1U & piVar7[2] & 0x3fffffffU;
          iVar8 = piVar9[uVar6];
          piVar5 = *(int **)(iVar12 + iVar8 * 4);
          iVar14 = iVar8 << 2;
          if (piVar7 == piVar5) {
            piVar9[uVar6] = piVar7[3];
            iVar12 = *(int *)(iVar11 + 0x38);
          }
          else {
            do {
              piVar3 = piVar5;
              if (iVar8 == 0) {
                FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                goto LAB_0c210272;
              }
              iVar8 = piVar3[3];
              piVar5 = *(int **)(iVar12 + iVar8 * 4);
              iVar14 = iVar8 << 2;
            } while (piVar7 != piVar5);
            piVar3[3] = piVar7[3];
            iVar12 = *(int *)(iVar11 + 0x38);
          }
        }
        *(uint *)(iVar12 + iVar14) = *(int *)(iVar11 + 0x3c) << 1 | 1;
        *(int *)(iVar11 + 0x3c) = iVar8;
        (**(code **)(iVar11 + 4))(iVar11 + 0x10);
        iVar8 = *(int *)(iVar11 + 0x28) + -1;
        *(int *)(iVar11 + 0x28) = iVar8;
        if (-1 < iVar8) {
          return;
        }
        iVar11 = 0;
        uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
        aiStack_30[0] = (int)piVar9 >> 0x1d;
        piVar7 = (int *)auStack_40;
        aiStack_30[1] = iVar12;
        piStack_28 = piVar9;
        puStack_24 = &uStack_18;
        if ((iVar8 == -1) && (*(short *)(iVar11 + 6) == 0xf)) {
          puVar10 = *(undefined4 **)(iVar11 + 0x20);
          uVar6 = (uint)*(byte *)(puVar10 + 1);
          piVar9 = unaff_r6;
          if (unaff_r5 < (int)uVar6) {
            piVar7 = (int *)(auStack_40 + uVar6 * -8);
            piVar9 = aiStack_30 + uVar6 * -2;
            if ((unaff_r5 < 1) ||
               (func_0x0c595e30(piVar9,unaff_r6,unaff_r5 << 3),
               unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
              piVar5 = piVar9 + (unaff_r5 + 0x1fffffff) * 2;
              iVar11 = unaff_r5;
              do {
                piVar5[2] = 0;
                piVar5[3] = 3;
                iVar11 = iVar11 + 1;
                piVar5 = piVar5 + 2;
              } while (iVar11 < (int)(uint)*(byte *)(puVar10 + 1));
            }
          }
          piVar7[3] = (int)(puVar10 + 2);
          uVar2 = *(ushort *)((int)puVar10 + 6);
          *piVar7 = unaff_r5;
          piVar7[1] = (int)piVar9;
          piVar7[2] = (uint)uVar2;
          (*(code *)*puVar10)(uVar4,(code *)*puVar10,uStack_18,uStack_14);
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
        *(undefined1 *)(iVar11 + 0x68) = 0;
        return;
      case 0xfffffffe:
      case 0xffffffff:
        goto code_r0x0c2149c0;
      }
    }
  }
  else {
    if (iVar11 + 0x7b < 0 == SCARRY4(iVar11,0x7b)) {
      if ((iVar11 != -0x57) && (0x2f < iVar11 + 0x55U)) {
        return;
      }
    }
    else if (iVar11 != -0x7d) {
      if (iVar11 + 0x7f < 0 != SCARRY4(iVar11,0x7f)) {
        return;
      }
      uStack_18 = param_2[5];
      uVar6 = *param_1;
      piVar7 = (int *)param_2[4];
      if (uStack_18 < 0xfffffff5) {
        return;
      }
      iVar11 = *piVar7 + -1;
      *piVar7 = iVar11;
      goto joined_r0x0c215dee;
    }
    uStack_18 = *param_1;
    if (0xd3 < param_2[4]) {
      iVar11 = *(int *)(uStack_18 + 0x10);
      piVar7 = *(int **)(*(int *)(iVar11 + 0x38) + param_2[4] * 4);
      iVar8 = *piVar7;
      *piVar7 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        iVar8 = piVar7[3];
        iVar12 = *(int *)(iVar11 + 0x38);
        if ((*(byte *)((int)piVar7 + 0xb) & 0xc0) == 0xc0) goto LAB_0c212400;
        iVar13 = *(int *)(iVar11 + 0x34);
        piVar9 = (int *)(*(int *)(iVar11 + 0x24) - 1U & piVar7[2] & 0x3fffffffU);
        iVar8 = *(int *)(iVar13 + (int)piVar9 * 4);
        piVar5 = *(int **)(iVar12 + iVar8 * 4);
        iVar14 = iVar8 << 2;
        if (piVar7 == piVar5) {
LAB_0c2123cc:
          *(int *)(iVar13 + (int)piVar9 * 4) = piVar7[3];
          iVar12 = *(int *)(iVar11 + 0x38);
        }
        else {
          do {
            piVar3 = piVar5;
            if (iVar8 == 0) {
              FUN_0ca3dfe4(0x2cbe1774,0xbc1);
              piVar7 = extraout_r1;
              goto LAB_0c2123cc;
            }
            iVar8 = piVar3[3];
            piVar9 = *(int **)(iVar12 + iVar8 * 4);
            iVar14 = iVar8 << 2;
            piVar5 = piVar9;
          } while (piVar7 != piVar9);
          piVar3[3] = piVar7[3];
          iVar12 = *(int *)(iVar11 + 0x38);
        }
        while( true ) {
          *(uint *)(iVar12 + iVar14) = *(int *)(iVar11 + 0x3c) << 1 | 1;
          *(int *)(iVar11 + 0x3c) = iVar8;
          (**(code **)(iVar11 + 4))(iVar11 + 0x10);
          iVar8 = *(int *)(iVar11 + 0x28) + -1;
          *(int *)(iVar11 + 0x28) = iVar8;
          if (-1 < iVar8) break;
          iVar8 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xbd5);
LAB_0c212400:
          iVar14 = iVar8 << 2;
        }
      }
      return;
    }
  }
  return;
code_r0x0c2149c0:
  if (*(char *)(iVar11 + 0x68) != '\x02') {
    iVar8 = piVar7[2];
    piVar9 = (int *)piVar7[3];
    *(int **)(iVar8 + 4) = piVar9;
    *piVar9 = iVar8;
    piVar7[2] = 0;
    piVar7[3] = 0;
    puVar10 = *(undefined4 **)(iVar11 + 0x5c);
    *(int **)(iVar11 + 0x5c) = piVar7 + 2;
    piVar7[2] = iVar11 + 0x58;
    piVar7[3] = (int)puVar10;
    *puVar10 = piVar7 + 2;
    if (*(char *)(iVar11 + 0x68) == '\0') {
      iVar8 = *(int *)(iVar11 + 0x5c);
      *(undefined1 *)(iVar11 + 0x68) = 1;
      while (iVar11 + 0x58 != iVar8) {
        if (*(int *)(iVar8 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar11,iVar8 + -8);
        iVar8 = *(int *)(iVar11 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


