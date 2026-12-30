// FUN_0c370c40 @ 0xc370c40  (thumb)

void FUN_0c370c40(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)(param_1 + 0x10);
  do {
    if ((int *)(param_1 + 0x14) == piVar3) {
      return;
    }
    piVar2 = (int *)piVar3[4];
    if (piVar2 != (int *)0x0) {
      if (*param_2 == '\x06') {
        if ((char)piVar2[3] == '\0') {
          *(int **)(param_1 + 100) = piVar2;
          if (*(code **)(*piVar2 + 8) != (code *)&UNK_0c420db5) {
            (**(code **)(*piVar2 + 8))(piVar2);
          }
          goto LAB_0c370cb4;
        }
      }
      else if ((*(code **)(*piVar2 + 0x28) != (code *)&UNK_0c430a95) &&
              (iVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,param_2), iVar1 != 0)) {
        *(int **)(param_1 + 100) = piVar2;
        if (*(code **)(*piVar2 + 0x24) != (code *)&UNK_0c430a89) {
          (**(code **)(*piVar2 + 0x24))(piVar2,param_2);
        }
LAB_0c370cb4:
        *(undefined4 *)(param_1 + 100) = 0;
      }
    }
    piVar2 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar4 = piVar3 == (int *)*piVar2;
        piVar3 = piVar2;
        if (bVar4) break;
        piVar3 = (int *)piVar2[2];
      } while (piVar2 != (int *)*piVar3);
    }
    else {
      do {
        piVar3 = piVar2;
        piVar2 = (int *)*piVar3;
      } while (piVar2 != (int *)0x0);
    }
  } while( true );
}


