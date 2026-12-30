// FUN_0c7541d4 @ 0xc7541d4  (thumb)

void FUN_0c7541d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_19;
  
  iVar1 = FUN_0c72abf0(0x2013c124,param_1);
  if (iVar1 != 0) {
    uStack_19 = 0;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x110,0,1,&uStack_19);
    if (iVar1 != 0) {
      if (param_2 == 0) {
        FUN_0c748cf0(param_1,param_1,&UNK_0c814261);
        return;
      }
      iVar2 = *(int *)(iVar1 + 8);
      FUN_0c752114(*(undefined4 *)(iVar2 + 4));
      if ((*(code **)(iVar1 + 4) != (code *)0x0) && (*(char *)(iVar2 + 1) != '\0')) {
        (**(code **)(iVar1 + 4))(0,param_1);
      }
      FUN_0c72ad28(param_1 + 0x110,iVar1);
      status_init(*(undefined4 *)(iVar1 + 8));
      status_init(iVar1 + -8);
      FUN_0c753f28(param_1,0);
    }
  }
  return;
}


