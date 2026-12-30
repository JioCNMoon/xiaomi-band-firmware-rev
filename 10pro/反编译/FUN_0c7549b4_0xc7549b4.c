// FUN_0c7549b4 @ 0xc7549b4  (thumb)

void FUN_0c7549b4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_19;
  
  iVar3 = *param_3;
  iVar1 = FUN_0c72abf0(0x2013c134,iVar3);
  if (iVar1 != 0) {
    uStack_19 = 0;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x10,0,1,&uStack_19);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = 0;
      iVar2 = *(int *)(iVar1 + 8);
      FUN_0c752114(*(undefined4 *)(iVar2 + 4));
      if ((*(char *)(iVar2 + 1) != '\x04') && (pcRam2013c164 != (code *)0x0)) {
        (*pcRam2013c164)(iVar3,4);
      }
      FUN_0c72ad28(iVar3 + 0x10,iVar1);
      status_init(*(undefined4 *)(iVar1 + 8));
      status_init(iVar1 + -8);
      FUN_0c754850(iVar3,0);
    }
  }
  status_init(param_3);
  return;
}


