// quota_testhost_2 @ 0xc6a0730  (thumb)

void quota_testhost_2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5e0a4,0x2cc65e90,0x2cdcf4c0);
  }
  else {
    if (iRam20108b60 == 0) {
      iRam20108b60 = func_0x0c596910(0x30);
    }
    iVar2 = iRam20108b60;
    uVar1 = FUN_0c6a4098();
    iVar3 = iRam20108b60;
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
    iVar2 = *(int *)(iVar3 + 0x14);
    if (iVar2 != 0) {
      *(int *)(iVar3 + 0x18) = param_1;
      uVar1 = (**(code **)(iVar2 + 0xb8))(iVar2,0,param_1);
      iVar2 = iRam20108b60;
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
      iVar3 = *(int *)(iVar2 + 0x14);
      uVar1 = (**(code **)(iVar3 + 0xbc))(iVar3,0,param_1);
      iVar3 = iRam20108b60;
      *(undefined4 *)(iVar2 + 0x20) = uVar1;
      iVar2 = *(int *)(iVar3 + 0x14);
      uVar1 = (**(code **)(iVar2 + 0xc0))(iVar2,0,param_1);
      iVar2 = iRam20108b60;
      *(undefined4 *)(iVar3 + 0x24) = uVar1;
      iVar3 = *(int *)(iVar2 + 0x14);
      uVar1 = (**(code **)(iVar3 + 0xc4))(iVar3,0,param_1);
      iVar3 = iRam20108b60;
      *(undefined4 *)(iVar2 + 0x28) = uVar1;
      FUN_0c6a02a8(param_1,iVar3);
                    /* WARNING: Could not recover jumptable at 0x0c6a07c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20108b60 + 0x14) + 0x5c))
                (*(int *)(iRam20108b60 + 0x14),0xc6a01ed,param_1,0);
      return;
    }
  }
  return;
}


