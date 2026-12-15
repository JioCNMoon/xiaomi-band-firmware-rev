// FUN_0c217620 @ 0xc217620  (thumb)

void FUN_0c217620(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  int iVar10;
  int iVar11;
  int unaff_r5;
  int iVar12;
  int *unaff_r6;
  int iVar13;
  int *piVar14;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  uint uStack_18;
  undefined4 uStack_14;
  
  iVar10 = *(int *)(param_1 + 0x10);
  switch(param_4) {
  case 0xfffffff9:
    param_4 = (uint)*(byte *)(param_3 + 0xb);
    if (param_4 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar10 + 4))(iVar10 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar12 = *(int *)(param_3 + 0xc);
    iVar11 = *(int *)(iVar10 + 0x38);
    piVar6 = unaff_r6;
    uStack_18 = param_4;
    uStack_14 = unaff_r4;
    if ((*(byte *)(param_3 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar13 = iVar12 << 2;
    }
    else {
      piVar6 = *(int **)(iVar10 + 0x34);
      uVar8 = *(int *)(iVar10 + 0x24) - 1U & *(uint *)(param_3 + 8) & 0x3fffffff;
      iVar12 = piVar6[uVar8];
      iVar4 = *(int *)(iVar11 + iVar12 * 4);
      iVar13 = iVar12 << 2;
      if (param_3 == iVar4) {
        piVar6[uVar8] = *(int *)(param_3 + 0xc);
        iVar11 = *(int *)(iVar10 + 0x38);
      }
      else {
        do {
          iVar3 = iVar4;
          if (iVar12 == 0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          iVar12 = *(int *)(iVar3 + 0xc);
          iVar4 = *(int *)(iVar11 + iVar12 * 4);
          iVar13 = iVar12 << 2;
        } while (param_3 != iVar4);
        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        iVar11 = *(int *)(iVar10 + 0x38);
      }
    }
    *(uint *)(iVar11 + iVar13) = *(int *)(iVar10 + 0x3c) << 1 | 1;
    *(int *)(iVar10 + 0x3c) = iVar12;
    (**(code **)(iVar10 + 4))(iVar10 + 0x10);
    iVar12 = *(int *)(iVar10 + 0x28) + -1;
    *(int *)(iVar10 + 0x28) = iVar12;
    if (-1 < iVar12) {
      return;
    }
    iVar10 = 0;
    uVar5 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    aiStack_30[0] = (int)piVar6 >> 0x1d;
    piVar14 = (int *)auStack_40;
    aiStack_30[1] = iVar11;
    piStack_28 = piVar6;
    puStack_24 = &uStack_18;
    if ((iVar12 == -1) && (*(short *)(iVar10 + 6) == 0xf)) {
      puVar9 = *(undefined4 **)(iVar10 + 0x20);
      uVar8 = (uint)*(byte *)(puVar9 + 1);
      piVar6 = unaff_r6;
      if (unaff_r5 < (int)uVar8) {
        piVar14 = (int *)(auStack_40 + uVar8 * -8);
        piVar6 = aiStack_30 + uVar8 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(piVar6,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar9 + 1))) {
          piVar7 = piVar6 + (unaff_r5 + 0x1fffffff) * 2;
          iVar10 = unaff_r5;
          do {
            piVar7[2] = 0;
            piVar7[3] = 3;
            iVar10 = iVar10 + 1;
            piVar7 = piVar7 + 2;
          } while (iVar10 < (int)(uint)*(byte *)(puVar9 + 1));
        }
      }
      piVar14[3] = (int)(puVar9 + 2);
      uVar2 = *(ushort *)((int)puVar9 + 6);
      *piVar14 = unaff_r5;
      piVar14[1] = (int)piVar6;
      piVar14[2] = (uint)uVar2;
      (*(code *)*puVar9)(uVar5,(code *)*puVar9,uStack_18,uStack_14);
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
    iVar12 = *(int *)(param_3 + 8);
    piVar6 = *(int **)(param_3 + 0xc);
    *(int **)(iVar12 + 4) = piVar6;
    *piVar6 = iVar12;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    piVar6 = *(int **)(iVar10 + 0x5c);
    *(int *)(iVar10 + 0x5c) = param_3 + 8;
    *(int *)(param_3 + 8) = iVar10 + 0x58;
    *(int **)(param_3 + 0xc) = piVar6;
    *piVar6 = param_3 + 8;
    if (*(char *)(iVar10 + 0x68) == '\0') {
      iVar12 = *(int *)(iVar10 + 0x5c);
      *(undefined1 *)(iVar10 + 0x68) = 1;
      while (iVar10 + 0x58 != iVar12) {
        if (*(int *)(iVar12 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar10,iVar12 + -8);
        iVar12 = *(int *)(iVar10 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


