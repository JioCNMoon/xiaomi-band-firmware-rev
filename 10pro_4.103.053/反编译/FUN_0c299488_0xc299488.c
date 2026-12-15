// FUN_0c299488 @ 0xc299488  (thumb)

void FUN_0c299488(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_2 + 0xc);
  if (cVar1 == '\x04') {
    (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x14));
    cVar1 = *(char *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  if (cVar1 != '\0') {
    iVar2 = FUN_0c28eba4(param_2 + 0x14);
    if (iVar2 != 0) {
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c29cd8c(param_1,0x2cbe8ab8);
      }
      else {
        FUN_0c29cd8c(param_1,0x2cbe8a88);
      }
    }
    *(undefined1 *)(param_2 + 0xc) = 0;
    return;
  }
  return;
}


