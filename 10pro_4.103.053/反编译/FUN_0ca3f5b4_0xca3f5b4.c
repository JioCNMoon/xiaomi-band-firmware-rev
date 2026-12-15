// FUN_0ca3f5b4 @ 0xca3f5b4  (thumb)

int FUN_0ca3f5b4(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (*param_2 == 0) {
    return -3;
  }
  iVar1 = FUN_0ca3ef60();
  if (iVar1 < 0) {
    iVar1 = -0xc;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    uVar5 = param_3 + *param_2;
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x18);
      uVar4 = (uint)*(ushort *)(param_1 + 0x98) - iVar7;
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar1 = iVar6 + (uint)CARRY4(uVar4,uVar5);
      bVar8 = uVar2 < uVar4 + uVar5;
      if ((int)((iVar3 - iVar1) - (uint)bVar8) < 0 !=
          (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar8))) {
        if ((int)((iVar6 - iVar3) - (uint)(uVar5 < uVar2)) < 0 ==
            (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar5 < uVar2)))) {
          return -0x16;
        }
        uVar4 = uVar2 - uVar5;
      }
      iVar3 = *(int *)(param_1 + 0x6c) + iVar7;
      iVar1 = FUN_0ca3f3f4(param_1,iVar3,uVar4,*(int *)(param_1 + 0x6c),uVar5,iVar6);
      iVar7 = iVar7 + uVar4;
      if (iVar1 < 0) break;
      iVar1 = func_0x0cbbb0f0(iVar3,0,uVar4);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = FUN_0ca3ef88(param_1,0x20);
      if (iVar1 < 0) {
        return iVar1;
      }
      bVar8 = CARRY4(uVar4,uVar5);
      uVar5 = uVar4 + uVar5;
      iVar6 = iVar6 + (uint)bVar8;
    }
  }
  return iVar1;
}


