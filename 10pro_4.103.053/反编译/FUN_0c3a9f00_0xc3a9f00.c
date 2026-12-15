// FUN_0c3a9f00 @ 0xc3a9f00  (thumb)

void FUN_0c3a9f00(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  int iVar10;
  int iVar11;
  int unaff_r5;
  uint uVar12;
  int *unaff_r6;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_1c;
  
  piVar13 = (int *)*param_2;
  uVar12 = param_2[1];
  if (0xfffffff4 < uVar12) {
    FUN_0c271450(param_1,param_2,piVar13,uVar12);
    iVar8 = *piVar13;
    *piVar13 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      iVar8 = *(int *)(param_1 + 0x10);
      switch(uVar12) {
      case 0xfffffff9:
        uVar12 = (uint)*(byte *)((int)piVar13 + 0xb);
        if (uVar12 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar8 + 4))(iVar8 + 0x10);
          return;
        }
      case 0xfffffff8:
        iVar11 = piVar13[3];
        iVar10 = *(int *)(iVar8 + 0x38);
        piVar6 = unaff_r6;
        if ((*(byte *)((int)piVar13 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
          iVar14 = iVar11 << 2;
        }
        else {
          piVar6 = *(int **)(iVar8 + 0x34);
          uVar7 = *(int *)(iVar8 + 0x24) - 1U & piVar13[2] & 0x3fffffffU;
          iVar11 = piVar6[uVar7];
          piVar4 = *(int **)(iVar10 + iVar11 * 4);
          iVar14 = iVar11 << 2;
          if (piVar13 == piVar4) {
            piVar6[uVar7] = piVar13[3];
            iVar10 = *(int *)(iVar8 + 0x38);
          }
          else {
            do {
              piVar3 = piVar4;
              if (iVar11 == 0) {
                FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                goto LAB_0c210272;
              }
              iVar11 = piVar3[3];
              piVar4 = *(int **)(iVar10 + iVar11 * 4);
              iVar14 = iVar11 << 2;
            } while (piVar13 != piVar4);
            piVar3[3] = piVar13[3];
            iVar10 = *(int *)(iVar8 + 0x38);
          }
        }
        *(uint *)(iVar10 + iVar14) = *(int *)(iVar8 + 0x3c) << 1 | 1;
        *(int *)(iVar8 + 0x3c) = iVar11;
        (**(code **)(iVar8 + 4))(iVar8 + 0x10);
        iVar11 = *(int *)(iVar8 + 0x28) + -1;
        *(int *)(iVar8 + 0x28) = iVar11;
        if (-1 < iVar11) {
          return;
        }
        iVar8 = 0;
        uVar15 = 0xc2102b7;
        uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
        aiStack_30[0] = (int)piVar6 >> 0x1d;
        piVar13 = (int *)auStack_40;
        aiStack_30[1] = iVar10;
        piStack_28 = piVar6;
        puStack_24 = &stack0xffffffe8;
        uStack_1c = uVar15;
        if ((iVar11 == -1) && (*(short *)(iVar8 + 6) == 0xf)) {
          puVar9 = *(undefined4 **)(iVar8 + 0x20);
          uVar7 = (uint)*(byte *)(puVar9 + 1);
          piVar6 = unaff_r6;
          if (unaff_r5 < (int)uVar7) {
            piVar13 = (int *)(auStack_40 + uVar7 * -8);
            piVar6 = aiStack_30 + uVar7 * -2;
            if ((unaff_r5 < 1) ||
               (func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3),
               unaff_r5 < (int)(uint)*(byte *)(puVar9 + 1))) {
              piVar4 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
              iVar8 = unaff_r5;
              do {
                piVar4[2] = 0;
                piVar4[3] = 3;
                iVar8 = iVar8 + 1;
                piVar4 = piVar4 + 2;
              } while (iVar8 < (int)(uint)*(byte *)(puVar9 + 1));
            }
          }
          piVar13[3] = (int)(puVar9 + 2);
          uVar2 = *(ushort *)((int)puVar9 + 6);
          *piVar13 = unaff_r5;
          piVar13[1] = (int)piVar6;
          piVar13[2] = (uint)uVar2;
          (*(code *)*puVar9)(uVar5,(code *)*puVar9,uVar12,unaff_r4);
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
        *(undefined1 *)(iVar8 + 0x68) = 0;
        return;
      case 0xfffffffe:
      case 0xffffffff:
        goto code_r0x0c21763c;
      }
    }
  }
  return;
code_r0x0c21763c:
  if (*(char *)(iVar8 + 0x68) != '\x02') {
    iVar11 = piVar13[2];
    piVar6 = (int *)piVar13[3];
    *(int **)(iVar11 + 4) = piVar6;
    *piVar6 = iVar11;
    piVar13[2] = 0;
    piVar13[3] = 0;
    piVar6 = *(int **)(iVar8 + 0x5c);
    *(int **)(iVar8 + 0x5c) = piVar13 + 2;
    piVar13[2] = iVar8 + 0x58;
    piVar13[3] = (int)piVar6;
    *piVar6 = (int)(piVar13 + 2);
    if (*(char *)(iVar8 + 0x68) == '\0') {
      iVar11 = *(int *)(iVar8 + 0x5c);
      *(undefined1 *)(iVar8 + 0x68) = 1;
      while (iVar8 + 0x58 != iVar11) {
        if (*(int *)(iVar11 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar8,iVar11 + -8);
        iVar11 = *(int *)(iVar8 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


