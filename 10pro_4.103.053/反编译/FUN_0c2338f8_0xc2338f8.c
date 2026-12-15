// FUN_0c2338f8 @ 0xc2338f8  (thumb)

void FUN_0c2338f8(int param_1,undefined4 param_2,int *param_3,uint param_4,byte *param_5,
                 undefined4 param_6,int *param_7,uint param_8)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar7;
  int *extraout_r1_02;
  int *extraout_r1_03;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int unaff_r5;
  int *unaff_r6;
  int iVar12;
  undefined8 uVar13;
  int aiStack_40 [4];
  int aiStack_30 [2];
  int *piStack_28;
  
  aiStack_30[0] = *(int *)(param_1 + 0xc0);
  aiStack_30[1] = *(undefined4 *)(param_1 + 0xc4);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  iVar5 = func_0x0c5975d8(param_5);
  if (((iVar5 != 0) && (*param_5 - 0x30 < 10)) ||
     (aiStack_40[3] = iVar5, iVar6 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),param_5),
     iVar5 = aiStack_40[3], iVar6 == 0)) {
    uVar13 = FUN_0c2310e4(param_1,param_5,iVar5);
    if ((int)((ulonglong)uVar13 >> 0x20) == 6) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar13);
    }
  }
  aiStack_40[0] = 0x2703;
  FUN_0c224d80(param_1,0x2703,aiStack_30[0],aiStack_30[1],iVar6);
  piVar7 = extraout_r1;
  if ((0xfffffff4 < param_4) && (iVar5 = *param_3, *param_3 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,param_3,param_4);
    piVar7 = extraout_r1_03;
  }
  if (0xd3 < iVar6) {
    piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar6 * 4);
    iVar5 = *piVar7;
    *piVar7 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c210220();
      piVar7 = extraout_r1_02;
    }
  }
  if (param_8 < 0xfffffff5) {
    aiStack_40[0] = 0x2700;
    FUN_0c224d80(param_1,piVar7,param_3,param_4,0x3d);
  }
  else {
    *param_7 = *param_7 + 1;
    aiStack_40[0] = 0x2700;
    FUN_0c224d80(param_1,piVar7,param_3,param_4,0x3d);
    iVar5 = *param_7;
    *param_7 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,param_7,param_8);
    }
  }
  if (param_4 < 0xfffffff5) {
    aiStack_40[0] = 0x2703;
    FUN_0c224d80(param_1,0x2703,param_7,param_8,0x3e);
    return;
  }
  *param_3 = *param_3 + 1;
  aiStack_40[0] = 0x2703;
  FUN_0c224d80(param_1,0x2703,param_7,param_8,0x3e);
  iVar6 = *param_3;
  iVar5 = iVar6 + -1;
  *param_3 = iVar5;
  if (iVar5 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,param_3,param_4);
    iVar6 = *param_3 + -1;
    *param_3 = iVar6;
  }
  else {
    iVar6 = iVar6 + -2;
    *param_3 = iVar6;
  }
  if (0 < iVar6) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  switch(param_4) {
  case 0xfffffff9:
    param_4 = (uint)*(byte *)((int)param_3 + 0xb);
    if (param_4 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 + 4))(iVar5 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar6 = param_3[3];
    iVar11 = *(int *)(iVar5 + 0x38);
    piVar7 = unaff_r6;
    if ((*(byte *)((int)param_3 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar12 = iVar6 << 2;
    }
    else {
      piVar7 = *(int **)(iVar5 + 0x34);
      uVar9 = *(int *)(iVar5 + 0x24) - 1U & param_3[2] & 0x3fffffffU;
      iVar6 = piVar7[uVar9];
      piVar3 = *(int **)(iVar11 + iVar6 * 4);
      iVar12 = iVar6 << 2;
      if (param_3 == piVar3) {
        piVar7[uVar9] = param_3[3];
        iVar11 = *(int *)(iVar5 + 0x38);
      }
      else {
        do {
          piVar8 = piVar3;
          if (iVar6 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar6 = piVar8[3];
          piVar3 = *(int **)(iVar11 + iVar6 * 4);
          iVar12 = iVar6 << 2;
        } while (param_3 != piVar3);
        piVar8[3] = param_3[3];
        iVar11 = *(int *)(iVar5 + 0x38);
      }
    }
    *(uint *)(iVar11 + iVar12) = *(int *)(iVar5 + 0x3c) << 1 | 1;
    *(int *)(iVar5 + 0x3c) = iVar6;
    (**(code **)(iVar5 + 4))(iVar5 + 0x10);
    iVar6 = *(int *)(iVar5 + 0x28) + -1;
    *(int *)(iVar5 + 0x28) = iVar6;
    if (-1 < iVar6) {
      return;
    }
    iVar5 = 0;
    uVar4 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar7 >> 0x1d;
    piVar3 = aiStack_40;
    aiStack_30[1] = iVar11;
    piStack_28 = piVar7;
    if ((iVar6 == -1) && (*(short *)(iVar5 + 6) == 0xf)) {
      puVar10 = *(undefined4 **)(iVar5 + 0x20);
      uVar9 = (uint)*(byte *)(puVar10 + 1);
      piVar7 = unaff_r6;
      if (unaff_r5 < (int)uVar9) {
        piVar3 = aiStack_40 + uVar9 * -2;
        piVar7 = aiStack_30 + uVar9 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar7,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar10 + 1))) {
          piVar8 = piVar7 + (unaff_r5 + 0x1fffffff) * 2;
          iVar5 = unaff_r5;
          do {
            piVar8[2] = 0;
            piVar8[3] = 3;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 2;
          } while (iVar5 < (int)(uint)*(byte *)(puVar10 + 1));
        }
      }
      piVar3[3] = (int)(puVar10 + 2);
      uVar2 = *(ushort *)((int)puVar10 + 6);
      *piVar3 = unaff_r5;
      piVar3[1] = (int)piVar7;
      piVar3[2] = (uint)uVar2;
      (*(code *)*puVar10)(uVar4,(code *)*puVar10,param_4,unaff_r4);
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
    *(undefined1 *)(iVar5 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar5 + 0x68) != '\x02') {
    iVar6 = param_3[2];
    piVar7 = (int *)param_3[3];
    *(int **)(iVar6 + 4) = piVar7;
    *piVar7 = iVar6;
    param_3[2] = 0;
    param_3[3] = 0;
    puVar10 = *(undefined4 **)(iVar5 + 0x5c);
    *(int **)(iVar5 + 0x5c) = param_3 + 2;
    param_3[2] = iVar5 + 0x58;
    param_3[3] = (int)puVar10;
    *puVar10 = param_3 + 2;
    if (*(char *)(iVar5 + 0x68) == '\0') {
      iVar6 = *(int *)(iVar5 + 0x5c);
      *(undefined1 *)(iVar5 + 0x68) = 1;
      while (iVar5 + 0x58 != iVar6) {
        if (*(int *)(iVar6 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar5,iVar6 + -8);
        iVar6 = *(int *)(iVar5 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


