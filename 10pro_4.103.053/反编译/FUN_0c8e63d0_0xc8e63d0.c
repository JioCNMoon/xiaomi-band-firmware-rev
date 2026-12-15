// FUN_0c8e63d0 @ 0xc8e63d0  (thumb)

void FUN_0c8e63d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar9;
  undefined4 in_lr;
  
  iVar8 = param_1[3];
  iVar2 = FUN_0c19d3ac(iVar8);
  uVar9 = *param_1;
  FUN_0c19e294(iVar8,uVar9);
  FUN_0c19e5e0(iVar8,0xfff0b9d8);
  piVar3 = (int *)FUN_0c19df0c(iVar8,0xffffffff);
  if (piVar3 == (int *)0x0) {
    FUN_0c19fc20(iVar8,0xffffffff,0x2cccf130);
  }
  else {
    param_4 = (code *)*piVar3;
    if ((param_4 != (code *)0x0) && (param_4 = (code *)piVar3[2], 0 < (int)param_4)) {
      pcVar4 = (code *)((int)param_4 * 6);
      param_4 = (code *)0x0;
      iVar6 = piVar3[3];
      do {
        sVar1 = *(short *)(piVar3[3] + (int)param_4 * 2);
        param_4 = param_4 + 6;
        if ((sVar1 == 0) || (*(short *)(param_1 + 2) == sVar1)) {
          iVar6 = *(int *)(iVar6 + 8);
          param_4 = (code *)(iVar6 + 2);
          if (param_4 != (code *)0x0) {
            FUN_0c19e670(iVar8,0xfff0b9d8,iVar6,iVar6 >> 0x1f);
            FUN_0c19e294(iVar8,uVar9);
            FUN_0c19e5e0(iVar8,0xfff0b9d8);
            FUN_0c19e0f0(iVar8,extraout_r1,*(undefined2 *)(param_1 + 2),0);
            iVar6 = FUN_0c8e611c(iVar8);
            param_4 = *(code **)(iVar6 + 0xc);
            (*param_4)(iVar8,2,0);
          }
          break;
        }
        iVar6 = iVar6 + 0xc;
      } while (param_4 != pcVar4);
    }
  }
  iVar6 = *(int *)(iVar8 + 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 1;
  }
  else {
    iVar5 = (**(int **)(iVar8 + 0x14) + (iVar2 + 1) * 0x10) - iVar6;
    iVar2 = iVar5 >> 4;
    if (0 < iVar5) {
      *(int *)(iVar8 + 0xc) = iVar6 + 0x10;
      *(undefined1 *)(iVar6 + 8) = 0;
      while (iVar2 = iVar2 + -1, iVar2 != 0) {
        iVar6 = *(int *)(iVar8 + 0xc);
        *(int *)(iVar8 + 0xc) = iVar6 + 0x10;
        *(undefined1 *)(iVar6 + 8) = 0;
      }
      iVar5 = 0;
      iVar6 = *(int *)(iVar8 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar5 = iVar2 * 0x10;
  if (iVar2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar2 = (int)(short)(*(int **)(iVar8 + 0x14))[8];
    iVar7 = iVar2 + 1;
    if (iVar7 < 0 != SCARRY4(iVar2,1)) {
      FUN_0c1a87b4(iVar8,iVar6 + iVar5,0,iVar7,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + iVar5;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar8 + 0xc) = iVar6 + iVar5;
  return;
}


