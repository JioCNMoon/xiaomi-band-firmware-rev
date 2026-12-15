// FUN_0c6106a0 @ 0xc6106a0  (thumb)

void FUN_0c6106a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = func_0x0c597408();
  iVar2 = func_0x0c5976f0(param_1);
  iVar3 = func_0x0c596998(param_1);
  iVar5 = iVar2;
  if (iVar3 == 0x21) {
    while (iVar5 != 0) {
      iVar5 = *(int *)(iVar5 + 0x18);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x18) == 0) {
          return;
        }
        uVar4 = func_0x0c596728(iVar2,1);
                    /* WARNING: Could not recover jumptable at 0x0c6106f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iVar5 + 0x18) + 0x14))(*(int *)(iVar5 + 0x18),uVar1,uVar4);
        return;
      }
      iVar5 = func_0x0c597298();
    }
  }
  return;
}


