// FUN_0c4f0064 @ 0xc4f0064  (thumb)

void FUN_0c4f0064(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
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
  
  iVar6 = *(int *)(param_1 + 0x10);
  if (param_4 < 0xfffffff5) {
    return;
  }
  FUN_0c271450();
  iVar9 = *param_3;
  *param_3 = iVar9 + -1;
  if (0 < iVar9 + -1) {
    return;
  }
  iVar6 = *(int *)(iVar6 + 0x10);
  switch(param_4) {
  case 0xfffffff9:
    param_4 = (uint)*(byte *)((int)param_3 + 0xb);
    if (param_4 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar6 + 4))(iVar6 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar9 = param_3[3];
    iVar11 = *(int *)(iVar6 + 0x38);
    piVar5 = unaff_r6;
    if ((*(byte *)((int)param_3 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar12 = iVar9 << 2;
    }
    else {
      piVar5 = *(int **)(iVar6 + 0x34);
      uVar8 = *(int *)(iVar6 + 0x24) - 1U & param_3[2] & 0x3fffffffU;
      iVar9 = piVar5[uVar8];
      piVar3 = *(int **)(iVar11 + iVar9 * 4);
      iVar12 = iVar9 << 2;
      if (param_3 == piVar3) {
        piVar5[uVar8] = param_3[3];
        iVar11 = *(int *)(iVar6 + 0x38);
      }
      else {
        do {
          piVar7 = piVar3;
          if (iVar9 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar9 = piVar7[3];
          piVar3 = *(int **)(iVar11 + iVar9 * 4);
          iVar12 = iVar9 << 2;
        } while (param_3 != piVar3);
        piVar7[3] = param_3[3];
        iVar11 = *(int *)(iVar6 + 0x38);
      }
    }
    *(uint *)(iVar11 + iVar12) = *(int *)(iVar6 + 0x3c) << 1 | 1;
    *(int *)(iVar6 + 0x3c) = iVar9;
    (**(code **)(iVar6 + 4))(iVar6 + 0x10);
    iVar9 = *(int *)(iVar6 + 0x28) + -1;
    *(int *)(iVar6 + 0x28) = iVar9;
    if (-1 < iVar9) {
      return;
    }
    iVar6 = 0;
    uVar13 = 0xc2102b7;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar5 >> 0x1d;
    piVar3 = (int *)auStack_40;
    aiStack_30[1] = iVar11;
    piStack_28 = piVar5;
    puStack_24 = &stack0xffffffe8;
    uStack_1c = uVar13;
    if ((iVar9 == -1) && (*(short *)(iVar6 + 6) == 0xf)) {
      puVar10 = *(undefined4 **)(iVar6 + 0x20);
      uVar8 = (uint)*(byte *)(puVar10 + 1);
      piVar5 = unaff_r6;
      if (unaff_r5 < (int)uVar8) {
        piVar3 = (int *)(auStack_40 + uVar8 * -8);
        piVar5 = aiStack_30 + uVar8 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
          piVar7 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
          iVar6 = unaff_r5;
          do {
            piVar7[2] = 0;
            piVar7[3] = 3;
            iVar6 = iVar6 + 1;
            piVar7 = piVar7 + 2;
          } while (iVar6 < (int)(uint)*(byte *)(puVar10 + 1));
        }
      }
      piVar3[3] = (int)(puVar10 + 2);
      uVar2 = *(ushort *)((int)puVar10 + 6);
      *piVar3 = unaff_r5;
      piVar3[1] = (int)piVar5;
      piVar3[2] = (uint)uVar2;
      (*(code *)*puVar10)(uVar4,(code *)*puVar10,param_4,unaff_r4);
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
    iVar9 = param_3[2];
    piVar5 = (int *)param_3[3];
    *(int **)(iVar9 + 4) = piVar5;
    *piVar5 = iVar9;
    param_3[2] = 0;
    param_3[3] = 0;
    piVar5 = *(int **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = param_3 + 2;
    param_3[2] = iVar6 + 0x58;
    param_3[3] = (int)piVar5;
    *piVar5 = (int)(param_3 + 2);
    if (*(char *)(iVar6 + 0x68) == '\0') {
      iVar9 = *(int *)(iVar6 + 0x5c);
      *(undefined1 *)(iVar6 + 0x68) = 1;
      while (iVar6 + 0x58 != iVar9) {
        if (*(int *)(iVar9 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar6,iVar9 + -8);
        iVar9 = *(int *)(iVar6 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


