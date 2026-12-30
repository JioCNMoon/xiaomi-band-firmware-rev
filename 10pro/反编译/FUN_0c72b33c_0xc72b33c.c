// FUN_0c72b33c @ 0xc72b33c  (thumb)

void FUN_0c72b33c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    FUN_0c780c98(uRam2013bd80);
    for (iVar1 = iRam2013bd8c; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (iVar2 == *(int *)(iVar1 + 0x10)) {
        uVar3 = *(undefined4 *)(iVar1 + 0xc);
        FUN_0c72ad28(0x2013bd8c,iVar1);
        FUN_0c780ca8(uRam2013bd80);
        ctrl_start_reminder(*(undefined4 *)(iVar1 + 0x10));
        status_init(iVar1 + -8);
        goto LAB_0c72b388;
      }
    }
    FUN_0c780ca8(uRam2013bd80);
    uVar3 = 0;
LAB_0c72b388:
    *param_1 = 0;
    status_init(uVar3);
  }
  return;
}


