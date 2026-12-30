// FUN_0c754260 @ 0xc754260  (thumb)

void FUN_0c754260(int param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_21 [5];
  
  iVar1 = FUN_0c72abf0(0x2013c124,param_1);
  if (iVar1 != 0) {
    auStack_21[0] = 0;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x110,0,1,auStack_21);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 8);
      if (param_3 == 0) {
        *(undefined2 *)(iVar4 + 2) = param_4;
        puVar2 = (undefined2 *)ctrl_data_init(0x18);
        *(undefined4 *)(puVar2 + 6) = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        *(undefined4 *)(puVar2 + 8) = 0;
        *(undefined4 *)(puVar2 + 10) = 0;
        puVar2[1] = 0x13;
        *puVar2 = param_4;
        puVar2[6] = 1;
        iVar1 = ctrl_data_init(0x11);
        *(int *)(puVar2 + 8) = iVar1;
        *(undefined1 *)(iVar1 + 0x10) = 1;
        **(undefined4 **)(puVar2 + 8) = 0x100;
        puVar2[7] = 1;
        puVar3 = (undefined1 *)ctrl_data_init(6);
        *(undefined1 **)(puVar2 + 10) = puVar3;
        *puVar3 = 1;
        *(undefined2 *)(*(int *)(puVar2 + 10) + 2) = 1;
        puVar2[2] = 400;
        FUN_0c748d94(puVar2,param_1,&UNK_0c814349);
        return;
      }
      FUN_0c752114(*(undefined4 *)(iVar4 + 4));
      if ((*(code **)(iVar1 + 4) != (code *)0x0) && (*(char *)(iVar4 + 1) != '\x03')) {
        (**(code **)(iVar1 + 4))(3,param_1);
      }
      FUN_0c72ad28(param_1 + 0x110,iVar1);
      status_init(*(undefined4 *)(iVar1 + 8));
      status_init(iVar1 + -8);
      FUN_0c753f28(param_1,0);
    }
  }
  return;
}


