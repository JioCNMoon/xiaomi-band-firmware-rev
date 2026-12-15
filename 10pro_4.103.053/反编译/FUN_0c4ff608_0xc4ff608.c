// FUN_0c4ff608 @ 0xc4ff608  (thumb)

void FUN_0c4ff608(int param_1,undefined4 param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  int iVar12;
  int unaff_r5;
  undefined8 *puVar13;
  undefined8 *unaff_r6;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 *puStack_28;
  undefined1 *puStack_24;
  undefined8 uStack_20;
  
  iVar6 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c));
  if (iVar6 == 0) {
    iVar6 = FUN_0c4c0fec(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    if (iVar6 == 0) {
      uStack_38 = 0x7e;
      FUN_0ca4ef40(3,0,0x2cc26690,0x2cbd85ac);
      return;
    }
    uStack_38 = 0x7b;
    FUN_0ca4ef40(6,0,0x2cc26634,0x2cbd85ac);
    uVar20 = FUN_0c4c1a20(*(undefined4 *)(param_1 + 0x14),extraout_r1_00,
                          *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    *(undefined8 *)(param_1 + 0x20) = uVar20;
  }
  else {
    uStack_20 = FUN_0c4c1718(*(undefined4 *)(param_1 + 0x14));
    uVar4 = (undefined4)((ulonglong)uStack_20 >> 0x20);
    uStack_30 = 0x200000000;
    puStack_28 = (undefined8 *)0x7;
    uStack_38 = 0x2cbf3694;
    FUN_0c4c16b4(*(undefined4 *)(param_1 + 0x14),uVar4,(int)uStack_20,uVar4);
    uStack_38 = 0;
    uStack_34 = 3;
    uStack_30 = CONCAT44(&uStack_20,1);
    uVar17 = FUN_0c4c19b0(*(undefined4 *)(param_1 + 0x14),3,*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x1c));
    uVar18 = FUN_0c4c0edc();
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar20 = uStack_20;
    if ((int)uVar18 != 0) {
      uStack_38 = 0x62;
      FUN_0ca4ef40(3,0,0x2cc26608,0x2cbd85ac);
      FUN_0c4c1d40(*(undefined4 *)(param_1 + 0x14));
      uVar4 = extraout_r1_01;
      uVar20 = uStack_20;
    }
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    uStack_20._0_4_ = (undefined4)uVar20;
    uStack_38 = 0x2cbf3694;
    uVar18 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x14),uVar4,(undefined4)uStack_20,
                          uStack_20._4_4_);
    uStack_20 = uVar20;
    *(undefined8 *)(param_1 + 0x20) = uVar18;
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uVar18 >> 0x20),
                 (undefined4)uStack_20,uStack_20._4_4_);
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x14),extraout_r1,(int)uVar17,
                 (int)((ulonglong)uVar17 >> 0x20));
    uVar20 = *(undefined8 *)(param_1 + 0x20);
  }
  uStack_38 = 0x2cc266f4;
  uVar19 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x14),0x2cc266f4,(int)uVar20,
                        (int)((ulonglong)uVar20 >> 0x20));
  uVar9 = (uint)(uVar19 >> 0x20);
  piVar15 = (int *)uVar19;
  uVar20 = FUN_0c4c1014(*(undefined4 *)(param_1 + 0x14),uVar9,piVar15,uVar9);
  if ((int)uVar20 == 0) {
    uVar20 = FUN_0c4c0fec(piVar15,uVar9);
    if ((int)uVar20 != 0) {
      FUN_0c4fe9c8(param_1,(int)((ulonglong)uVar20 >> 0x20),piVar15,uVar9);
    }
  }
  else {
    FUN_0c4fe4d0(param_1,(int)((ulonglong)uVar20 >> 0x20),piVar15,uVar9);
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (uVar19 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar10 = *piVar15;
  *piVar15 = iVar10 + -1;
  if (0 < iVar10 + -1) {
    return;
  }
  iVar6 = *(int *)(iVar6 + 0x10);
  switch(uVar9) {
  case 0xfffffff9:
    uVar9 = (uint)*(byte *)((int)piVar15 + 0xb);
    if (uVar9 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 + 4))(iVar6 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar10 = piVar15[3];
    iVar12 = *(int *)(iVar6 + 0x38);
    puVar13 = unaff_r6;
    if ((*(byte *)((int)piVar15 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar14 = iVar10 << 2;
    }
    else {
      puVar13 = *(undefined8 **)(iVar6 + 0x34);
      uVar8 = *(int *)(iVar6 + 0x24) - 1U & piVar15[2] & 0x3fffffffU;
      iVar10 = *(int *)((int)puVar13 + uVar8 * 4);
      piVar5 = *(int **)(iVar12 + iVar10 * 4);
      iVar14 = iVar10 << 2;
      if (piVar15 == piVar5) {
        *(int *)((int)puVar13 + uVar8 * 4) = piVar15[3];
        iVar12 = *(int *)(iVar6 + 0x38);
      }
      else {
        do {
          piVar3 = piVar5;
          if (iVar10 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar10 = piVar3[3];
          piVar5 = *(int **)(iVar12 + iVar10 * 4);
          iVar14 = iVar10 << 2;
        } while (piVar15 != piVar5);
        piVar3[3] = piVar15[3];
        iVar12 = *(int *)(iVar6 + 0x38);
      }
    }
    *(uint *)(iVar12 + iVar14) = *(int *)(iVar6 + 0x3c) << 1 | 1;
    *(int *)(iVar6 + 0x3c) = iVar10;
    (**(code **)(iVar6 + 4))(iVar6 + 0x10);
    iVar10 = *(int *)(iVar6 + 0x28) + -1;
    *(int *)(iVar6 + 0x28) = iVar10;
    if (-1 < iVar10) {
      return;
    }
    iVar6 = 0;
    uVar16 = 0xc2102b7;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    uStack_30 = CONCAT44(iVar12,(int)puVar13 >> 0x1d);
    piVar15 = (int *)auStack_40;
    puStack_28 = puVar13;
    puStack_24 = &stack0xffffffe8;
    uStack_20._4_4_ = uVar16;
    if ((iVar10 == -1) && (*(short *)(iVar6 + 6) == 0xf)) {
      puVar11 = *(undefined4 **)(iVar6 + 0x20);
      uVar8 = (uint)*(byte *)(puVar11 + 1);
      puVar13 = unaff_r6;
      if (unaff_r5 < (int)uVar8) {
        piVar15 = (int *)(auStack_40 + uVar8 * -8);
        puVar13 = &uStack_30 + -uVar8;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(puVar13,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar11 + 1))) {
          puVar7 = puVar13 + unaff_r5 + 0x1fffffff;
          iVar6 = unaff_r5;
          do {
            puVar7[1] = 0x300000000;
            iVar6 = iVar6 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar6 < (int)(uint)*(byte *)(puVar11 + 1));
        }
      }
      piVar15[3] = (int)(puVar11 + 2);
      uVar2 = *(ushort *)((int)puVar11 + 6);
      *piVar15 = unaff_r5;
      piVar15[1] = (int)puVar13;
      piVar15[2] = (uint)uVar2;
      (*(code *)*puVar11)(uVar4,(code *)*puVar11,uVar9,unaff_r4);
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
    break;
  }
  if (*(char *)(iVar6 + 0x68) != '\x02') {
    iVar10 = piVar15[2];
    piVar5 = (int *)piVar15[3];
    *(int **)(iVar10 + 4) = piVar5;
    *piVar5 = iVar10;
    piVar15[2] = 0;
    piVar15[3] = 0;
    piVar5 = *(int **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = piVar15 + 2;
    piVar15[2] = iVar6 + 0x58;
    piVar15[3] = (int)piVar5;
    *piVar5 = (int)(piVar15 + 2);
    if (*(char *)(iVar6 + 0x68) == '\0') {
      iVar10 = *(int *)(iVar6 + 0x5c);
      *(undefined1 *)(iVar6 + 0x68) = 1;
      while (iVar6 + 0x58 != iVar10) {
        if (*(int *)(iVar10 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar6,iVar10 + -8);
        iVar10 = *(int *)(iVar6 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


