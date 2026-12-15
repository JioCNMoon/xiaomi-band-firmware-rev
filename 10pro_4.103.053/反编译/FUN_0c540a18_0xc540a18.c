// FUN_0c540a18 @ 0xc540a18  (thumb)

int * FUN_0c540a18(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *param_1;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  FUN_0c9b1a4c(iVar3 + 0x50);
  piVar2 = *(int **)(iVar3 + 0x80);
  do {
    while( true ) {
      if (piVar2 == (int *)(iVar3 + 0x84)) {
        piVar2 = (int *)param_1[1];
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)(*piVar2 + 8))(piVar2);
          FUN_0c9c1c5c(piVar2);
          return param_1;
        }
        return param_1;
      }
      FUN_0ca66058(*(undefined4 *)piVar2[5],0);
      if (piVar2[5] != 0) {
        FUN_0c9c1eac(piVar2[5],0xc);
      }
      piVar1 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while (piVar1 != (int *)0x0);
    }
    do {
      piVar1 = (int *)piVar2[2];
      bVar4 = piVar2 == (int *)*piVar1;
      piVar2 = piVar1;
      if (bVar4) break;
      piVar2 = (int *)piVar1[2];
    } while (piVar1 != (int *)*piVar2);
  } while( true );
}


