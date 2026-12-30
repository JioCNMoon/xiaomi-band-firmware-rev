// FUN_0c754934 @ 0xc754934  (thumb)

void FUN_0c754934(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uStack_19;
  
  iVar1 = FUN_0c72abf0(0x2013c134,param_1);
  if (iVar1 != 0) {
    uStack_19 = 0;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x10,0,1,&uStack_19);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      if ((*(uint *)(param_1 + 8) & 1) == 0) {
        cVar3 = '\x04';
      }
      else {
        cVar3 = '\x06';
      }
      FUN_0c752114(*(undefined4 *)(iVar2 + 4));
      if ((*(char *)(iVar2 + 1) != cVar3) && (pcRam2013c164 != (code *)0x0)) {
        (*pcRam2013c164)(param_1,cVar3);
      }
      FUN_0c72ad28(param_1 + 0x10,iVar1);
      status_init(*(undefined4 *)(iVar1 + 8));
      status_init(iVar1 + -8);
      FUN_0c754850(param_1,0);
    }
  }
  return;
}


