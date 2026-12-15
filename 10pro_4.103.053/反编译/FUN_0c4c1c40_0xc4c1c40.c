// FUN_0c4c1c40 @ 0xc4c1c40  (thumb)

void FUN_0c4c1c40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  int iVar12;
  int unaff_r5;
  int *unaff_r6;
  int iVar13;
  int *piVar14;
  ulonglong uVar15;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  
  iVar7 = FUN_0c21a43c();
  piStack_28 = (int *)0x0;
  iVar8 = FUN_0c230ba0(param_1,0,param_3,param_4);
  if (iVar8 == 0) {
    piStack_28 = (int *)0x32a;
    FUN_0ca4ef40(3,0,0x2cc1e944,0x2cc1e91c);
  }
  else {
    piStack_28 = (int *)0x327;
    puStack_24 = (undefined1 *)iVar8;
    FUN_0ca4ef40(3,0,0x2cc1e92c,0x2cc1e91c);
    FUN_0c215034(param_1,iVar8);
  }
  if (iVar7 != 0) {
    piStack_28 = (int *)0x2cbc4594;
    uVar15 = FUN_0c23303c(param_1,0x2cbc4594,param_3,param_4);
    uVar10 = (uint)(uVar15 >> 0x20);
    piVar14 = (int *)uVar15;
    if (uVar10 != 3) {
      piStack_28 = (int *)0x0;
      iVar7 = FUN_0c230ba0(param_1,0,piVar14,uVar10);
      if (iVar7 == 0) {
        piStack_28 = (int *)0x32a;
        FUN_0ca4ef40(3,0,0x2cc1e944,0x2cc1e91c);
        uVar5 = extraout_r1_00;
      }
      else {
        piStack_28 = (int *)0x327;
        puStack_24 = (undefined1 *)iVar7;
        FUN_0ca4ef40(3,0,0x2cc1e92c,0x2cc1e91c);
        FUN_0c215034(param_1,iVar7);
        uVar5 = extraout_r1;
      }
      if (0xfffffff4ffffffff < uVar15) {
        FUN_0c271450(param_1,uVar5,piVar14,uVar10);
        iVar7 = *piVar14;
        *piVar14 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          iVar7 = *(int *)(param_1 + 0x10);
          switch(uVar10) {
          case 0xfffffff9:
            uVar10 = (uint)*(byte *)((int)piVar14 + 0xb);
            if (uVar10 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(iVar7 + 4))(iVar7 + 0x10);
              return;
            }
          case 0xfffffff8:
            iVar8 = piVar14[3];
            iVar12 = *(int *)(iVar7 + 0x38);
            piVar6 = unaff_r6;
            if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
              iVar13 = iVar8 << 2;
            }
            else {
              piVar6 = *(int **)(iVar7 + 0x34);
              uVar9 = *(int *)(iVar7 + 0x24) - 1U & piVar14[2] & 0x3fffffffU;
              iVar8 = piVar6[uVar9];
              piVar4 = *(int **)(iVar12 + iVar8 * 4);
              iVar13 = iVar8 << 2;
              if (piVar14 == piVar4) {
                piVar6[uVar9] = piVar14[3];
                iVar12 = *(int *)(iVar7 + 0x38);
              }
              else {
                do {
                  piVar3 = piVar4;
                  if (iVar8 == 0) {
                    FUN_0ca3dfe4(0x2cbe1774,0xbc1);
                    goto LAB_0c210272;
                  }
                  iVar8 = piVar3[3];
                  piVar4 = *(int **)(iVar12 + iVar8 * 4);
                  iVar13 = iVar8 << 2;
                } while (piVar14 != piVar4);
                piVar3[3] = piVar14[3];
                iVar12 = *(int *)(iVar7 + 0x38);
              }
            }
            *(uint *)(iVar12 + iVar13) = *(int *)(iVar7 + 0x3c) << 1 | 1;
            *(int *)(iVar7 + 0x3c) = iVar8;
            (**(code **)(iVar7 + 4))(iVar7 + 0x10);
            iVar8 = *(int *)(iVar7 + 0x28) + -1;
            *(int *)(iVar7 + 0x28) = iVar8;
            if (-1 < iVar8) {
              return;
            }
            iVar7 = 0;
            uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
            aiStack_30[0] = (int)piVar6 >> 0x1d;
            piVar14 = (int *)auStack_40;
            aiStack_30[1] = iVar12;
            piStack_28 = piVar6;
            puStack_24 = &stack0xffffffe8;
            if ((iVar8 == -1) && (*(short *)(iVar7 + 6) == 0xf)) {
              puVar11 = *(undefined4 **)(iVar7 + 0x20);
              uVar9 = (uint)*(byte *)(puVar11 + 1);
              piVar6 = unaff_r6;
              if (unaff_r5 < (int)uVar9) {
                piVar14 = (int *)(auStack_40 + uVar9 * -8);
                piVar6 = aiStack_30 + uVar9 * -2;
                if ((unaff_r5 < 1) ||
                   (func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3),
                   unaff_r5 < (int)(uint)*(byte *)(puVar11 + 1))) {
                  piVar4 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
                  iVar7 = unaff_r5;
                  do {
                    piVar4[2] = 0;
                    piVar4[3] = 3;
                    iVar7 = iVar7 + 1;
                    piVar4 = piVar4 + 2;
                  } while (iVar7 < (int)(uint)*(byte *)(puVar11 + 1));
                }
              }
              piVar14[3] = (int)(puVar11 + 2);
              uVar2 = *(ushort *)((int)puVar11 + 6);
              *piVar14 = unaff_r5;
              piVar14[1] = (int)piVar6;
              piVar14[2] = (uint)uVar2;
              (*(code *)*puVar11)(uVar5,(code *)*puVar11,uVar10,unaff_r4);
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
    }
  }
  return;
code_r0x0c21763c:
  if (*(char *)(iVar7 + 0x68) != '\x02') {
    iVar8 = piVar14[2];
    piVar6 = (int *)piVar14[3];
    *(int **)(iVar8 + 4) = piVar6;
    *piVar6 = iVar8;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar6 = *(int **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar14 + 2;
    piVar14[2] = iVar7 + 0x58;
    piVar14[3] = (int)piVar6;
    *piVar6 = (int)(piVar14 + 2);
    if (*(char *)(iVar7 + 0x68) == '\0') {
      iVar8 = *(int *)(iVar7 + 0x5c);
      *(undefined1 *)(iVar7 + 0x68) = 1;
      while (iVar7 + 0x58 != iVar8) {
        if (*(int *)(iVar8 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar7,iVar8 + -8);
        iVar8 = *(int *)(iVar7 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


