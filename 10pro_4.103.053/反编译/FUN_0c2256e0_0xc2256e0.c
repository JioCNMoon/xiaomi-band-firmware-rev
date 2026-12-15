// FUN_0c2256e0 @ 0xc2256e0  (thumb)

void FUN_0c2256e0(int param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,uint param_6
                 ,uint param_7,uint param_8)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_r4;
  int iVar9;
  int iVar10;
  int unaff_r5;
  int *unaff_r6;
  int iVar11;
  int **ppiVar12;
  undefined4 uVar13;
  int *piStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int *piStack_28;
  undefined1 *puStack_24;
  
  piStack_28 = (int *)(param_7 | 0x2700);
  piStack_40 = param_5;
  uStack_3c = param_6;
  uVar13 = 0x3d;
  if (param_6 < 0xfffffff5) {
    uStack_30 = 0x300000000;
    uStack_38 = 0x300000000;
    FUN_0c224d80();
  }
  else {
    *param_5 = *param_5 + 1;
    uStack_30 = 0x300000000;
    uStack_38 = 0x300000000;
    FUN_0c224d80();
    iVar8 = *param_5;
    *param_5 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,param_5,param_6,uVar13);
    }
  }
  piStack_28 = (int *)(param_8 | 0x2700);
  piStack_40 = param_3;
  uStack_3c = param_4;
  if (param_4 < 0xfffffff5) {
    uStack_30 = 0x300000000;
    uStack_38 = 0x300000000;
    FUN_0c224d80(param_1,piStack_28,param_5,param_6,0x3e);
    return;
  }
  uStack_30 = 0x300000000;
  uStack_38 = 0x300000000;
  iVar8 = *param_3;
  *param_3 = iVar8 + 1;
  FUN_0c224d80(param_1,iVar8 + 1,param_5,param_6,0x3e);
  iVar8 = *param_3;
  *param_3 = iVar8 + -1;
  if (0 < iVar8 + -1) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  switch(param_4) {
  case 0xfffffff9:
    param_4 = (uint)*(byte *)((int)param_3 + 0xb);
    if (param_4 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c214a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar8 + 4))(iVar8 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar10 = param_3[3];
    iVar9 = *(int *)(iVar8 + 0x38);
    piVar5 = unaff_r6;
    if ((*(byte *)((int)param_3 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar11 = iVar10 << 2;
    }
    else {
      piVar5 = *(int **)(iVar8 + 0x34);
      uVar6 = *(int *)(iVar8 + 0x24) - 1U & param_3[2] & 0x3fffffffU;
      iVar10 = piVar5[uVar6];
      piVar4 = *(int **)(iVar9 + iVar10 * 4);
      iVar11 = iVar10 << 2;
      if (param_3 == piVar4) {
        piVar5[uVar6] = param_3[3];
        iVar9 = *(int *)(iVar8 + 0x38);
      }
      else {
        do {
          piVar3 = piVar4;
          if (iVar10 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar10 = piVar3[3];
          piVar4 = *(int **)(iVar9 + iVar10 * 4);
          iVar11 = iVar10 << 2;
        } while (param_3 != piVar4);
        piVar3[3] = param_3[3];
        iVar9 = *(int *)(iVar8 + 0x38);
      }
    }
    *(uint *)(iVar9 + iVar11) = *(int *)(iVar8 + 0x3c) << 1 | 1;
    *(int *)(iVar8 + 0x3c) = iVar10;
    (**(code **)(iVar8 + 4))(iVar8 + 0x10);
    iVar10 = *(int *)(iVar8 + 0x28) + -1;
    *(int *)(iVar8 + 0x28) = iVar10;
    if (-1 < iVar10) {
      return;
    }
    iVar8 = 0;
    uVar13 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    uStack_30 = CONCAT44(iVar9,(int)piVar5 >> 0x1d);
    ppiVar12 = &piStack_40;
    piStack_28 = piVar5;
    puStack_24 = &stack0xffffffe8;
    if ((iVar10 == -1) && (*(short *)(iVar8 + 6) == 0xf)) {
      puVar7 = *(undefined4 **)(iVar8 + 0x20);
      uVar6 = (uint)*(byte *)(puVar7 + 1);
      piVar5 = unaff_r6;
      if (unaff_r5 < (int)uVar6) {
        ppiVar12 = &piStack_40 + uVar6 * -2;
        piVar5 = (int *)(&uStack_30 + -uVar6);
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar7 + 1))) {
          piVar4 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
          iVar8 = unaff_r5;
          do {
            piVar4[2] = 0;
            piVar4[3] = 3;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 2;
          } while (iVar8 < (int)(uint)*(byte *)(puVar7 + 1));
        }
      }
      ppiVar12[3] = puVar7 + 2;
      uVar2 = *(ushort *)((int)puVar7 + 6);
      *ppiVar12 = (int *)unaff_r5;
      ppiVar12[1] = piVar5;
      ppiVar12[2] = (int *)(uint)uVar2;
      (*(code *)*puVar7)(uVar13,(code *)*puVar7,param_4,unaff_r4);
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
    *(undefined1 *)(iVar8 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar8 + 0x68) != '\x02') {
    iVar10 = param_3[2];
    piVar5 = (int *)param_3[3];
    *(int **)(iVar10 + 4) = piVar5;
    *piVar5 = iVar10;
    param_3[2] = 0;
    param_3[3] = 0;
    puVar7 = *(undefined4 **)(iVar8 + 0x5c);
    *(int **)(iVar8 + 0x5c) = param_3 + 2;
    param_3[2] = iVar8 + 0x58;
    param_3[3] = (int)puVar7;
    *puVar7 = param_3 + 2;
    if (*(char *)(iVar8 + 0x68) == '\0') {
      iVar10 = *(int *)(iVar8 + 0x5c);
      *(undefined1 *)(iVar8 + 0x68) = 1;
      while (iVar8 + 0x58 != iVar10) {
        if (*(int *)(iVar10 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c214a40;
        }
        FUN_0c216590(iVar8,iVar10 + -8);
        iVar10 = *(int *)(iVar8 + 0x5c);
      }
      goto code_r0x0c214a4e;
    }
  }
  return;
}


