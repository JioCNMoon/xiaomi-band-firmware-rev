// FUN_0ca1b21c @ 0xca1b21c  (thumb)

undefined4 FUN_0ca1b21c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  undefined8 uVar6;
  undefined2 uStack0000002e;
  
  piVar5 = *(int **)(param_1 + 0x28);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      uVar1 = FUN_0ca19fcc();
      return uVar1;
    }
    if (piVar5 == (int *)param_2) break;
    piVar5 = (int *)*piVar5;
  }
  uVar6 = FUN_0ca3dfe4(0x2ccf87fc,0x171e,0);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  *(int **)(param_4 + 0x70) = piVar5;
  uStack0000002e = SUB42(piVar5,0);
  piVar2 = piVar5;
  for (piVar3 = *(int **)((int)uVar6 + 0x28); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (piVar3 == (int *)iVar4) goto LAB_0ca1b280;
    unaff_r5 = (int)uVar6;
    piVar2 = (int *)iVar4;
  }
  uVar6 = CONCAT44(piVar2,unaff_r5);
  FUN_0ca3dfe4(0x2ccf87fc,0x1742,0,0,param_4,piVar5);
LAB_0ca1b280:
  piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  uVar1 = FUN_0ca19f18(iVar4,piVar3);
  piVar5 = *(int **)(iVar4 + 0x28);
  if (piVar5 == (int *)0x0) {
LAB_0ca1b2a0:
    iVar4 = *(int *)piVar3[0x14];
  }
  else {
    if (piVar3 == piVar5) {
      piVar2 = (int *)(iVar4 + 0x28);
    }
    else {
      do {
        piVar2 = piVar5;
        piVar5 = (int *)*piVar2;
        if (piVar5 == (int *)0x0) goto LAB_0ca1b2a0;
      } while (piVar3 != piVar5);
    }
    *piVar2 = *piVar5;
    iVar4 = *(int *)piVar3[0x14];
  }
  if (iVar4 == 0) {
    FUN_0ca57f88(piVar3[0x13]);
    return uVar1;
  }
  return uVar1;
}


