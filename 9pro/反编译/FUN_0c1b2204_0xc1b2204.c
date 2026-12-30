// FUN_0c1b2204 @ 0xc1b2204  (thumb)

int FUN_0c1b2204(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0c1b095e();
  if (iVar1 != -1) {
    iVar1 = *(int *)(param_1 + 0x10);
    auStack_1c[0] = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
    if (*(char *)(iVar1 + 0xa0) == '\0') {
      uVar3 = 1;
    }
    else {
      piVar2 = *(int **)(iVar1 + 0x154);
      if ((piVar2 != (int *)0x0) && (*(char *)(iVar1 + 0x150) != '\x03')) {
        (**(code **)(*piVar2 + 0x28))(piVar2,auStack_1c);
      }
      uVar3 = 0;
      ke_task_schedule_patch(iVar1,*(char *)(iVar1 + 0x150) == '\x01');
      *(undefined4 *)(iVar1 + 0x10) = 0;
      FUN_0c1b0a92(iVar1 + 0xa4);
      *(undefined1 *)(iVar1 + 0x150) = 0;
    }
    auStack_1c[0] = CONCAT31(auStack_1c[0]._1_3_,uVar3);
    piVar2 = (int *)FUN_0c1b15ec();
    piVar2[4] = *(int *)(param_1 + 0x10);
    (**(code **)(*piVar2 + 0x18))(piVar2,auStack_1c,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    FUN_0c1b1cdc(piVar2);
    iVar1 = 0;
  }
  return iVar1;
}


