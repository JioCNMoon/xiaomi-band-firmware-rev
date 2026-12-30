// FUN_0c39f5b4 @ 0xc39f5b4  (thumb)

void FUN_0c39f5b4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  piVar3 = *(int **)(iVar1 + 0x5c);
  do {
    while( true ) {
      if ((int *)(iVar1 + 0x60) == piVar3) {
        LE_Set_Extended_Scan_Parameters(param_1,param_2);
        return;
      }
      if (piVar3[5] != 0) {
        FUN_0c130d20(6,0x2cb784cc,0x2cb78308,*(undefined4 *)piVar3[4]);
        if (*(char *)(piVar3[5] + 0x18) == '\0') {
          FUN_0c130d20(6,0x2cb784e8,0x2cb78308,*(undefined4 *)piVar3[4]);
          return;
        }
        FUN_0c130d20(6,0x2cb78504,0x2cb78308,*(undefined4 *)piVar3[4]);
      }
      piVar2 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar2;
        piVar2 = (int *)*piVar3;
      } while (piVar2 != (int *)0x0);
    }
    do {
      piVar2 = (int *)piVar3[2];
      bVar4 = piVar3 == (int *)*piVar2;
      piVar3 = piVar2;
      if (bVar4) break;
      piVar3 = (int *)piVar2[2];
    } while (piVar2 != (int *)*piVar3);
  } while( true );
}


