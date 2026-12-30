// FUN_0c77f024 @ 0xc77f024  (thumb)

void FUN_0c77f024(undefined4 param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)*piRam2013c48c;
  piVar5 = (int *)*piVar1;
  do {
    if (piVar5 == (int *)0x0) {
      reset_setting(piVar1 + 2);
      FUN_0c745ac4(3,0);
      status_init(*piRam2013c48c);
      FUN_0c72b5c8(param_1);
      piRam2013c48c = (int *)0x0;
      return;
    }
    FUN_0c72ad28(piVar1,piVar5);
    iVar4 = *piVar5;
    while (iVar4 != 0) {
      while( true ) {
        FUN_0c72ad28(piVar5,iVar4);
        cVar3 = *(char *)(iVar4 + 0x10);
        if ((*(char *)(iVar4 + 0xf) == '\x01') && (cVar3 == '\x01')) {
          cVar3 = '\x03';
          *(undefined1 *)(iVar4 + 0x10) = 3;
        }
        FUN_0c7808f4(piVar5,iVar4,cVar3,0x92);
        if (*(char *)(iVar4 + 0xf) == '\x04') break;
        status_init(iVar4 + -8);
        iVar4 = *piVar5;
        if (iVar4 == 0) {
          iVar4 = piVar5[2];
          goto joined_r0x0c77f080;
        }
      }
      FUN_0c780874(iVar4,(short)piVar5[4],1);
      status_init(iVar4 + -8);
      iVar4 = *piVar5;
    }
    while( true ) {
      iVar4 = piVar5[2];
joined_r0x0c77f080:
      if (iVar4 == 0) break;
      FUN_0c7800ec(piVar5);
    }
    if ((short)piVar5[4] != 0) {
      puVar2 = (undefined2 *)ctrl_data_init(4);
      iVar4 = piVar5[4];
      puVar2[1] = 0;
      *puVar2 = (short)iVar4;
      FUN_0c745bbc();
    }
    status_init(piVar5 + -2);
    piVar1 = (int *)*piRam2013c48c;
    piVar5 = (int *)*piVar1;
  } while( true );
}


