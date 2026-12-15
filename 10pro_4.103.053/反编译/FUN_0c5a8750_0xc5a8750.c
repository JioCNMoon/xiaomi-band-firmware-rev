// FUN_0c5a8750 @ 0xc5a8750  (thumb)

undefined4 FUN_0c5a8750(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  
  piVar2 = *(int **)(param_1 + 100);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x68) == piVar2) {
        return 1;
      }
      if (piVar2[5] == 0) {
        FUN_0ca4ef40(4,0,0x2cc378c8,0x2cc37010,*(undefined4 *)piVar2[4]);
      }
      else {
        uVar3 = *(undefined4 *)piVar2[4];
        if (*(char *)(piVar2[5] + 0x18) == '\0') {
          FUN_0ca4ef40(6,0,0x2cc378e4,0x2cc37010,uVar3);
          return 0;
        }
        FUN_0ca4ef40(6,0,0x2cc37900,0x2cc37010,uVar3);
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


