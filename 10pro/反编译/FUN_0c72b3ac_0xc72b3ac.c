// FUN_0c72b3ac @ 0xc72b3ac  (thumb)

void FUN_0c72b3ac(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    FUN_0c780c98(uRam2013bd80);
    for (iVar1 = iRam2013bd8c; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (iVar2 == *(int *)(iVar1 + 0x10)) {
        FUN_0c72ad28(0x2013bd8c,iVar1);
        FUN_0c780ca8(uRam2013bd80);
        ctrl_start_reminder(*(undefined4 *)(iVar1 + 0x10));
        status_init(iVar1 + -8);
        goto LAB_0c72b3f6;
      }
    }
    FUN_0c780ca8(uRam2013bd80);
LAB_0c72b3f6:
    *param_1 = 0;
  }
  return;
}


