// FUN_0c8dd4c0 @ 0xc8dd4c0  (thumb)

void FUN_0c8dd4c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar8 = *(int *)(param_1 + 0xc);
  uVar2 = func_0x0c5976f0();
  iVar3 = FUN_0c19d3ac(iVar8);
  FUN_0c19e154(iVar8,0x2cccdd5c);
  FUN_0c19e5e0(iVar8,0xfff0b9d8);
  iVar4 = FUN_0c19d6c0(iVar8,0xffffffff);
  if (((iVar4 < 1) || (piVar5 = (int *)FUN_0c19df0c(iVar8,0xffffffff), piVar5 == (int *)0x0)) ||
     (*piVar5 == 0)) {
    return;
  }
  FUN_0c19d3c4(iVar8,0xfffffffe);
  FUN_0c19e294(iVar8,uVar2);
  FUN_0c19e5e0(iVar8,0xfff0b9d8);
  FUN_0c19e800(iVar8,0xffffffff,1);
  FUN_0c19e420(iVar8,0xffffffff,0x2cccddd8);
  iVar4 = *piVar5;
  FUN_0c19e0bc(iVar8);
  while (iVar6 = FUN_0c19f250(iVar8,0xfffffffe), iVar6 != 0) {
    uVar1 = FUN_0c19dc40(iVar8,0xfffffffe,0);
    FUN_0c8b85fc(iVar4,uVar1,uVar2);
    FUN_0c19d3c4(iVar8,0xfffffffe);
  }
  FUN_0c19d3c4(iVar8,0xfffffffe);
  FUN_0c19e704(iVar8,0,0);
  FUN_0c19ea14(iVar8,0xfffffffe,0x2cccddd8);
  iVar4 = *(int *)(iVar8 + 0xc);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  else {
    iVar6 = (**(int **)(iVar8 + 0x14) + (iVar3 + 1) * 0x10) - iVar4;
    iVar3 = iVar6 >> 4;
    if (0 < iVar6) {
      *(int *)(iVar8 + 0xc) = iVar4 + 0x10;
      *(undefined1 *)(iVar4 + 8) = 0;
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        iVar4 = *(int *)(iVar8 + 0xc);
        *(int *)(iVar8 + 0xc) = iVar4 + 0x10;
        *(undefined1 *)(iVar4 + 8) = 0;
      }
      iVar6 = 0;
      iVar4 = *(int *)(iVar8 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar6 = iVar3 * 0x10;
  if (iVar3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar3 = (int)(short)(*(int **)(iVar8 + 0x14))[8];
    iVar7 = iVar3 + 1;
    if (iVar7 < 0 != SCARRY4(iVar3,1)) {
      FUN_0c1a87b4(iVar8,iVar4 + iVar6,0,iVar7,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + iVar6;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar8 + 0xc) = iVar4 + iVar6;
  return;
}


