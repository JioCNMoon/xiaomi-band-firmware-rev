// FUN_0c72bb6c @ 0xc72bb6c  (thumb)

void FUN_0c72bb6c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c780c98(uRam2013bd80);
  iVar1 = iRam2013bd8c;
  while( true ) {
    if (iVar1 == 0) {
      FUN_0c780ca8(uRam2013bd80);
      return;
    }
    if (param_3 == *(int *)(iVar1 + 0x10)) break;
    iVar1 = *(int *)(iVar1 + -8);
  }
  FUN_0c72ad28(0x2013bd8c,iVar1);
  FUN_0c780ca8(uRam2013bd80);
  ctrl_start_reminder(*(undefined4 *)(iVar1 + 0x10));
  if (*(code **)(iVar1 + 8) == (code *)0x0) {
    FUN_0c72bb08(*(undefined4 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 0x14),
                 *(undefined4 *)(iVar1 + 0xc),0,param_4);
  }
  else {
    (**(code **)(iVar1 + 8))();
  }
  status_init(iVar1 + -8);
  return;
}


