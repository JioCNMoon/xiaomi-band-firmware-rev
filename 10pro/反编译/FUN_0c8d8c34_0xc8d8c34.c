// FUN_0c8d8c34 @ 0xc8d8c34  (thumb)

void FUN_0c8d8c34(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_2;
  iVar4 = param_1[3];
  param_1[4] = param_3;
  *param_1 = param_4;
  uVar5 = param_1[1];
  piVar7 = (int *)param_1[2];
  param_1[3] = param_4;
  *(int *)(unaff_r7 + 4) = unaff_r5;
  *(uint *)(unaff_r7 + 8) = uVar5;
  param_1[1] = param_4;
  *(int **)(unaff_r7 + 0xc) = piVar7;
  param_1[2] = param_4;
  *(int *)(unaff_r7 + 0x10) = iVar4;
  if (iVar4 != 0) {
    uVar6 = piVar7[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar6 = uVar6 & uVar5 - 1;
    }
    else if (uVar5 <= uVar6) {
      uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
    }
    *(int *)(unaff_r5 + uVar6 * 4) = unaff_r7 + 0xc;
    if (param_1[3] != 0) {
      uVar5 = param_1[1];
      uVar6 = *(uint *)(param_1[2] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar6 = uVar6 & uVar5 - 1;
      }
      else if (uVar5 <= uVar6) {
        uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
    }
    piVar7 = *(int **)(unaff_r7 + 0xc);
  }
  if (piVar7 != (int *)0x0) {
    bVar1 = *(byte *)(piVar7 + 5);
    piVar3 = (int *)*piVar7;
    while( true ) {
      piVar2 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
        FUN_0c688864(piVar7,0x24);
      }
      else {
        FUN_0c688864(piVar7,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar3 = (int *)*piVar2;
      piVar7 = piVar2;
    }
  }
  iVar4 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


