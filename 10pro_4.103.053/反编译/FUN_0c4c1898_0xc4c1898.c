// FUN_0c4c1898 @ 0xc4c1898  (thumb)

void FUN_0c4c1898(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 unaff_r4;
  int iVar12;
  int *piVar13;
  int unaff_r5;
  int *unaff_r6;
  int iVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  
  uVar6 = FUN_0c214814();
  FUN_0c214900(uVar6,param_2,param_3);
  if (param_4 == 0) {
    uVar16 = 0x200000000;
  }
  else {
    uVar16 = FUN_0c23efc4(param_1);
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    puStack_24 = (undefined1 *)param_5;
    piStack_28 = (int *)param_4;
    FUN_0c26d0d8(param_1,uVar6,(int)uVar16,uVar6);
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x40) <= param_2) {
    uVar16 = FUN_0ca3dfe4(0x2cbe1774,0x8f9,0);
    iVar12 = (int)((ulonglong)uVar16 >> 0x20);
    iVar7 = (int)uVar16;
    if ((0xfffffff4 < *(uint *)(iVar12 + 0xc)) &&
       (iVar8 = **(int **)(iVar12 + 8) + -1, **(int **)(iVar12 + 8) = iVar8, iVar8 < 1)) {
      FUN_0c2149a4();
    }
    if ((0xfffffff4 < *(uint *)(iVar12 + 0x14)) &&
       (iVar8 = **(int **)(iVar12 + 0x10) + -1, **(int **)(iVar12 + 0x10) = iVar8, iVar8 < 1)) {
      FUN_0c2149a4(iVar7);
    }
    if ((0xfffffff4 < *(uint *)(iVar12 + 0x1c)) &&
       (iVar8 = **(int **)(iVar12 + 0x18) + -1, **(int **)(iVar12 + 0x18) = iVar8, iVar8 < 1)) {
      FUN_0c2149a4(iVar7);
    }
                    /* WARNING: Could not recover jumptable at 0x0c21523a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar12);
    return;
  }
  puVar15 = (undefined8 *)(*(int *)(param_1 + 0x28) + param_2 * 8);
  piVar13 = *(int **)(*(int *)(param_1 + 0x28) + param_2 * 8);
  uVar11 = *(uint *)((int)puVar15 + 4);
  *puVar15 = uVar16;
  if ((uVar11 < 0xfffffff5) || (iVar7 = *piVar13, *piVar13 = iVar7 + -1, 0 < iVar7 + -1)) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  switch(uVar11) {
  case 0xfffffff9:
    uVar11 = (uint)*(byte *)((int)piVar13 + 0xb);
    if (uVar11 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar7 + 4))(iVar7 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar12 = piVar13[3];
    iVar8 = *(int *)(iVar7 + 0x38);
    piVar5 = unaff_r6;
    if ((*(byte *)((int)piVar13 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar14 = iVar12 << 2;
    }
    else {
      piVar5 = *(int **)(iVar7 + 0x34);
      uVar9 = *(int *)(iVar7 + 0x24) - 1U & piVar13[2] & 0x3fffffffU;
      iVar12 = piVar5[uVar9];
      piVar4 = *(int **)(iVar8 + iVar12 * 4);
      iVar14 = iVar12 << 2;
      if (piVar13 == piVar4) {
        piVar5[uVar9] = piVar13[3];
        iVar8 = *(int *)(iVar7 + 0x38);
      }
      else {
        do {
          piVar3 = piVar4;
          if (iVar12 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar12 = piVar3[3];
          piVar4 = *(int **)(iVar8 + iVar12 * 4);
          iVar14 = iVar12 << 2;
        } while (piVar13 != piVar4);
        piVar3[3] = piVar13[3];
        iVar8 = *(int *)(iVar7 + 0x38);
      }
    }
    *(uint *)(iVar8 + iVar14) = *(int *)(iVar7 + 0x3c) << 1 | 1;
    *(int *)(iVar7 + 0x3c) = iVar12;
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
    iVar12 = *(int *)(iVar7 + 0x28) + -1;
    *(int *)(iVar7 + 0x28) = iVar12;
    if (-1 < iVar12) {
      return;
    }
    iVar7 = 0;
    uVar6 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar5 >> 0x1d;
    piVar13 = (int *)auStack_40;
    aiStack_30[1] = iVar8;
    piStack_28 = piVar5;
    puStack_24 = &stack0xffffffe8;
    if ((iVar12 == -1) && (*(short *)(iVar7 + 6) == 0xf)) {
      puVar10 = *(undefined4 **)(iVar7 + 0x20);
      uVar9 = (uint)*(byte *)(puVar10 + 1);
      piVar5 = unaff_r6;
      if (unaff_r5 < (int)uVar9) {
        piVar13 = (int *)(auStack_40 + uVar9 * -8);
        piVar5 = aiStack_30 + uVar9 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
          piVar4 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
          iVar7 = unaff_r5;
          do {
            piVar4[2] = 0;
            piVar4[3] = 3;
            iVar7 = iVar7 + 1;
            piVar4 = piVar4 + 2;
          } while (iVar7 < (int)(uint)*(byte *)(puVar10 + 1));
        }
      }
      piVar13[3] = (int)(puVar10 + 2);
      uVar2 = *(ushort *)((int)puVar10 + 6);
      *piVar13 = unaff_r5;
      piVar13[1] = (int)piVar5;
      piVar13[2] = (uint)uVar2;
      (*(code *)*puVar10)(uVar6,(code *)*puVar10,uVar11,unaff_r4);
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
    *(undefined1 *)(iVar7 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar7 + 0x68) != '\x02') {
    iVar12 = piVar13[2];
    piVar5 = (int *)piVar13[3];
    *(int **)(iVar12 + 4) = piVar5;
    *piVar5 = iVar12;
    piVar13[2] = 0;
    piVar13[3] = 0;
    puVar10 = *(undefined4 **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar13 + 2;
    piVar13[2] = iVar7 + 0x58;
    piVar13[3] = (int)puVar10;
    *puVar10 = piVar13 + 2;
    if (*(char *)(iVar7 + 0x68) == '\0') {
      iVar12 = *(int *)(iVar7 + 0x5c);
      *(undefined1 *)(iVar7 + 0x68) = 1;
      while (iVar7 + 0x58 != iVar12) {
        if (*(int *)(iVar12 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar7,iVar12 + -8);
        iVar12 = *(int *)(iVar7 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


