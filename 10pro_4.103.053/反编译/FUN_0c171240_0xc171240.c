// FUN_0c171240 @ 0xc171240  (thumb)

int FUN_0c171240(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar4 = param_1 + 0x34;
    piVar1 = (int *)FUN_0c175b60(iVar4);
    if (piVar1 != (int *)0x0) {
      uVar6 = *(undefined4 *)(*piVar1 + 0x10);
      iVar2 = FUN_0c171e68(uVar6,*(undefined4 *)(param_1 + 4));
      iVar3 = (**(code **)(param_1 + 0x14))(uVar6,param_2);
      if (iVar3 == 0) {
        return iVar2;
      }
    }
    iVar2 = FUN_0c1775a8(param_1 + 0x28,param_2);
    if (iVar2 != 0) {
      uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + *(int *)(param_1 + 0x30) + -4);
      uVar6 = FUN_0c175b60(iVar4);
      FUN_0c175bcc(iVar4,uVar5,uVar6);
      return *(int *)(iVar2 + 0x10) + *(int *)(param_1 + 4);
    }
  }
  return 0;
}


