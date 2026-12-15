// FUN_0c916508 @ 0xc916508  (thumb)

int FUN_0c916508(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *param_1;
  iVar1 = *param_2;
  if ((iVar3 != 0) && (iVar1 != 0)) {
    uVar5 = *(char *)(iVar3 + 0x13) * 900;
    uVar4 = *(char *)(iVar1 + 0x13) * 900;
    uVar2 = uVar5 + *(uint *)(iVar3 + 0xc);
    iVar3 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,*(uint *)(iVar3 + 0xc));
    uVar5 = uVar4 + *(uint *)(iVar1 + 0xc);
    iVar1 = ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*(uint *)(iVar1 + 0xc));
    return (uint)((int)((iVar1 - iVar3) - (uint)(uVar5 < uVar2)) < 0 !=
                 (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)(uVar5 < uVar2)))) -
           (uint)((int)((iVar3 - iVar1) - (uint)(uVar2 < uVar5)) < 0 !=
                 (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar2 < uVar5))));
  }
  if (iVar3 == 0) {
    iVar1 = 1 - (uint)(iVar1 == 0);
  }
  else {
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}


