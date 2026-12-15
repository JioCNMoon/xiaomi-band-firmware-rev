// FUN_0c9f6db4 @ 0xc9f6db4  (thumb)

int FUN_0c9f6db4(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint *unaff_r5;
  int unaff_r6;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  piVar5 = *(int **)(param_1 + 0x14);
  if (piVar5 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf7c9c,0x127,0);
    goto LAB_0c9f6e54;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  unaff_r5 = (uint *)(iVar7 + 0xd8);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *unaff_r5;
  while( true ) {
    bVar8 = uVar1 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(unaff_r5), bVar8)) {
      *unaff_r5 = uVar2;
    }
    if (((bVar8) || (iVar6 = FUN_0ca67ca8(unaff_r5), -1 < iVar6)) ||
       ((iVar6 != -4 && (iVar6 != -0x7d)))) break;
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *unaff_r5;
  }
  cVar3 = *(char *)(iVar7 + 0xd4);
  if (cVar3 == '\0') {
    unaff_r6 = 0;
LAB_0c9f6dfc:
    piVar4 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar4;
    *piVar4 = *piVar5;
    iVar6 = FUN_0ca57f88(piVar5);
  }
  else {
    if (cVar3 != '\x01') {
      iVar6 = 0;
LAB_0c9f6df6:
      *(char *)(iVar7 + 0xd4) = cVar3 + -1;
      unaff_r6 = iVar6;
      goto LAB_0c9f6dfc;
    }
    iVar6 = (**(code **)**(undefined4 **)(iVar7 + 0xd0))(*(undefined4 **)(iVar7 + 0xd0),param_1,0);
    unaff_r6 = iVar6;
    if (-1 < iVar6) {
      cVar3 = *(char *)(iVar7 + 0xd4);
      goto LAB_0c9f6df6;
    }
  }
  ExclusiveAccess(unaff_r5);
  bVar8 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
  if (bVar8) {
    *unaff_r5 = 0x7fffffff;
    iVar6 = 0;
  }
  if (bVar8 && iVar6 == 0) {
    return unaff_r6;
  }
LAB_0c9f6e54:
  FUN_0ca67ffc(unaff_r5);
  return unaff_r6;
}


