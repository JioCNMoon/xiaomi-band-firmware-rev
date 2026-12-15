// FUN_0c8e651c @ 0xc8e651c  (thumb)

void FUN_0c8e651c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  param_1 = (int *)*param_1;
  iVar5 = *param_1;
  param_1[1] = 0;
  iVar1 = FUN_0c19d3ac(iVar5);
  iVar3 = param_1[0x22];
  if (iVar3 != -2) {
    FUN_0c19e670(iVar5,0xfff0b9d8,iVar3,iVar3 >> 0x1f);
    FUN_0c19e670(iVar5,0xfff0b9d8,param_1[0x23],param_1[0x23] >> 0x1f);
    FUN_0c19e670(iVar5,0xfff0b9d8,param_1[0x20],param_1[0x20] >> 0x1f);
    iVar3 = FUN_0c8e611c(iVar5);
    (**(code **)(iVar3 + 0xc))(iVar5,2,0);
  }
  FUN_0c1a0940(iVar5,0xfff0b9d8,param_1[0x23]);
  param_1[0x23] = -2;
  iVar3 = *(int *)(iVar5 + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  else {
    iVar2 = (**(int **)(iVar5 + 0x14) + (iVar1 + 1) * 0x10) - iVar3;
    iVar1 = iVar2 >> 4;
    if (0 < iVar2) {
      *(int *)(iVar5 + 0xc) = iVar3 + 0x10;
      *(undefined1 *)(iVar3 + 8) = 0;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        iVar3 = *(int *)(iVar5 + 0xc);
        *(int *)(iVar5 + 0xc) = iVar3 + 0x10;
        *(undefined1 *)(iVar3 + 8) = 0;
      }
      iVar2 = 0;
      iVar3 = *(int *)(iVar5 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar2 = iVar1 * 0x10;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = (int)(short)(*(int **)(iVar5 + 0x14))[8];
    iVar4 = iVar1 + 1;
    if (iVar4 < 0 != SCARRY4(iVar1,1)) {
      FUN_0c1a87b4(iVar5,iVar3 + iVar2,0,iVar4,0xfffffffe,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
      ;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + iVar2;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar5 + 0xc) = iVar3 + iVar2;
  return;
}


