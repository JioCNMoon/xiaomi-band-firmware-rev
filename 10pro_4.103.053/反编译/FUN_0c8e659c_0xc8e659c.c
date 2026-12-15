// FUN_0c8e659c @ 0xc8e659c  (thumb)

void FUN_0c8e659c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar5 = (*(int **)(param_1 + 0xc))[1];
  if (iVar5 == -2) {
    return;
  }
  iVar4 = **(int **)(param_1 + 0xc);
  iVar1 = FUN_0c19d3ac(iVar4);
  FUN_0c19e670(iVar4,0xfff0b9d8,iVar5,iVar5 >> 0x1f);
  FUN_0c19e294(iVar4,param_1);
  FUN_0c19e5e0(iVar4,0xfff0b9d8);
  iVar5 = FUN_0c8e611c(iVar4);
  (**(code **)(iVar5 + 0xc))(iVar4,1,0);
  iVar5 = *(int *)(iVar4 + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  else {
    iVar2 = (**(int **)(iVar4 + 0x14) + (iVar1 + 1) * 0x10) - iVar5;
    iVar1 = iVar2 >> 4;
    if (0 < iVar2) {
      *(int *)(iVar4 + 0xc) = iVar5 + 0x10;
      *(undefined1 *)(iVar5 + 8) = 0;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        iVar5 = *(int *)(iVar4 + 0xc);
        *(int *)(iVar4 + 0xc) = iVar5 + 0x10;
        *(undefined1 *)(iVar5 + 8) = 0;
      }
      iVar2 = 0;
      iVar5 = *(int *)(iVar4 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar2 = iVar1 * 0x10;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = (int)(short)(*(int **)(iVar4 + 0x14))[8];
    iVar3 = iVar1 + 1;
    if (iVar3 < 0 != SCARRY4(iVar1,1)) {
      FUN_0c1a87b4(iVar4,iVar5 + iVar2,0,iVar3,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + iVar2;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar4 + 0xc) = iVar5 + iVar2;
  return;
}


