// FUN_0c7528c4 @ 0xc7528c4  (thumb)

void FUN_0c7528c4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  iVar1 = FUN_0c72ad7c(0x2013c124,0,6,param_3,param_4);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 8;
  }
  if (pcRam2013c1a0 != (code *)0x0) {
    cVar3 = *(char *)(param_3 + 7);
    cVar2 = *(char *)(param_3 + 6);
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    (*pcRam2013c1a0)(param_3,cVar2,cVar3);
    status_init(param_3);
    return;
  }
  EncodingScheme(param_3,0);
  status_init(param_3);
  return;
}


