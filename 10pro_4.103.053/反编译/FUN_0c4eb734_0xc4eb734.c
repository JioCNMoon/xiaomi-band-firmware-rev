// FUN_0c4eb734 @ 0xc4eb734  (thumb)

void FUN_0c4eb734(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint unaff_r4;
  int iVar11;
  int iVar12;
  int unaff_r5;
  int *unaff_r6;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  
  uVar16 = FUN_0c4c1694();
  uVar8 = (uint)(uVar16 >> 0x20);
  piVar14 = (int *)uVar16;
  uStack_28 = FUN_0c4c1ac4(param_1,0xc4eb1f9,0x2cc2263c,0);
  aiStack_30[0] = 0x2cc22648;
  uStack_20 = 7;
  FUN_0c4c16b4(param_1,7,piVar14,uVar8);
  if (uVar16 < 0xfffffff500000000) {
    return;
  }
  uStack_18 = unaff_r4;
  FUN_0c271450();
  uVar4 = uStack_18;
  iVar9 = *piVar14;
  *piVar14 = iVar9 + -1;
  if (0 < iVar9 + -1) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x10);
  switch(uVar8) {
  case 0xfffffff9:
    uVar8 = (uint)*(byte *)((int)piVar14 + 0xb);
    if (uVar8 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar9 + 4))(iVar9 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar12 = piVar14[3];
    iVar11 = *(int *)(iVar9 + 0x38);
    piVar7 = unaff_r6;
    uStack_18 = uVar8;
    if ((*(byte *)((int)piVar14 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar13 = iVar12 << 2;
    }
    else {
      piVar7 = *(int **)(iVar9 + 0x34);
      uVar8 = *(int *)(iVar9 + 0x24) - 1U & piVar14[2] & 0x3fffffffU;
      iVar12 = piVar7[uVar8];
      piVar5 = *(int **)(iVar11 + iVar12 * 4);
      iVar13 = iVar12 << 2;
      if (piVar14 == piVar5) {
        piVar7[uVar8] = piVar14[3];
        iVar11 = *(int *)(iVar9 + 0x38);
      }
      else {
        do {
          piVar3 = piVar5;
          if (iVar12 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar12 = piVar3[3];
          piVar5 = *(int **)(iVar11 + iVar12 * 4);
          iVar13 = iVar12 << 2;
        } while (piVar14 != piVar5);
        piVar3[3] = piVar14[3];
        iVar11 = *(int *)(iVar9 + 0x38);
      }
    }
    *(uint *)(iVar11 + iVar13) = *(int *)(iVar9 + 0x3c) << 1 | 1;
    *(int *)(iVar9 + 0x3c) = iVar12;
    (**(code **)(iVar9 + 4))(iVar9 + 0x10);
    iVar12 = *(int *)(iVar9 + 0x28) + -1;
    *(int *)(iVar9 + 0x28) = iVar12;
    if (-1 < iVar12) {
      return;
    }
    iVar9 = 0;
    uVar15 = 0xc2102b7;
    uVar6 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar7 >> 0x1d;
    piVar14 = (int *)auStack_40;
    aiStack_30[1] = iVar11;
    uStack_28._0_4_ = piVar7;
    uStack_28._4_4_ = &uStack_18;
    uStack_1c = uVar15;
    if ((iVar12 == -1) && (*(short *)(iVar9 + 6) == 0xf)) {
      puVar10 = *(undefined4 **)(iVar9 + 0x20);
      uVar8 = (uint)*(byte *)(puVar10 + 1);
      piVar7 = unaff_r6;
      if (unaff_r5 < (int)uVar8) {
        piVar14 = (int *)(auStack_40 + uVar8 * -8);
        piVar7 = aiStack_30 + uVar8 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar7,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
          piVar5 = piVar7 + (unaff_r5 + 0x1fffffff) * 2;
          iVar9 = unaff_r5;
          do {
            piVar5[2] = 0;
            piVar5[3] = 3;
            iVar9 = iVar9 + 1;
            piVar5 = piVar5 + 2;
          } while (iVar9 < (int)(uint)*(byte *)(puVar10 + 1));
        }
      }
      piVar14[3] = (int)(puVar10 + 2);
      uVar2 = *(ushort *)((int)puVar10 + 6);
      *piVar14 = unaff_r5;
      piVar14[1] = (int)piVar7;
      piVar14[2] = (uint)uVar2;
      (*(code *)*puVar10)(uVar6,(code *)*puVar10,uStack_18,uVar4);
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
    *(undefined1 *)(iVar9 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar9 + 0x68) != '\x02') {
    iVar12 = piVar14[2];
    piVar7 = (int *)piVar14[3];
    *(int **)(iVar12 + 4) = piVar7;
    *piVar7 = iVar12;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar7 = *(int **)(iVar9 + 0x5c);
    *(int **)(iVar9 + 0x5c) = piVar14 + 2;
    piVar14[2] = iVar9 + 0x58;
    piVar14[3] = (int)piVar7;
    *piVar7 = (int)(piVar14 + 2);
    if (*(char *)(iVar9 + 0x68) == '\0') {
      iVar12 = *(int *)(iVar9 + 0x5c);
      *(undefined1 *)(iVar9 + 0x68) = 1;
      while (iVar9 + 0x58 != iVar12) {
        if (*(int *)(iVar12 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar9,iVar12 + -8);
        iVar12 = *(int *)(iVar9 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


