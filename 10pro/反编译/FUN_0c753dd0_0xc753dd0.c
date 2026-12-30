// FUN_0c753dd0 @ 0xc753dd0  (thumb)

void FUN_0c753dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c72ad7c(0x2013c124,0,6,param_3);
  if (iVar1 != 0) {
    piVar2 = (int *)ctrl_data_init(4);
    *piVar2 = iVar1;
    FUN_0c753d18(param_1,param_2);
  }
  status_init(param_3);
  return;
}


