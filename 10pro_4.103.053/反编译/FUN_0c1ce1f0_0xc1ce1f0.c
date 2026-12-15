// FUN_0c1ce1f0 @ 0xc1ce1f0  (thumb)

void FUN_0c1ce1f0(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r4;
  undefined4 *puVar11;
  int unaff_r5;
  int iVar12;
  int iVar13;
  int *unaff_r6;
  int iVar14;
  int *piVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  
  uVar16 = FUN_0c4c1a54();
  uVar9 = (uint)(uVar16 >> 0x20);
  piVar15 = (int *)uVar16;
  uVar17 = FUN_0c4c1024(param_1,uVar9,piVar15,uVar9);
  if ((int)uVar17 == 0) {
    FUN_0ca4688c(0x2cbc65d8);
    uVar4 = FUN_0c4c1968(param_1,extraout_r1,piVar15,uVar9);
    FUN_0ca46bb8();
    FUN_0c4c19e0(param_1,uVar4);
  }
  else {
    uVar4 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar17 >> 0x20),piVar15,uVar9);
    FUN_0ca46bb8();
    FUN_0c4c19e0(param_1,uVar4);
    piStack_28 = (int *)0x2cbc4594;
    uVar17 = FUN_0c4c16a4(param_1,0x2cbc4594,piVar15,uVar9);
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar18 = FUN_0c4c0ef4();
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      uVar4 = FUN_0c4c1968(param_1,uVar4,(int)uVar17,uVar7);
      FUN_0ca46bb8();
      FUN_0c4c19e0(param_1,uVar4);
      uVar4 = extraout_r1_00;
    }
    FUN_0c4c1044(param_1,uVar4,(int)uVar17,uVar7);
  }
  if (uVar16 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar10 = *piVar15;
  *piVar15 = iVar10 + -1;
  if (0 < iVar10 + -1) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0x10);
  switch(uVar9) {
  case 0xfffffff9:
    uVar9 = (uint)*(byte *)((int)piVar15 + 0xb);
    if (uVar9 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar10 + 4))(iVar10 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar13 = piVar15[3];
    iVar12 = *(int *)(iVar10 + 0x38);
    piVar6 = unaff_r6;
    if ((*(byte *)((int)piVar15 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar14 = iVar13 << 2;
    }
    else {
      piVar6 = *(int **)(iVar10 + 0x34);
      uVar8 = *(int *)(iVar10 + 0x24) - 1U & piVar15[2] & 0x3fffffffU;
      iVar13 = piVar6[uVar8];
      piVar5 = *(int **)(iVar12 + iVar13 * 4);
      iVar14 = iVar13 << 2;
      if (piVar15 == piVar5) {
        piVar6[uVar8] = piVar15[3];
        iVar12 = *(int *)(iVar10 + 0x38);
      }
      else {
        do {
          piVar3 = piVar5;
          if (iVar13 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar13 = piVar3[3];
          piVar5 = *(int **)(iVar12 + iVar13 * 4);
          iVar14 = iVar13 << 2;
        } while (piVar15 != piVar5);
        piVar3[3] = piVar15[3];
        iVar12 = *(int *)(iVar10 + 0x38);
      }
    }
    *(uint *)(iVar12 + iVar14) = *(int *)(iVar10 + 0x3c) << 1 | 1;
    *(int *)(iVar10 + 0x3c) = iVar13;
    (**(code **)(iVar10 + 4))(iVar10 + 0x10);
    iVar13 = *(int *)(iVar10 + 0x28) + -1;
    *(int *)(iVar10 + 0x28) = iVar13;
    if (-1 < iVar13) {
      return;
    }
    iVar10 = 0;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar6 >> 0x1d;
    piVar15 = (int *)auStack_40;
    aiStack_30[1] = iVar12;
    piStack_28 = piVar6;
    puStack_24 = &stack0xffffffe8;
    if ((iVar13 == -1) && (*(short *)(iVar10 + 6) == 0xf)) {
      puVar11 = *(undefined4 **)(iVar10 + 0x20);
      uVar8 = (uint)*(byte *)(puVar11 + 1);
      piVar6 = unaff_r6;
      if (unaff_r5 < (int)uVar8) {
        piVar15 = (int *)(auStack_40 + uVar8 * -8);
        piVar6 = aiStack_30 + uVar8 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar11 + 1))) {
          piVar5 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
          iVar10 = unaff_r5;
          do {
            piVar5[2] = 0;
            piVar5[3] = 3;
            iVar10 = iVar10 + 1;
            piVar5 = piVar5 + 2;
          } while (iVar10 < (int)(uint)*(byte *)(puVar11 + 1));
        }
      }
      piVar15[3] = (int)(puVar11 + 2);
      uVar2 = *(ushort *)((int)puVar11 + 6);
      *piVar15 = unaff_r5;
      piVar15[1] = (int)piVar6;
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
    *(undefined1 *)(iVar10 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar10 + 0x68) != '\x02') {
    iVar13 = piVar15[2];
    piVar6 = (int *)piVar15[3];
    *(int **)(iVar13 + 4) = piVar6;
    *piVar6 = iVar13;
    piVar15[2] = 0;
    piVar15[3] = 0;
    piVar6 = *(int **)(iVar10 + 0x5c);
    *(int **)(iVar10 + 0x5c) = piVar15 + 2;
    piVar15[2] = iVar10 + 0x58;
    piVar15[3] = (int)piVar6;
    *piVar6 = (int)(piVar15 + 2);
    if (*(char *)(iVar10 + 0x68) == '\0') {
      iVar13 = *(int *)(iVar10 + 0x5c);
      *(undefined1 *)(iVar10 + 0x68) = 1;
      while (iVar10 + 0x58 != iVar13) {
        if (*(int *)(iVar13 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar10,iVar13 + -8);
        iVar13 = *(int *)(iVar10 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


