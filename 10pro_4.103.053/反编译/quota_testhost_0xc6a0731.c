// quota_testhost @ 0xc6a0731  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quota_testhost(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = _DAT_0c6a07ec;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6a07fc,_DAT_0c6a07f8,_DAT_0c6a07f4);
  }
  else {
    iVar3 = *_DAT_0c6a07ec;
    if (iVar3 == 0) {
      iVar3 = func_0x0c596910(0x30);
      *piVar1 = iVar3;
    }
    uVar2 = func_0x0c6a4098();
    iVar5 = *piVar1;
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    iVar3 = *(int *)(iVar5 + 0x14);
    if (iVar3 != 0) {
      *(int *)(iVar5 + 0x18) = param_1;
      uVar2 = (**(code **)(iVar3 + 0xb8))(iVar3,0,param_1);
      iVar4 = *piVar1;
      *(undefined4 *)(iVar5 + 0x1c) = uVar2;
      iVar3 = *(int *)(iVar4 + 0x14);
      uVar2 = (**(code **)(iVar3 + 0xbc))(iVar3,0,param_1);
      iVar6 = *piVar1;
      *(undefined4 *)(iVar4 + 0x20) = uVar2;
      iVar3 = *(int *)(iVar6 + 0x14);
      uVar2 = (**(code **)(iVar3 + 0xc0))(iVar3,0,param_1);
      iVar5 = *piVar1;
      *(undefined4 *)(iVar6 + 0x24) = uVar2;
      iVar3 = *(int *)(iVar5 + 0x14);
      uVar2 = (**(code **)(iVar3 + 0xc4))(iVar3,0,param_1);
      iVar3 = *piVar1;
      *(undefined4 *)(iVar5 + 0x28) = uVar2;
      func_0x0c6a02a8(param_1,iVar3);
                    /* WARNING: Could not recover jumptable at 0x0c6a07c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(*piVar1 + 0x14) + 0x5c))
                (*(int *)(*piVar1 + 0x14),_DAT_0c6a07f0,param_1,0);
      return;
    }
  }
  return;
}


