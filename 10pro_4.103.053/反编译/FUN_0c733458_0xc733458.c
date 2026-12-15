// FUN_0c733458 @ 0xc733458  (thumb)

void FUN_0c733458(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (**(code **)(iRam200eb21c + 0x18))();
  iVar3 = 0;
  *param_1 = uVar2;
  param_1[1] = 0;
  iVar1 = iRam200eb204;
  if ((iRam200eb204 != 0) && (iVar4 = *(int *)(iRam200eb204 + 4), iRam200eb204 != iVar4)) {
    do {
      param_1[1] = iVar3 + 1;
      uVar2 = (**(code **)(iVar4 + 0x24))(iVar4);
      param_1[iVar3 * 3 + 2] = uVar2;
      param_1[iVar3 * 3 + 3] = *(undefined4 *)(iVar4 + 0x10);
      param_1[iVar3 * 3 + 4] = *(undefined4 *)(iVar4 + 0xc);
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar1 == iVar4) break;
      iVar3 = param_1[1];
    } while (iVar3 < 0x20);
  }
  (*(code *)0x1c0658c5)(param_1 + 0x62,param_1);
  return;
}


