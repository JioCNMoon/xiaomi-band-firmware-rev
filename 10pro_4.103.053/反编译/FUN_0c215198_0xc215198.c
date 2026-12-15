// FUN_0c215198 @ 0xc215198  (thumb)

void FUN_0c215198(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  int iVar9;
  int unaff_r5;
  int *piVar10;
  int *unaff_r6;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 **ppuStack_24;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x40) <= param_2) {
    uVar13 = 0xc2151e5;
    uVar14 = FUN_0ca3dfe4(0x2cbe1774,0x8f9,0);
    iVar9 = (int)((ulonglong)uVar14 >> 0x20);
    iVar6 = (int)uVar14;
    puStack_18 = &stack0xfffffff0;
    uStack_14 = uVar13;
    if ((0xfffffff4 < *(uint *)(iVar9 + 0xc)) &&
       (iVar7 = **(int **)(iVar9 + 8) + -1, **(int **)(iVar9 + 8) = iVar7, iVar7 < 1)) {
      FUN_0c2149a4();
    }
    if ((0xfffffff4 < *(uint *)(iVar9 + 0x14)) &&
       (iVar7 = **(int **)(iVar9 + 0x10) + -1, **(int **)(iVar9 + 0x10) = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(iVar6);
    }
    if ((0xfffffff4 < *(uint *)(iVar9 + 0x1c)) &&
       (iVar7 = **(int **)(iVar9 + 0x18) + -1, **(int **)(iVar9 + 0x18) = iVar7, iVar7 < 1)) {
      FUN_0c2149a4(iVar6);
    }
                    /* WARNING: Could not recover jumptable at 0x0c21523a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 4))(iVar6 + 0x10,iVar9);
    return;
  }
  puVar12 = (undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 8);
  piVar10 = *(int **)(*(int *)(param_1 + 0x28) + param_2 * 8);
  puStack_18 = (undefined1 *)puVar12[1];
  *puVar12 = param_3;
  puVar12[1] = param_4;
  if ((puStack_18 < (undefined1 *)0xfffffff5) ||
     (iVar6 = *piVar10, *piVar10 = iVar6 + -1, 0 < iVar6 + -1)) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  switch(puStack_18) {
  case (undefined1 *)0xfffffff9:
    puStack_18 = (undefined1 *)(uint)*(byte *)((int)piVar10 + 0xb);
    if (puStack_18 < (undefined1 *)0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 + 4))(iVar6 + 0x10);
      return;
    }
  case (undefined1 *)0xfffffff8:
    iVar9 = piVar10[3];
    iVar7 = *(int *)(iVar6 + 0x38);
    piVar5 = unaff_r6;
    uStack_14 = unaff_r4;
    if ((*(byte *)((int)piVar10 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar11 = iVar9 << 2;
    }
    else {
      piVar5 = *(int **)(iVar6 + 0x34);
      uVar8 = *(int *)(iVar6 + 0x24) - 1U & piVar10[2] & 0x3fffffffU;
      iVar9 = piVar5[uVar8];
      piVar4 = *(int **)(iVar7 + iVar9 * 4);
      iVar11 = iVar9 << 2;
      if (piVar10 == piVar4) {
        piVar5[uVar8] = piVar10[3];
        iVar7 = *(int *)(iVar6 + 0x38);
      }
      else {
        do {
          piVar3 = piVar4;
          if (iVar9 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar9 = piVar3[3];
          piVar4 = *(int **)(iVar7 + iVar9 * 4);
          iVar11 = iVar9 << 2;
        } while (piVar10 != piVar4);
        piVar3[3] = piVar10[3];
        iVar7 = *(int *)(iVar6 + 0x38);
      }
    }
    *(uint *)(iVar7 + iVar11) = *(int *)(iVar6 + 0x3c) << 1 | 1;
    *(int *)(iVar6 + 0x3c) = iVar9;
    (**(code **)(iVar6 + 4))(iVar6 + 0x10);
    iVar9 = *(int *)(iVar6 + 0x28) + -1;
    *(int *)(iVar6 + 0x28) = iVar9;
    if (-1 < iVar9) {
      return;
    }
    iVar6 = 0;
    uVar13 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar5 >> 0x1d;
    piVar10 = (int *)auStack_40;
    aiStack_30[1] = iVar7;
    piStack_28 = piVar5;
    ppuStack_24 = &puStack_18;
    if ((iVar9 == -1) && (*(short *)(iVar6 + 6) == 0xf)) {
      puVar12 = *(undefined4 **)(iVar6 + 0x20);
      uVar8 = (uint)*(byte *)(puVar12 + 1);
      piVar5 = unaff_r6;
      if (unaff_r5 < (int)uVar8) {
        piVar10 = (int *)(auStack_40 + uVar8 * -8);
        piVar5 = aiStack_30 + uVar8 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar12 + 1))) {
          piVar4 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
          iVar6 = unaff_r5;
          do {
            piVar4[2] = 0;
            piVar4[3] = 3;
            iVar6 = iVar6 + 1;
            piVar4 = piVar4 + 2;
          } while (iVar6 < (int)(uint)*(byte *)(puVar12 + 1));
        }
      }
      piVar10[3] = (int)(puVar12 + 2);
      uVar2 = *(ushort *)((int)puVar12 + 6);
      *piVar10 = unaff_r5;
      piVar10[1] = (int)piVar5;
      piVar10[2] = (uint)uVar2;
      (*(code *)*puVar12)(uVar13,(code *)*puVar12,puStack_18,uStack_14);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  default:
LAB_0c214a40:
    FUN_0ca4ef40(6,0,0x2cbe1960);
  case (undefined1 *)0xfffffffd:
    FUN_0ca47fd4();
code_r0x0c214a4e:
    *(undefined1 *)(iVar6 + 0x68) = 0;
    return;
  case (undefined1 *)0xfffffffe:
  case (undefined1 *)0xffffffff:
    break;
  }
  if (*(char *)(iVar6 + 0x68) != '\x02') {
    iVar9 = piVar10[2];
    piVar5 = (int *)piVar10[3];
    *(int **)(iVar9 + 4) = piVar5;
    *piVar5 = iVar9;
    piVar10[2] = 0;
    piVar10[3] = 0;
    puVar12 = *(undefined4 **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = piVar10 + 2;
    piVar10[2] = iVar6 + 0x58;
    piVar10[3] = (int)puVar12;
    *puVar12 = piVar10 + 2;
    if (*(char *)(iVar6 + 0x68) == '\0') {
      iVar9 = *(int *)(iVar6 + 0x5c);
      *(undefined1 *)(iVar6 + 0x68) = 1;
      while (iVar6 + 0x58 != iVar9) {
        if (*(int *)(iVar9 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar6,iVar9 + -8);
        iVar9 = *(int *)(iVar6 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


