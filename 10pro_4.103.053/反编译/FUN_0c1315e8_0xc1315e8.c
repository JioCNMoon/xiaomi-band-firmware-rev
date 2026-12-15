// FUN_0c1315e8 @ 0xc1315e8  (thumb)

int FUN_0c1315e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *(int *)(param_1 + 0x11dc);
  iVar2 = *(int *)(param_1 + 0x11c8);
  if ((iVar1 == param_2) && (*(int *)(param_1 + 0x11cc) == iVar2)) {
    *(int *)(param_1 + 0x11cc) = iVar2;
    return 0;
  }
  if (iVar1 != 0) {
    iVar7 = *(int *)(param_1 + 0x11e0) * 10 + 5;
    param_3 = param_3 + (300U - param_3 & 299);
    iVar2 = FUN_0c12f548(param_3,(short)iVar1 * 1000,iVar2,0);
    iVar3 = iVar7 * (*(int *)(param_1 + 0x11c8) / 1000);
    uVar4 = param_3 + 300;
    iVar6 = (uVar4 & 1) + uVar4;
    iVar5 = uVar4 + (uVar4 & 1) + iVar3 * 2;
    iVar1 = FUN_0c12f7b0(param_3,iVar6,param_1 + 0x1c0c,iVar7 * iVar1,iVar5);
    iVar7 = FUN_0c12f548(param_1 + 0x168c,*(undefined4 *)(param_1 + 0x11c8),(short)param_2 * 1000,1)
    ;
    iVar3 = FUN_0c12f7b0(param_1 + 0x168c,param_1 + 0x1c0c,iVar6,iVar3,iVar5);
    *(undefined4 *)(param_1 + 0x11cc) = *(undefined4 *)(param_1 + 0x11c8);
    return iVar3 + iVar2 + iVar1 + iVar7;
  }
  iVar1 = FUN_0c12f548(param_1 + 0x168c,iVar2,param_2 * 1000,1);
  *(undefined4 *)(param_1 + 0x11cc) = *(undefined4 *)(param_1 + 0x11c8);
  return iVar1;
}


