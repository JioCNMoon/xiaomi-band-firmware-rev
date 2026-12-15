// FUN_0c4effcc @ 0xc4effcc  (thumb)

void FUN_0c4effcc(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int iVar12;
  int unaff_r5;
  undefined8 *puVar13;
  undefined8 *unaff_r6;
  int iVar14;
  int *piVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined8 *puStack_28;
  
  uVar16 = FUN_0c4c1694();
  uVar8 = (uint)(uVar16 >> 0x20);
  piVar15 = (int *)uVar16;
  uVar17 = FUN_0c4c1ac4(param_1,0xc4efee5,0x2cc24220,3);
  uVar18 = FUN_0c4c1ac4(param_1,0xc4efe45,0x2cc24230,1);
  uStack_38 = 0x2cc24220;
  uStack_30 = uVar17;
  FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar18 >> 0x20),piVar15,uVar8);
  uStack_38 = 0x2cc24230;
  uStack_30 = uVar18;
  FUN_0c4c1b5c(param_1,extraout_r1,piVar15,uVar8);
  if (uVar16 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar9 = *piVar15;
  *piVar15 = iVar9 + -1;
  if (0 < iVar9 + -1) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x10);
  switch(uVar8) {
  case 0xfffffff9:
    uVar8 = (uint)*(byte *)((int)piVar15 + 0xb);
    if (uVar8 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar9 + 4))(iVar9 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar12 = piVar15[3];
    iVar11 = *(int *)(iVar9 + 0x38);
    puVar13 = unaff_r6;
    if ((*(byte *)((int)piVar15 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar14 = iVar12 << 2;
    }
    else {
      puVar13 = *(undefined8 **)(iVar9 + 0x34);
      uVar7 = *(int *)(iVar9 + 0x24) - 1U & piVar15[2] & 0x3fffffffU;
      iVar12 = *(int *)((int)puVar13 + uVar7 * 4);
      piVar5 = *(int **)(iVar11 + iVar12 * 4);
      iVar14 = iVar12 << 2;
      if (piVar15 == piVar5) {
        *(int *)((int)puVar13 + uVar7 * 4) = piVar15[3];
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
          iVar14 = iVar12 << 2;
        } while (piVar15 != piVar5);
        piVar3[3] = piVar15[3];
        iVar11 = *(int *)(iVar9 + 0x38);
      }
    }
    *(uint *)(iVar11 + iVar14) = *(int *)(iVar9 + 0x3c) << 1 | 1;
    *(int *)(iVar9 + 0x3c) = iVar12;
    (**(code **)(iVar9 + 4))(iVar9 + 0x10);
    iVar12 = *(int *)(iVar9 + 0x28) + -1;
    *(int *)(iVar9 + 0x28) = iVar12;
    if (-1 < iVar12) {
      return;
    }
    iVar9 = 0;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    uStack_30._0_4_ = (int)puVar13 >> 0x1d;
    piVar15 = (int *)auStack_40;
    uStack_30._4_4_ = iVar11;
    puStack_28 = puVar13;
    if ((iVar12 == -1) && (*(short *)(iVar9 + 6) == 0xf)) {
      puVar10 = *(undefined4 **)(iVar9 + 0x20);
      uVar7 = (uint)*(byte *)(puVar10 + 1);
      puVar13 = unaff_r6;
      if (unaff_r5 < (int)uVar7) {
        piVar15 = (int *)(auStack_40 + uVar7 * -8);
        puVar13 = &uStack_30 + -uVar7;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(puVar13,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
          puVar6 = puVar13 + unaff_r5 + 0x1fffffff;
          iVar9 = unaff_r5;
          do {
            puVar6[1] = 0x300000000;
            iVar9 = iVar9 + 1;
            puVar6 = puVar6 + 1;
          } while (iVar9 < (int)(uint)*(byte *)(puVar10 + 1));
        }
      }
      piVar15[3] = (int)(puVar10 + 2);
      uVar2 = *(ushort *)((int)puVar10 + 6);
      *piVar15 = unaff_r5;
      piVar15[1] = (int)puVar13;
      piVar15[2] = (uint)uVar2;
      (*(code *)*puVar10)(uVar4,(code *)*puVar10,uVar8,unaff_r4);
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
    iVar12 = piVar15[2];
    piVar5 = (int *)piVar15[3];
    *(int **)(iVar12 + 4) = piVar5;
    *piVar5 = iVar12;
    piVar15[2] = 0;
    piVar15[3] = 0;
    piVar5 = *(int **)(iVar9 + 0x5c);
    *(int **)(iVar9 + 0x5c) = piVar15 + 2;
    piVar15[2] = iVar9 + 0x58;
    piVar15[3] = (int)piVar5;
    *piVar5 = (int)(piVar15 + 2);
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


