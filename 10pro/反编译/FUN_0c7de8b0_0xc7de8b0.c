// FUN_0c7de8b0 @ 0xc7de8b0  (thumb)

void FUN_0c7de8b0(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x10);
  do {
    while( true ) {
      if (piVar2 == (int *)(param_1 + 0xc)) {
        return;
      }
      piVar3 = (int *)piVar2[2];
      if ((char)piVar3[1] != '\0') break;
      piVar2 = (int *)piVar2[1];
    }
    if (piVar3[0xc] == 0) {
      piVar2 = (int *)0x2cc967f0;
      pcVar1 = (code *)0x42;
      FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x42,0x2cc967f0,0x2cc967d8,0x2cb343d8,0x2cc967c4);
      piVar3 = (int *)FUN_0c124180(0x2cc9683c,0x42,0);
LAB_0c7de94a:
      (*pcVar1)(piVar3);
    }
    else {
      iVar4 = piVar3[0xc] + -1;
      piVar3[0xc] = iVar4;
      if (iVar4 < 1) {
        pcVar1 = *(code **)(*piVar3 + 4);
        if (pcVar1 != (code *)&UNK_0c89e001) goto LAB_0c7de94a;
        FUN_0c7ddde4();
        FUN_0c688864(piVar3,0x34);
      }
    }
    piVar3 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    FUN_0c688864(piVar2,0xc);
    piVar2 = piVar3;
  } while( true );
}


