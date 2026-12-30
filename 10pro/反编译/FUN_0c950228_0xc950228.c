// FUN_0c950228 @ 0xc950228  (thumb)

void FUN_0c950228(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [12];
  
  uVar5 = *(undefined4 *)(param_1 + 0xbc);
  uVar6 = *(undefined4 *)(param_1 + 0xc0);
  FUN_0c8f845c(auStack_2c,param_1);
  hr_delay_update_timer(auStack_2c,param_1 + 0x228);
  FUN_0c8f9748(auStack_2c);
  FUN_0c8f879c(auStack_34,param_1);
  iVar1 = *(int *)(param_1 + 0x25c);
  if (*(int *)(param_1 + 0x260) != iVar1) {
    uVar4 = 0;
    do {
      piVar2 = *(int **)(iVar1 + uVar4 * 4);
      piVar3 = piVar2 + 0x8a;
      FUN_0c8f8c0c(auStack_2c,piVar3);
      iVar1 = (**(code **)(*piVar2 + 0xe0))(piVar2);
      if (iVar1 != 0) {
        FUN_0c8f85c4(piVar3,1);
      }
      FUN_0c8f917c(piVar2);
      FUN_0c8f8820(auStack_2c,uVar5,uVar6);
      create_zoon_view(piVar2,piVar3,auStack_34);
      tv_avg_create(piVar2);
      FUN_0c8f9334(piVar2);
      FUN_0c8f90ec(auStack_2c,piVar3);
      iVar1 = *(int *)(param_1 + 0x25c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x260) - iVar1 >> 2));
  }
  create_bad_view(auStack_2c);
  FUN_0c8ea8f8(auStack_2c);
  return;
}


