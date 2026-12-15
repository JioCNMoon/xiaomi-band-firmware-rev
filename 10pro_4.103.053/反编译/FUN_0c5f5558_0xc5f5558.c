// FUN_0c5f5558 @ 0xc5f5558  (thumb)

void FUN_0c5f5558(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined1 *puStack_2c;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (0 < param_2[1])) {
    iVar1 = -(param_2[1] * 4 + 7U & 0xfffffff8);
    iVar4 = 0;
    puVar6 = (undefined4 *)((int)&uStack_34 + iVar1);
    do {
      uVar2 = (**(code **)(*param_2 + iVar4 * 4))();
      uVar3 = param_2[1];
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = uVar2;
    } while (iVar4 < (int)uVar3);
    (*pcRam200eb224)(param_1,auStack_30 + iVar1,uVar3 & 0xffff);
    if (0 < param_2[3]) {
      iVar4 = -(param_2[3] * 4 + 7U & 0xfffffff8);
      iVar5 = 0;
      puVar6 = (undefined4 *)((int)&uStack_34 + iVar4 + iVar1);
      puStack_2c = auStack_30 + iVar1;
      do {
        uVar2 = (**(code **)(param_2[2] + iVar5 * 4))();
        uVar3 = param_2[3];
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = uVar2;
      } while (iVar5 < (int)uVar3);
      (*pcRam200eb23c)(param_1,auStack_30 + iVar4 + iVar1,uVar3 & 0xffff);
    }
  }
  return;
}


