// FUN_0c733508 @ 0xc733508  (thumb)

void FUN_0c733508(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  puVar3 = (undefined4 *)(param_1 + 0x24);
  uVar2 = (**(code **)(iRam200eb21c + 0x18))();
  iVar4 = 0;
  *puVar3 = uVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = iRam200eb204;
  if ((iRam200eb204 != 0) && (iVar5 = *(int *)(iRam200eb204 + 4), iRam200eb204 != iVar5)) {
    do {
      *(int *)(param_1 + 0x28) = iVar4 + 1;
      uVar2 = (**(code **)(iVar5 + 0x24))(iVar5);
      puVar3[iVar4 * 3 + 2] = uVar2;
      puVar3[iVar4 * 3 + 3] = *(undefined4 *)(iVar5 + 0x10);
      puVar3[iVar4 * 3 + 4] = *(undefined4 *)(iVar5 + 0xc);
      iVar5 = *(int *)(iVar5 + 4);
      if (iVar1 == iVar5) break;
      iVar4 = *(int *)(param_1 + 0x28);
    } while (iVar4 < 0x20);
  }
  (*(code *)0x1c0658c5)(param_1 + 0x1ac,puVar3);
  return;
}


