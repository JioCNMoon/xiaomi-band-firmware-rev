// FUN_0c1a0e50 @ 0xc1a0e50  (thumb)

void FUN_0c1a0e50(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar7;
  undefined4 in_lr;
  
  iVar1 = FUN_0c19d2a8(param_1,param_3);
  if (iVar1 == 0) {
    FUN_0c19fbac(param_1,0x2cbbcd68,0x2cbbcd54);
  }
  iVar1 = *param_2;
  if (iVar1 != 0) {
    piVar7 = param_2 + 2;
    do {
      iVar1 = piVar7[-1];
      if (iVar1 == 0) {
        FUN_0c19e274(param_1);
      }
      else {
        if (0 < (int)param_3) {
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
            FUN_0c19d650(param_1,-param_3);
          } while (param_3 != uVar5);
          iVar1 = piVar7[-1];
        }
        FUN_0c19e1e8(param_1,iVar1,param_3);
      }
      FUN_0c19ea14(param_1,-2 - param_3,piVar7[-2]);
      iVar1 = *piVar7;
      piVar7 = piVar7 + 2;
    } while (iVar1 != 0);
  }
  iVar6 = *(int *)(param_1 + 0xc);
  if ((int)param_3 < 0) {
    iVar2 = (**(int **)(param_1 + 0x14) + (~param_3 + 1) * 0x10) - iVar6;
    iVar3 = iVar2 >> 4;
    if (0 < iVar2) {
      *(int *)(param_1 + 0xc) = iVar6 + 0x10;
      *(undefined1 *)(iVar6 + 8) = 0;
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        iVar1 = *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar1 + 0x10;
        *(undefined1 *)(iVar1 + 8) = 0;
      }
      iVar2 = 0;
      iVar6 = *(int *)(param_1 + 0xc);
      goto LAB_0c19d404;
    }
  }
  else {
    iVar3 = ~param_3 + 1;
  }
  iVar2 = iVar3 * 0x10;
  if (iVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = (int)(short)(*(int **)(param_1 + 0x14))[8];
    iVar4 = iVar3 + 1;
    if (iVar4 < 0 != SCARRY4(iVar3,1)) {
      FUN_0c1a87b4(param_1,iVar6 + iVar2,0,iVar4,iVar1,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(param_1 + 0xc) = iVar6 + iVar2;
  return;
}


