// FUN_0c3b5ff4 @ 0xc3b5ff4  (thumb)

void FUN_0c3b5ff4(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  int iVar10;
  int iVar11;
  int unaff_r5;
  int *unaff_r6;
  int iVar12;
  undefined4 uVar13;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_1c;
  
  FUN_0c271450();
  iVar7 = *param_3;
  *param_3 = iVar7 + -1;
  if (0 < iVar7 + -1) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  switch(param_4) {
  case 0xfffffff9:
    param_4 = (uint)*(byte *)((int)param_3 + 0xb);
    if (param_4 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar7 + 4))(iVar7 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar11 = param_3[3];
    iVar10 = *(int *)(iVar7 + 0x38);
    piVar5 = unaff_r6;
    if ((*(byte *)((int)param_3 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar12 = iVar11 << 2;
    }
    else {
      piVar5 = *(int **)(iVar7 + 0x34);
      uVar8 = *(int *)(iVar7 + 0x24) - 1U & param_3[2] & 0x3fffffffU;
      iVar11 = piVar5[uVar8];
      piVar3 = *(int **)(iVar10 + iVar11 * 4);
      iVar12 = iVar11 << 2;
      if (param_3 == piVar3) {
        piVar5[uVar8] = param_3[3];
        iVar10 = *(int *)(iVar7 + 0x38);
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
        iVar10 = *(int *)(iVar7 + 0x38);
      }
    }
    *(uint *)(iVar10 + iVar12) = *(int *)(iVar7 + 0x3c) << 1 | 1;
    *(int *)(iVar7 + 0x3c) = iVar11;
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
    iVar11 = *(int *)(iVar7 + 0x28) + -1;
    *(int *)(iVar7 + 0x28) = iVar11;
    if (-1 < iVar11) {
      return;
    }
    iVar7 = 0;
    uVar13 = 0xc2102b7;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar5 >> 0x1d;
    piVar3 = (int *)auStack_40;
    aiStack_30[1] = iVar10;
    piStack_28 = piVar5;
    puStack_24 = &stack0xffffffe8;
    uStack_1c = uVar13;
    if ((iVar11 == -1) && (*(short *)(iVar7 + 6) == 0xf)) {
      puVar9 = *(undefined4 **)(iVar7 + 0x20);
      uVar8 = (uint)*(byte *)(puVar9 + 1);
      piVar5 = unaff_r6;
      if (unaff_r5 < (int)uVar8) {
        piVar3 = (int *)(auStack_40 + uVar8 * -8);
        piVar5 = aiStack_30 + uVar8 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar9 + 1))) {
          piVar6 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
          iVar7 = unaff_r5;
          do {
            piVar6[2] = 0;
            piVar6[3] = 3;
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 2;
          } while (iVar7 < (int)(uint)*(byte *)(puVar9 + 1));
        }
      }
      piVar3[3] = (int)(puVar9 + 2);
      uVar2 = *(ushort *)((int)puVar9 + 6);
      *piVar3 = unaff_r5;
      piVar3[1] = (int)piVar5;
      piVar3[2] = (uint)uVar2;
      (*(code *)*puVar9)(uVar4,(code *)*puVar9,param_4,unaff_r4);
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
    break;
  }
  if (*(char *)(iVar7 + 0x68) != '\x02') {
    iVar11 = param_3[2];
    piVar5 = (int *)param_3[3];
    *(int **)(iVar11 + 4) = piVar5;
    *piVar5 = iVar11;
    param_3[2] = 0;
    param_3[3] = 0;
    piVar5 = *(int **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = param_3 + 2;
    param_3[2] = iVar7 + 0x58;
    param_3[3] = (int)piVar5;
    *piVar5 = (int)(param_3 + 2);
    if (*(char *)(iVar7 + 0x68) == '\0') {
      iVar11 = *(int *)(iVar7 + 0x5c);
      *(undefined1 *)(iVar7 + 0x68) = 1;
      while (iVar7 + 0x58 != iVar11) {
        if (*(int *)(iVar11 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar7,iVar11 + -8);
        iVar11 = *(int *)(iVar7 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


