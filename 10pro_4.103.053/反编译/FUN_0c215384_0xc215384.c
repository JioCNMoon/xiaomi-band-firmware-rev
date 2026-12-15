// FUN_0c215384 @ 0xc215384  (thumb)

void FUN_0c215384(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int iVar12;
  int unaff_r5;
  int *unaff_r6;
  int iVar13;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  uint uStack_18;
  undefined4 uStack_14;
  
  if ((0xfffffff4 < *(uint *)(param_2 + 0x14)) &&
     (iVar7 = **(int **)(param_2 + 0x10) + -1, **(int **)(param_2 + 0x10) = iVar7, iVar7 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(param_2 + 0x1c)) &&
     (iVar7 = **(int **)(param_2 + 0x18) + -1, **(int **)(param_2 + 0x18) = iVar7, iVar7 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  piVar8 = *(int **)(param_2 + 8);
  uStack_18 = *(uint *)(param_2 + 0xc);
  if ((uStack_18 < 0xfffffff5) || (iVar7 = *piVar8, *piVar8 = iVar7 + -1, 0 < iVar7 + -1)) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  switch(uStack_18) {
  case 0xfffffff9:
    uStack_18 = (uint)*(byte *)((int)piVar8 + 0xb);
    if (uStack_18 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar7 + 4))(iVar7 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar12 = piVar8[3];
    iVar11 = *(int *)(iVar7 + 0x38);
    piVar6 = unaff_r6;
    uStack_14 = unaff_r4;
    if ((*(byte *)((int)piVar8 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar13 = iVar12 << 2;
    }
    else {
      piVar6 = *(int **)(iVar7 + 0x34);
      uVar9 = *(int *)(iVar7 + 0x24) - 1U & piVar8[2] & 0x3fffffffU;
      iVar12 = piVar6[uVar9];
      piVar4 = *(int **)(iVar11 + iVar12 * 4);
      iVar13 = iVar12 << 2;
      if (piVar8 == piVar4) {
        piVar6[uVar9] = piVar8[3];
        iVar11 = *(int *)(iVar7 + 0x38);
      }
      else {
        do {
          piVar3 = piVar4;
          if (iVar12 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar12 = piVar3[3];
          piVar4 = *(int **)(iVar11 + iVar12 * 4);
          iVar13 = iVar12 << 2;
        } while (piVar8 != piVar4);
        piVar3[3] = piVar8[3];
        iVar11 = *(int *)(iVar7 + 0x38);
      }
    }
    *(uint *)(iVar11 + iVar13) = *(int *)(iVar7 + 0x3c) << 1 | 1;
    *(int *)(iVar7 + 0x3c) = iVar12;
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
    iVar12 = *(int *)(iVar7 + 0x28) + -1;
    *(int *)(iVar7 + 0x28) = iVar12;
    if (-1 < iVar12) {
      return;
    }
    iVar7 = 0;
    uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar6 >> 0x1d;
    piVar8 = (int *)auStack_40;
    aiStack_30[1] = iVar11;
    piStack_28 = piVar6;
    puStack_24 = &uStack_18;
    if ((iVar12 == -1) && (*(short *)(iVar7 + 6) == 0xf)) {
      puVar10 = *(undefined4 **)(iVar7 + 0x20);
      uVar9 = (uint)*(byte *)(puVar10 + 1);
      piVar6 = unaff_r6;
      if (unaff_r5 < (int)uVar9) {
        piVar8 = (int *)(auStack_40 + uVar9 * -8);
        piVar6 = aiStack_30 + uVar9 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
          piVar4 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
          iVar7 = unaff_r5;
          do {
            piVar4[2] = 0;
            piVar4[3] = 3;
            iVar7 = iVar7 + 1;
            piVar4 = piVar4 + 2;
          } while (iVar7 < (int)(uint)*(byte *)(puVar10 + 1));
        }
      }
      piVar8[3] = (int)(puVar10 + 2);
      uVar2 = *(ushort *)((int)puVar10 + 6);
      *piVar8 = unaff_r5;
      piVar8[1] = (int)piVar6;
      piVar8[2] = (uint)uVar2;
      (*(code *)*puVar10)(uVar5,(code *)*puVar10,uStack_18,uStack_14);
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
    iVar12 = piVar8[2];
    piVar6 = (int *)piVar8[3];
    *(int **)(iVar12 + 4) = piVar6;
    *piVar6 = iVar12;
    piVar8[2] = 0;
    piVar8[3] = 0;
    puVar10 = *(undefined4 **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar8 + 2;
    piVar8[2] = iVar7 + 0x58;
    piVar8[3] = (int)puVar10;
    *puVar10 = piVar8 + 2;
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


