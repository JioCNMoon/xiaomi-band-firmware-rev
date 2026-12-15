// FUN_0c297920 @ 0xc297920  (thumb)

int FUN_0c297920(int param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c2be79c(&uStack_38);
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar5 = 0;
  uVar1 = 0xffffffffffffffff;
  do {
    while( true ) {
      iVar6 = (int)((ulonglong)uVar1 >> 0x20);
      iVar4 = *piVar3;
      if (*(int *)(iVar4 + 500) == 0) break;
LAB_0c29794e:
      piVar3 = (int *)piVar3[2];
      if (piVar3 == (int *)0x0) goto LAB_0c297982;
    }
    uVar8 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(iVar4 + 0x118),
                         *(undefined4 *)(iVar4 + 0x11c),*(undefined4 *)(iVar4 + 0x120),
                         *(undefined4 *)(iVar4 + 0x124));
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    bVar7 = (uint)uVar1 < (uint)uVar8;
    if ((int)((iVar6 - iVar2) - (uint)bVar7) < 0 ==
        (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar7))) goto LAB_0c29794e;
    piVar3 = (int *)piVar3[2];
    iVar5 = iVar4;
    uVar1 = uVar8;
  } while (piVar3 != (int *)0x0);
LAB_0c297982:
  if (iVar5 != 0) {
    for (piVar3 = *(int **)(param_2 + 8); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
      if (iVar5 == *piVar3) {
        FUN_0c2ad9f0(param_2 + 8,piVar3,0);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
        *(undefined4 *)(iVar5 + 0x2e8) = 0;
        break;
      }
    }
    *(int *)(*(int *)(param_1 + 0x800) + 0x18) = *(int *)(*(int *)(param_1 + 0x800) + 0x18) + -1;
  }
  return iVar5;
}


