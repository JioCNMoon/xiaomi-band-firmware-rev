// FUN_0c778c9c @ 0xc778c9c  (thumb)

void FUN_0c778c9c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*piRam2013c484;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    FUN_0c778c34();
    piVar2 = (int *)*piRam2013c484;
    iVar1 = *piVar2;
  }
  if (piVar2[4] != 0) {
    update_train_info_bak();
  }
  FUN_0c73e434(0x2cda0678);
  FUN_0c745ac4(6,4);
  status_init(*param_1);
  FUN_0c72b5c8(param_1);
  piRam2013c484 = (int *)0x0;
  return;
}


