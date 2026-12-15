// alipay_realloc @ 0xc3b6c9d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_realloc(int *param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int *piVar8;
  uint uVar9;
  int extraout_r3;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  int iVar12;
  int unaff_r5;
  int *unaff_r6;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_1c;
  
  if (*(code **)*param_1 != _DAT_0c3b6d1c) {
                    /* WARNING: Could not recover jumptable at 0x0c3b6cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  iVar7 = _DAT_0c3b6d20 + 0x1c;
  *param_1 = _DAT_0c3b6d20;
  param_1[1] = iVar7;
  if (param_1[5] != 3) {
    iVar7 = func_0x0c3a00f0(*(undefined4 *)(param_1[2] + 0x14));
    piVar10 = (int *)param_1[6];
    piVar8 = (int *)piVar10[1];
    iVar13 = param_1[2];
    *(int **)(*piVar10 + 4) = piVar8;
    *piVar8 = *piVar10;
    *(int *)(iVar13 + 0xa0) = *(int *)(iVar13 + 0xa0) + -1;
    func_0x0c9c1eac(piVar10,0xc);
    piVar8 = (int *)param_1[4];
    uVar14 = param_1[5];
    if (0xfffffff4 < uVar14) {
      func_0x0c271450(iVar7,extraout_r1,piVar8,uVar14);
      iVar13 = *piVar8;
      *piVar8 = iVar13 + -1;
      if (iVar13 + -1 < 1) {
        iVar7 = *(int *)(iVar7 + 0x10);
        switch(uVar14) {
        case 0xfffffff9:
          uVar14 = (uint)*(byte *)((int)piVar8 + 0xb);
          if (uVar14 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(iVar7 + 4))(iVar7 + 0x10);
            return;
          }
        case 0xfffffff8:
          puVar4 = auStack_40 + 0x28;
          iVar13 = piVar8[3];
          iVar12 = *(int *)(iVar7 + 0x38);
          piVar10 = unaff_r6;
          if ((*(byte *)((int)piVar8 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
            iVar15 = iVar13 << 2;
          }
          else {
            piVar10 = *(int **)(iVar7 + 0x34);
            uVar9 = *(int *)(iVar7 + 0x24) - 1U & piVar8[2] & 0x3fffffffU;
            iVar13 = piVar10[uVar9];
            piVar5 = *(int **)(iVar12 + iVar13 * 4);
            iVar15 = iVar13 << 2;
            if (piVar8 == piVar5) {
              piVar10[uVar9] = piVar8[3];
              iVar12 = *(int *)(iVar7 + 0x38);
            }
            else {
              do {
                piVar3 = piVar5;
                if (iVar13 == 0) {
                  func_0x0ca3dfe4(_LAB_0c2102b8,0xbc1);
                  iVar13 = extraout_r2;
                  goto LAB_0c210272;
                }
                iVar13 = piVar3[3];
                piVar5 = *(int **)(iVar12 + iVar13 * 4);
                iVar15 = iVar13 << 2;
              } while (piVar8 != piVar5);
              piVar3[3] = piVar8[3];
              iVar12 = *(int *)(iVar7 + 0x38);
            }
          }
          *(uint *)(iVar12 + iVar15) = *(int *)(iVar7 + 0x3c) << 1 | 1;
          *(int *)(iVar7 + 0x3c) = iVar13;
          (**(code **)(iVar7 + 4))(iVar7 + 0x10);
          iVar13 = *(int *)(iVar7 + 0x28) + -1;
          *(int *)(iVar7 + 0x28) = iVar13;
          if (-1 < iVar13) {
            return;
          }
          uVar6 = func_0x0ca3dfe4(_LAB_0c2102b8,0xbd5,0);
          aiStack_30[0] = (int)piVar10 >> 0x1d;
          uStack_1c = 0xc2102b7;
          piVar8 = (int *)auStack_40;
          aiStack_30[1] = iVar12;
          piStack_28 = piVar10;
          puStack_24 = puVar4;
          if ((extraout_r3 != -1) || (*(short *)(extraout_r2_00 + 6) != 0xf)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc210344);
            (*pcVar1)();
          }
          puVar11 = *(undefined4 **)(extraout_r2_00 + 0x20);
          uVar9 = (uint)*(byte *)(puVar11 + 1);
          piVar10 = unaff_r6;
          if (unaff_r5 < (int)uVar9) {
            piVar8 = (int *)(auStack_40 + uVar9 * -8);
            piVar10 = aiStack_30 + uVar9 * -2;
            if ((unaff_r5 < 1) ||
               (func_0x0c595e30(piVar10,unaff_r6,unaff_r5 << 3),
               unaff_r5 < (int)(uint)*(byte *)(puVar11 + 1))) {
              piVar5 = piVar10 + (unaff_r5 + 0x1fffffff) * 2;
              iVar7 = unaff_r5;
              do {
                *(undefined8 *)(piVar5 + 2) = uRam0c210348;
                iVar7 = iVar7 + 1;
                piVar5 = piVar5 + 2;
              } while (iVar7 < (int)(uint)*(byte *)(puVar11 + 1));
            }
          }
          piVar8[3] = (int)(puVar11 + 2);
          uVar2 = *(ushort *)((int)puVar11 + 6);
          *piVar8 = unaff_r5;
          piVar8[1] = (int)piVar10;
          piVar8[2] = (uint)uVar2;
          (*(code *)*puVar11)(uVar6,(code *)*puVar11,uVar14,unaff_r4);
          return;
        default:
LAB_0c2176bc:
          func_0x0ca4ef40(6,0,_DAT_0c2176d8);
        case 0xfffffffd:
          func_0x0ca47fd4();
code_r0x0c2176ca:
          *(undefined1 *)(iVar7 + 0x68) = 0;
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
  if (*(char *)(iVar7 + 0x68) != '\x02') {
    iVar13 = piVar8[2];
    piVar10 = (int *)piVar8[3];
    *(int **)(iVar13 + 4) = piVar10;
    *piVar10 = iVar13;
    piVar8[2] = 0;
    piVar8[3] = 0;
    piVar10 = *(int **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar8 + 2;
    piVar8[2] = iVar7 + 0x58;
    piVar8[3] = (int)piVar10;
    *piVar10 = (int)(piVar8 + 2);
    if (*(char *)(iVar7 + 0x68) == '\0') {
      iVar13 = *(int *)(iVar7 + 0x5c);
      *(undefined1 *)(iVar7 + 0x68) = 1;
      while (iVar7 + 0x58 != iVar13) {
        if (*(int *)(iVar13 + -8) != 0) {
          func_0x0ca3dfe4(uRam0c2176d4,0x15df,0);
          goto LAB_0c2176bc;
        }
        func_0x0c216590(iVar7,iVar13 + -8);
        iVar13 = *(int *)(iVar7 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


