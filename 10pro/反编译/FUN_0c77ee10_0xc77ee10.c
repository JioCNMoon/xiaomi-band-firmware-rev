// FUN_0c77ee10 @ 0xc77ee10  (thumb)

void FUN_0c77ee10(int *param_1,uint param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  
  FUN_0c72ad28(*puRam2013c48c,param_1);
  iVar3 = *param_1;
  if (iVar3 != 0) {
    do {
      while( true ) {
        FUN_0c72ad28(param_1,iVar3);
        cVar2 = *(char *)(iVar3 + 0x10);
        if ((*(char *)(iVar3 + 0xf) == '\x01') && (cVar2 == '\x01')) {
          cVar2 = '\x03';
          *(undefined1 *)(iVar3 + 0x10) = 3;
        }
        FUN_0c7808f4(param_1,iVar3,cVar2,param_2 | 0x80);
        if (*(char *)(iVar3 + 0xf) == '\x04') break;
        status_init(iVar3 + -8);
        iVar3 = *param_1;
        if (iVar3 == 0) {
          iVar3 = param_1[2];
          goto joined_r0x0c77ee6c;
        }
      }
      FUN_0c780874(iVar3,(short)param_1[4],1);
      status_init(iVar3 + -8);
      iVar3 = *param_1;
    } while (iVar3 != 0);
  }
  while( true ) {
    iVar3 = param_1[2];
joined_r0x0c77ee6c:
    if (iVar3 == 0) break;
    FUN_0c7800ec(param_1);
  }
  if ((short)param_1[4] != 0) {
    puVar1 = (undefined2 *)ctrl_data_init(4);
    iVar3 = param_1[4];
    puVar1[1] = 0;
    *puVar1 = (short)iVar3;
    FUN_0c745bbc();
    status_init(param_1 + -2);
    return;
  }
  status_init(param_1 + -2);
  return;
}


