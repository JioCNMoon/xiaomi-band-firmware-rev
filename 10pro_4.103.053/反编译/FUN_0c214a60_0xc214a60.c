// FUN_0c214a60 @ 0xc214a60  (thumb)

void FUN_0c214a60(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 unaff_r4;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r5;
  int *unaff_r6;
  int iVar12;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  uint uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  if (param_4 < 0xfffffff5) {
    return;
  }
  iVar9 = *param_3;
  *param_3 = iVar9 + -1;
  if (0 < iVar9 + -1) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x10);
  switch(param_4) {
  case 0xfffffff9:
    param_4 = (uint)*(byte *)((int)param_3 + 0xb);
    if (param_4 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar9 + 4))(iVar9 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar11 = param_3[3];
    iVar10 = *(int *)(iVar9 + 0x38);
    piVar5 = unaff_r6;
    uStack_18 = param_4;
    uStack_14 = unaff_r4;
    iStack_10 = unaff_r5;
    if ((*(byte *)((int)param_3 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar12 = iVar11 << 2;
    }
    else {
      piVar5 = *(int **)(iVar9 + 0x34);
      uVar7 = *(int *)(iVar9 + 0x24) - 1U & param_3[2] & 0x3fffffffU;
      iVar11 = piVar5[uVar7];
      piVar3 = *(int **)(iVar10 + iVar11 * 4);
      iVar12 = iVar11 << 2;
      if (param_3 == piVar3) {
        piVar5[uVar7] = param_3[3];
        iVar10 = *(int *)(iVar9 + 0x38);
      }
      else {
        do {
          piVar6 = piVar3;
          if (iVar11 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar11 = piVar6[3];
          piVar3 = *(int **)(iVar10 + iVar11 * 4);
          iVar12 = iVar11 << 2;
        } while (param_3 != piVar3);
        piVar6[3] = param_3[3];
        iVar10 = *(int *)(iVar9 + 0x38);
      }
    }
    *(uint *)(iVar10 + iVar12) = *(int *)(iVar9 + 0x3c) << 1 | 1;
    *(int *)(iVar9 + 0x3c) = iVar11;
    (**(code **)(iVar9 + 4))(iVar9 + 0x10);
    iVar11 = *(int *)(iVar9 + 0x28) + -1;
    *(int *)(iVar9 + 0x28) = iVar11;
    if (-1 < iVar11) {
      return;
    }
    iVar9 = 0;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar5 >> 0x1d;
    piVar3 = (int *)auStack_40;
    aiStack_30[1] = iVar10;
    piStack_28 = piVar5;
    puStack_24 = &uStack_18;
    if ((iVar11 == -1) && (*(short *)(iVar9 + 6) == 0xf)) {
      puVar8 = *(undefined4 **)(iVar9 + 0x20);
      uVar7 = (uint)*(byte *)(puVar8 + 1);
      piVar5 = unaff_r6;
      if (iStack_10 < (int)uVar7) {
        piVar3 = (int *)(auStack_40 + uVar7 * -8);
        piVar5 = aiStack_30 + uVar7 * -2;
        if ((iStack_10 < 1) ||
           (func_0x0c595e30(piVar5,unaff_r6,iStack_10 << 3),
           iStack_10 < (int)(uint)*(byte *)(puVar8 + 1))) {
          piVar6 = piVar5 + (iStack_10 + 0x1fffffff) * 2;
          iVar9 = iStack_10;
          do {
            piVar6[2] = 0;
            piVar6[3] = 3;
            iVar9 = iVar9 + 1;
            piVar6 = piVar6 + 2;
          } while (iVar9 < (int)(uint)*(byte *)(puVar8 + 1));
        }
      }
      piVar3[3] = (int)(puVar8 + 2);
      uVar2 = *(ushort *)((int)puVar8 + 6);
      *piVar3 = iStack_10;
      piVar3[1] = (int)piVar5;
      piVar3[2] = (uint)uVar2;
      (*(code *)*puVar8)(uVar4,(code *)*puVar8,uStack_18,uStack_14);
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
    *(undefined1 *)(iVar9 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar9 + 0x68) != '\x02') {
    iVar11 = param_3[2];
    piVar5 = (int *)param_3[3];
    *(int **)(iVar11 + 4) = piVar5;
    *piVar5 = iVar11;
    param_3[2] = 0;
    param_3[3] = 0;
    piVar5 = *(int **)(iVar9 + 0x5c);
    *(int **)(iVar9 + 0x5c) = param_3 + 2;
    param_3[2] = iVar9 + 0x58;
    param_3[3] = (int)piVar5;
    *piVar5 = (int)(param_3 + 2);
    if (*(char *)(iVar9 + 0x68) == '\0') {
      iVar11 = *(int *)(iVar9 + 0x5c);
      *(undefined1 *)(iVar9 + 0x68) = 1;
      while (iVar9 + 0x58 != iVar11) {
        if (*(int *)(iVar11 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar9,iVar11 + -8);
        iVar11 = *(int *)(iVar9 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


