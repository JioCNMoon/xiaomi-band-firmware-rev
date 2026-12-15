// FUN_0cbb4264 @ 0xcbb4264  (thumb)

void FUN_0cbb4264(undefined4 param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)*piRam2014fb34;
  piVar4 = (int *)*piVar1;
  do {
    if (piVar4 == (int *)0x0) {
      FUN_0cb5fd30(piVar1 + 2);
      FUN_0cb79bf4(3,0);
      FUN_0cbb5f4c(*piRam2014fb34);
      FUN_0cb605e0(param_1);
      piRam2014fb34 = (int *)0x0;
      return;
    }
    FUN_0cb5fd00(piVar1,piVar4);
    iVar3 = *piVar4;
    while (iVar3 != 0) {
      while( true ) {
        FUN_0cb5fd00(piVar4,iVar3);
        if ((*(uint *)(iVar3 + 0x14) & 0xffff00) == 0x10100) {
          *(undefined1 *)(iVar3 + 0x16) = 3;
        }
        FUN_0cbb5bd0(piVar4,iVar3);
        if (*(char *)(iVar3 + 0x15) == '\x04') break;
        FUN_0cbb5f4c(iVar3 + -8);
        iVar3 = *piVar4;
        if (iVar3 == 0) goto LAB_0cbb42d4;
      }
      FUN_0cbb5b40(iVar3,(short)piVar4[4],1);
      FUN_0cbb5f4c(iVar3 + -8);
      iVar3 = *piVar4;
    }
LAB_0cbb42d4:
    while (piVar4[2] != 0) {
      FUN_0cbb53a4(piVar4);
    }
    if ((short)piVar4[4] != 0) {
      puVar2 = (undefined2 *)FUN_0cbb5f3c(4);
      iVar3 = piVar4[4];
      puVar2[1] = 0;
      *puVar2 = (short)iVar3;
      FUN_0cb79d30();
    }
    FUN_0cbb5f4c(piVar4 + -2);
    piVar1 = (int *)*piRam2014fb34;
    piVar4 = (int *)*piVar1;
  } while( true );
}


