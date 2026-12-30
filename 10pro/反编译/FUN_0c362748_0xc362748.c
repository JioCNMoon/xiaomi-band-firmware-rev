// FUN_0c362748 @ 0xc362748  (thumb)

void FUN_0c362748(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)(param_1 + 0x10);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x14) == piVar3) {
        return;
      }
      piVar1 = (int *)piVar3[4];
      if ((piVar1 != (int *)0x0) && ((char)piVar1[3] != '\0')) {
        *(int **)(param_1 + 100) = piVar1;
        if (*(code **)(*piVar1 + 8) != (code *)&UNK_0c420db5) {
          (**(code **)(*piVar1 + 8))();
        }
        iVar2 = piVar1[2];
        if (iVar2 == 0) {
          iVar2 = 0x2cb7133c;
        }
        FUN_0c130d20(6,0x2cb71384,0x2cb71344,iVar2,piVar1,(char)piVar1[3]);
        *(undefined4 *)(param_1 + 100) = 0;
      }
      piVar1 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while (piVar1 != (int *)0x0);
    }
    do {
      piVar1 = (int *)piVar3[2];
      bVar4 = piVar3 == (int *)*piVar1;
      piVar3 = piVar1;
      if (bVar4) break;
      piVar3 = (int *)piVar1[2];
    } while (piVar1 != (int *)*piVar3);
  } while( true );
}


